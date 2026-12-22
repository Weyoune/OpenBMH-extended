// SPDX-License-Identifier: GPL-3.0-only
// Implements ManagerScreen and load_selection_context() declared in manager.hpp: renders the selection,
// name entry, club picker and confirmation dialogs, handles click, move and text input and keeps the
// current ManagerChoice. The flow applies the confirmed choice; this file does not initialise a career.
#include "formats/badge_policy.hpp"
#include "formats/executable_layout.hpp"
#include "ui/manager.hpp"
#include "formats/league_visibility.hpp"
#include "formats/data_profile.hpp"

#include <algorithm>
#include <iomanip>
#include <fstream>
#include <numeric>
#include <set>
#include <sstream>
#include <utility>
#include "ui/dialog_frame.hpp"
#include "ui/button_frame.hpp"
#include "ui/draw.hpp"

namespace bmh::ui {
namespace {

void rect(Image& out, int x, int y, int w, int h, uint8_t color) {
    draw::fill(out, x, y, w, h, color);
}

void copy(Image& out, const Image& src, int sx, int sy, int x, int y, int w, int h, bool transparent = false) {
    if (sx < 0 || sy < 0 || sx + w > src.width || sy + h > src.height)
        throw FormatError("manager: sprite outside original atlas");
    draw::copy_clipped(out, src, sx, sy, x, y, w, h, transparent ? 0 : -1);
}

void border(Image& out, int x, int y) {
    rect(out, x - 1, y - 1, 1, 40, 0x46);
    rect(out, x - 1, y - 1, 40, 1, 0x46);
    rect(out, x - 1, y + 38, 40, 1, 0x40);
    rect(out, x + 38, y - 1, 1, 40, 0x40);
}

}  // namespace

SelectionContext load_selection_context(const std::filesystem::path& path, uint64_t revision) {
    std::ifstream input(path);
    if (!input) throw FormatError("cannot read selection context: " + path.string());
    SelectionContext context; context.revision = revision; context.source = "reference_fixture";
    int id;
    while (input >> id) {
        if (context.club_order.size() >= 4096) throw FormatError("selection context too large");
        context.club_order.push_back(id);
    }
    if (!input.eof()) throw FormatError("selection context must contain decimal club IDs only");
    if (context.club_order.empty()) throw FormatError("selection context is empty");
    return context;
}

ManagerScreen::ManagerScreen(const std::filesystem::path& data, int slot, const std::vector<ManagerChoice>& confirmed, SelectionContext context)
    : confirmed_(confirmed), context_(std::move(context)), data_(data), exe_(context_.world?load_reference_le(asset_path(data,"BMH.exe"),DataProfile{}):load_le(asset_path(data, "BMH.exe"))),
      db_(context_.world?Database{}:load_database(asset_path(data, "M3D.MAN"),
          {exe_.u32(::bmh::layout::CareerSession_DataDirectory_RuntimeField), exe_.u32(::bmh::layout::CareerSession_DataDirectory_RuntimeField3), exe_.u32(::bmh::layout::CareerSession_DataDirectory_RuntimeField2), exe_.u32(::bmh::layout::CareerSession_DataDirectory_RuntimeField4)})),
      texts_(load_textd(asset_path(data, "TEXTD.BLK"))),
      small_(load_font(asset_path(data / "F", "BMH3.FNT"))),
      large_(load_font(asset_path(data / "F", "BMH2.FNT"))),
      background_(load_vga(asset_path(data / "KB", "135.VGA"))),
      faces_(load_vga(asset_path(data / "KB", "26.VGA"))),
      widgets_(load_vga(asset_path(data / "KB", "0.VGA"))),
      letters_(load_vga(asset_path(data / "KB", "54.VGA"))) {
    if (slot < 0 || slot > 3 || int(confirmed.size()) != slot)
        throw FormatError("manager selection: expected preceding confirmed slots");
    for (int i = 0; i < slot; ++i) {
        const auto& c = confirmed[i];
        if (c.slot != i || (context_.world?!c.world_club.valid():(c.master_club < 0 || c.master_club >= int(db_.club_names.size()))) || c.portrait < 0 || c.portrait > 11)
            throw FormatError("manager selection: invalid preceding choice");
        for (int j = 0; j < i; ++j)
            if ((context_.world?c.world_club==confirmed[j].world_club:c.master_club == confirmed[j].master_club) || c.portrait == confirmed[j].portrait)
                throw FormatError("manager selection: duplicate preceding club or portrait");
    }
    if (background_.width != 320 || background_.height != 240 || exe_.u8(::bmh::layout::LeaguePairings_LeaguePairingsConstants_RuntimeField) != 5)
        throw FormatError("manager selection: unsupported original layout");
    choice_.slot=slot;choice_.roster_revision=context_.revision;
    // The default name of a new manager: OpenBMH (the original text blocks offer "Nobody" for every slot).
    choice_.name="OpenBMH";
    if(!context_.world) {
    if (context_.club_order.empty()) {
        context_.club_order.resize(db_.club_names.size());
        std::iota(context_.club_order.begin(), context_.club_order.end(), 0);
    }
    if (context_.club_order.size() < size_t(exe_.u16(::bmh::layout::LeagueClubCount)) + exe_.u16(::bmh::layout::NewcomerClubCount))
        throw FormatError("manager selection: club order does not cover all selectable groups");
    std::set<int> unique;
    for (int id : context_.club_order)
        if (id < 0 || id >= int(db_.club_names.size()) || !unique.insert(id).second)
            throw FormatError("manager selection: club order must contain unique valid master IDs");
    while (club_locked(master_id(choice_.selection_club))) ++choice_.selection_club;
    choice_.master_club = master_id(choice_.selection_club);
    }
    while (portrait_locked(choice_.portrait)) ++choice_.portrait;
    for (int i = 0; i < 4; ++i) {
        text_x_[i] = exe_.u16(::bmh::layout::Manager_FormatError_RuntimeField2 + i * 2) + 3;
        baseline_[i] = exe_.u8(::bmh::layout::Manager_FormatError_RuntimeField6 + i) + 6;
        field_x_[i] = exe_.u16(::bmh::layout::Manager_FormatError_RuntimeField3 + i * 2);
        field_y_[i] = exe_.u16(::bmh::layout::Manager_FormatError_RuntimeField4 + i * 2);
        field_width_[i] = exe_.u16(::bmh::layout::Manager_FormatError_RuntimeField5 + i * 2);
    }
    if(!context_.world) {
    int text_id = (::bmh::layout::Achievements_FormatError_TextPointer3 - ::bmh::layout::TextPointerTable) / 4, start = 0;
    for (int i = 0; i < 5; ++i) {
        first_[i] = start; last_[i] = start + exe_.u8(::bmh::layout::LeagueSizes + i) - 1;
        start = last_[i] + 1;
        leagues_[i] = texts_[text_id];
        if (auto suffix = exe_.u8(::bmh::layout::LeagueNameSuffixes + i * 2)) {
            auto tail = texts_[(::bmh::layout::Manager_FormatError_TextPointer2 - ::bmh::layout::TextPointerTable) / 4];
            if (tail.empty()) throw FormatError("manager: missing league suffix");
            tail.back() = char(suffix); leagues_[i] += tail;
        }
        if (exe_.u8(::bmh::layout::Manager_FormatError_RuntimeField + i * 2) < 'B') ++text_id;
        if (last_[i] - first_[i] >= 20) throw FormatError("manager: league exceeds picker grid");
    }
    for(int i=player_league_count(exe_);i<5;++i){last_[i]=first_[i]-1;leagues_[i].clear();}
    first_[5] = exe_.u16(::bmh::layout::LeagueClubCount); last_[5] = first_[5] + 19;
    first_[6] = first_[5] + 20; last_[6] = first_[5] + exe_.u16(::bmh::layout::NewcomerClubCount) - 1;
    leagues_[5] = texts_[(::bmh::layout::Manager_FormatError_TextPointer - ::bmh::layout::TextPointerTable) / 4]; leagues_[6] = leagues_[5];
    if (leagues_[6].empty()) throw FormatError("manager: missing extra-team label");
    leagues_[6].back() = 'B';
    if (last_[6] >= int(context_.club_order.size()) || last_[6] - first_[6] >= 20)
        throw FormatError("manager: unsupported extra-team table");
    }
    if(context_.world) {
        context_.world->scope.validate();
        if(context_.revision!=context_.world->revision)throw FormatError("manager: invalid typed selection revision");
        if(national_only()){
            if(context_.world->scope.club_play()||!context_.world->scope.international||slot!=0||!confirmed_.empty()||context_.world->national_teams.empty()||context_.world->national_teams.size()>2)
                throw FormatError("manager: invalid national-only selection scope");
            std::set<bmh::world12::Country> countries;std::set<bmh::world12::ClubId> nations;
            for(const auto& team:context_.world->national_teams){
                if((team.country!=bmh::world12::Country::germany&&team.country!=bmh::world12::Country::england)||!countries.insert(team.country).second||!team.nation.valid()||!nations.insert(team.nation).second||team.name.empty()||team.crest_cell>=8||team.crest_path.empty()||team.crest_path.find("..")!=std::string::npos||team.crest_path.find(':')!=std::string::npos||team.crest_path.front()=='/'||team.crest_path.find('\\')!=std::string::npos)
                    throw FormatError("manager: invalid actual national selection entry");
            }
            for(const auto* groups:{&context_.world->germany,&context_.world->england})for(const auto& group:*groups)if(!group.clubs.empty())throw FormatError("manager: national choices cannot impersonate club groups");
            first_.fill(0);last_.fill(-1);
        }else if(!context_.world->scope.club_play())throw FormatError("manager: club selection requires club scope");
        for(const auto& confirmed:confirmed_) {
            if(!context_.world->scope.domestic_enabled(confirmed.country)||confirmed.master_club!=-1||confirmed.start_league<0||confirmed.start_league>(confirmed.country==bmh::world12::Country::england?3:4)||confirmed.strength<0||confirmed.strength>2)
                throw FormatError("manager: preceding typed country/choice is invalid");
            const auto& groups=confirmed.country==bmh::world12::Country::germany?context_.world->germany:context_.world->england;
            bool found=false;for(const auto& group:groups)for(const auto& club:group.clubs)found|=club.id==confirmed.world_club;
            if(!found)throw FormatError("manager: preceding club is absent from its country selection");
        }
        select_country(national_only()?context_.world->national_teams.front().country:context_.world->scope.germany?bmh::world12::Country::germany:bmh::world12::Country::england);
    }
}

bool ManagerScreen::national_only()const{return context_.world&&context_.world->national_only;}
int ManagerScreen::master_of(int selection)const {
    if(context_.world)throw FormatError("manager: typed club is not a legacy master ID");
    return master_id(selection);
}
const std::string& ManagerScreen::club_name(int master)const {
    if(context_.world)throw FormatError("manager: typed club name requires its selection context");
    return db_.club_names.at(size_t(master));
}
bmh::world12::ClubId ManagerScreen::world_club_of(int selection)const {
    if(!context_.world)throw FormatError("manager: no typed club context");
    return national_only()?context_.world->national_teams.at(size_t(selection)).nation:world_clubs_.at(size_t(selection)).id;
}
const std::string& ManagerScreen::selection_name(int selection)const {
    return national_only()?context_.world->national_teams.at(size_t(selection)).name:context_.world?world_clubs_.at(size_t(selection)).name:db_.club_names.at(size_t(master_id(selection)));
}
bool ManagerScreen::selection_locked(int selection)const {
    if(!context_.world)return club_locked(master_id(selection));
    const auto id=world_club_of(selection);
    return std::any_of(confirmed_.begin(),confirmed_.end(),[&](const auto& c){return c.world_club==id;});
}
void ManagerScreen::select_club(int selection) {
    choice_.selection_club=selection;
    if(context_.world){choice_.master_club=-1;choice_.world_club=world_club_of(selection);if(national_only())choice_.country=context_.world->national_teams.at(size_t(selection)).country;
        if(context_.world->joining){const auto& groups=choice_.country==bmh::world12::Country::germany?context_.world->germany:context_.world->england;for(const auto& group:groups)for(const auto& club:group.clubs)if(club.id==choice_.world_club){choice_.start_league=club.actual_league;choice_.strength=1;}}
    }
    else choice_.master_club=master_id(selection);
}
void ManagerScreen::select_country(bmh::world12::Country country) {
    using bmh::world12::Country;
    if(national_only()){
        const auto& teams=context_.world->national_teams;const auto found=std::find_if(teams.begin(),teams.end(),[&](const auto& team){return team.country==country;});
        if(found==teams.end())throw FormatError("manager: national country is unavailable");
        choice_.start_league=0;choice_.strength=1;group_=0;hover_=-1;select_club(int(found-teams.begin()));return;
    }
    if(!context_.world || !context_.world->scope.domestic_enabled(country))throw FormatError("manager: country is unavailable");
    const auto& groups=country==Country::germany?context_.world->germany:context_.world->england;
    std::vector<ManagerClubView> clubs;std::set<bmh::world12::ClubId> seen;
    auto firsts=first_,lasts=last_;auto labels=leagues_;
    for(size_t group=0;group<groups.size();++group) {
        const auto required=country==Country::germany?18u:group==4?0u:20u;
        if(groups[group].clubs.size()>20 || (group<5&&groups[group].clubs.size()!=required))throw FormatError("manager: unsupported typed country group");
        firsts[group]=int(clubs.size());labels[group]=groups[group].label;
        for(const auto& club:groups[group].clubs) {
            if(!club.id.valid()||!seen.insert(club.id).second||club.name.empty()||club.crest_cell>=8||club.crest_path.empty()||club.crest_path.find("..")!=std::string::npos||club.crest_path.find(':')!=std::string::npos||club.crest_path.front()=='/'||club.crest_path.find('\\')!=std::string::npos)throw FormatError("manager: invalid typed club entry");
            clubs.push_back(club);
        }
        lasts[group]=int(clubs.size())-1;
    }
    int first=0;while(first<=lasts[0]&&std::any_of(confirmed_.begin(),confirmed_.end(),[&](const auto& c){return c.world_club==clubs[size_t(first)].id;}))++first;
    if(first>lasts[0])throw FormatError("manager: first league has no available club");
    // Resolve the full-size national crest before committing a country switch.
    Image flag(38,38);
    const auto& teams=context_.world->national_teams;
    const auto team=std::find_if(teams.begin(),teams.end(),[&](const auto& t){return t.country==country;});
    if (team!=teams.end()) {
        const auto& path=team->crest_path;
        if (team->crest_cell>=8 || path.empty() || path.find("..")!=std::string::npos ||
            path.find(':')!=std::string::npos || path.front()=='/' || path.front()=='\\')
            throw FormatError("manager: invalid country crest");
        const auto sheet=load_vga(asset_path(data_,path));
        if (sheet.width!=304 || sheet.height!=38) throw FormatError("manager: invalid country crest atlas");
        copy(flag,sheet,team->crest_cell*38,0,0,0,38,38);
    } else {
        // Older standalone selection contexts have no national crest records.
        const auto atlas=load_vga(asset_path(data_/"KB","24.VGA"));
        const int sx=int(country)*9;
        if (atlas.width<sx+9 || atlas.height<6) throw FormatError("manager: incomplete flag sheet");
        for (int y=0;y<38;++y) for (int x=0;x<38;++x)
            flag.at(x,y)=atlas.pixels[size_t(y*6/38)*atlas.width+sx+x*9/38];
    }
    flags_=std::move(flag);
    world_clubs_=std::move(clubs);first_=std::move(firsts);last_=std::move(lasts);leagues_=std::move(labels);
    choice_.country=country;choice_.start_league=0;group_=0;hover_=-1;select_club(first);
}
void ManagerScreen::country_flag(Image& out,int x,int y)const {
    border(out,x,y);
    copy(out,flags_,0,0,x,y,38,38);
}

int ManagerScreen::visible_league_count() const {if(national_only())return 0;return context_.world?(choice_.country==bmh::world12::Country::england?4:5):player_league_count(exe_);}


int ManagerScreen::master_id(int selection_id) const {
    return context_.club_order.at(size_t(selection_id));
}

bool ManagerScreen::club_locked(int id) const {
    return std::any_of(confirmed_.begin(), confirmed_.end(), [id](const auto& c) { return c.master_club == id; });
}
bool ManagerScreen::portrait_locked(int id) const {
    return std::any_of(confirmed_.begin(), confirmed_.end(), [id](const auto& c) { return c.portrait == id; });
}
std::string ManagerScreen::screen_name() const {
    switch (view_) {
        case ManagerView::club_picker: return "club_picker";
        case ManagerView::confirmation: return "manager_confirm";
        case ManagerView::accepted: return "manager_accepted";
        case ManagerView::name_edit: return "manager_name_edit";
        default: return "manager_selection";
    }
}
namespace {
constexpr int nation_x=164, nation_y=74, nation_width=150, nation_height=44;
}

int ManagerScreen::hovered_club(int x, int y) const {
    if (national_only()) {
        if (x<nation_x || x>=nation_x+nation_width || y<nation_y) return -1;
        const int row=(y-nation_y)/nation_height;
        return row<int(context_.world->national_teams.size()) ? row : -1;
    }
    for (int i = 0; i < 20; ++i) {
        int cx = 60 + (i % 5) * 40, cy = 15 + (i / 5) * 40;
        if(x>=cx&&x<cx+38&&y>=cy&&y<cy+38){
            if(first_[group_]+i<=last_[group_])return first_[group_]+i;
        }
    }
    return -1;
}
int ManagerScreen::dropdown_count() const {
    return dropdown_ == 1 ? visible_league_count() : 3;
}

int ManagerScreen::dropdown_row(int x, int y) const {
    const int top = field_y_[dropdown_] + 12;
    if (x < field_x_[dropdown_] || x >= field_x_[dropdown_] + field_width_[dropdown_] ||
        y < top || y >= top + dropdown_count() * 13) return -1;
    return (y - top) / 13;
}

void ManagerScreen::draw_dropdown(Image& out) const {
    const int x = field_x_[dropdown_], top = field_y_[dropdown_] + 12;
    const int w = field_width_[dropdown_], h = dropdown_count() * 13;
    const int current = dropdown_ == 1 ? choice_.start_league : choice_.strength;
    rect(out,x,top-1,w,h+2,0x40);
    rect(out,x,top-1,w,1,0x5f);
    rect(out,x,top,1,h,0x5f);
    for (int i=0; i<dropdown_count(); ++i) {
        const int y = top + i*13;
        const auto& label = dropdown_ == 1 ? leagues_[i] :
            texts_[(::bmh::layout::Manager_Render_TextPointer - ::bmh::layout::TextPointerTable)/4 + i];
        rect(out,x+1,y,w-2,12,i==hover_ ? 0x49 : i==current ? 0x46 : 0x44);
        small_text(out,x+13,y+8,label);
        if (i==current) {
            for(int j=0;j<3;++j) rect(out,x+3+j,y+6+j,1,2,0x5f);
            for(int j=1;j<=5;++j) rect(out,x+5+j,y+8-j,1,2,0x5f);
        }
    }
}

bool ManagerScreen::country_switch_at(int x, int y) const {
    using bmh::world12::Country;
    return context_.world && !national_only() && x>185 && x<225 && y>76 && y<116 &&
        context_.world->scope.domestic_enabled(Country::germany) &&
        context_.world->scope.domestic_enabled(Country::england);
}

bool ManagerScreen::move(int x, int y) {
    int next = dropdown_ >= 0 ? dropdown_row(x,y) : view_ == ManagerView::club_picker ? hovered_club(x, y) : -1;
    if (view_ == ManagerView::selection && dropdown_ < 0 && !fixed_choices() &&
        x >= field_x_[3] && x <= field_x_[3]+field_width_[3] &&
        y >= baseline_[3]-26 && y <= baseline_[3]+3) next = strength_hint;
    if (view_ == ManagerView::selection && dropdown_ < 0 && country_switch_at(x,y)) next = country_hint;
    if (next == hover_) return false;
    hover_ = next; return true;
}
// Mouse DOWN on JA or NEIN of the confirmation: the button is drawn pressed until the release.
bool ManagerScreen::press(int x, int y) {
    int id = -1;
    if (view_ == ManagerView::confirmation && y >= 166 && y <= 176) {
        if (x >= 62 && x <= 137) id = 0;
        else if (x >= 175 && x <= 250) id = 1;
    }
    const bool changed = id != pressed_button_;
    pressed_button_ = id;
    return changed;
}
bool ManagerScreen::click(int x, int y, bool right) {
    pressed_button_ = -1;   // the release ends the pressed look
    if (x < 0 || x >= 320 || y < 0 || y >= 240 || view_ == ManagerView::accepted) return false;
    if (view_ == ManagerView::name_edit) {
        if (!right && x >= field_x_[0] && x < field_x_[0]+field_width_[0] &&
            y >= field_y_[0] && y < field_y_[0]+11) return false;
        return key("ESC");
    }
    if (view_ == ManagerView::confirmation) {
        if (y >= 166 && y <= 176) {
            if (x >= 62 && x <= 137) { view_ = ManagerView::accepted; return true; }
            if (x >= 175 && x <= 250) { view_ = ManagerView::selection; return true; }
        }
        return false;
    }
    if (view_ == ManagerView::club_picker) {
        if (right) { view_ = ManagerView::selection; hover_ = -1; return true; }
        if (national_only()) {
            const int id=hovered_club(x,y);
            if (id>=0) select_club(id);
            view_=ManagerView::selection;
            hover_=-1;
            return true;
        }
        for (int i = 0; i < 7; ++i) {
            int bx = i < 4 ? 64 : 161, by = 175 + (i < 4 ? i : i - 4) * 11;
            if (x >= bx && x <= bx + 94 && y >= by && y <= by + 10) {
                if(last_[i]<first_[i])return false;
                if(i<5&&i>=visible_league_count())return false;
                bool changed = group_ != i; group_ = i; hover_ = hovered_club(x, y); return changed;
            }
        }
        int id = hovered_club(x, y); bool moved = move(x, y);
        if (id >= 0 && !selection_locked(id) && id != choice_.selection_club) {
            select_club(id); return true;
        }
        return moved;
    }
    if (dropdown_ >= 0) {
        const int row = right ? -1 : dropdown_row(x,y);
        if (row >= 0) {
            if (dropdown_ == 1) choice_.start_league = row;
            else choice_.strength = row;
        }
        dropdown_ = hover_ = -1;
        return true;
    }
    if (right) { view_ = ManagerView::confirmation; return true; }
    if (country_switch_at(x,y)) {
        const auto country=choice_.country==bmh::world12::Country::germany?bmh::world12::Country::england:bmh::world12::Country::germany;
        select_country(country);
        hover_ = country_hint;
        return true;
    }
    bool open_clubs = national_only() && x>=201 && y>=45 && y<55;
    open_clubs |= x > (context_.world?234:185) && x < (context_.world?274:225) && y > 76 && y < 116;
    for (int i = 0; i < 12; ++i) {
        int px = (i < 6 ? 26 : 27) + (i % 6) * 45, py = i < 6 ? 151 : 197;
        if (x >= px && x < px + 38 && y >= py && y < py + 38) {
            if (portrait_locked(i) || choice_.portrait == i) return false;
            choice_.portrait = i; return true;
        }
    }
    for (int i = 0; i < 4; ++i) {
        if (x < field_x_[i] || x > field_x_[i] + field_width_[i] || y < baseline_[i] - 26 || y > baseline_[i] + 3) continue;
        if (i == 0) { previous_name_ = choice_.name; choice_.name.clear(); view_ = ManagerView::name_edit; return true; }
        if (i == 1 || i == 3) {
            if (fixed_choices()) return false;
            dropdown_ = i;
            hover_ = -1;
            return true;
        }
        if (i == 2) open_clubs = true;
    }
    if (open_clubs) {
        // Original uses <= end when finding the initial group, including its boundary quirk.
        group_ = 0;
        while (!national_only()&&group_ < 6 && (context_.world?last_[group_]<choice_.selection_club:last_[group_]<=choice_.selection_club)) ++group_;
        view_ = ManagerView::club_picker; hover_ = hovered_club(x, y); return true;
    }
    return false;
}
bool ManagerScreen::text(std::string_view value) {
    if (view_ != ManagerView::name_edit) return false;
    const auto encoded = utf8_to_original(value); // Validate the entire UTF-8 input before mutation.
    auto before = choice_.name;
    for (unsigned char c : encoded) {
        bool letter = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
        if (!letter && std::string_view(" ,:.'\\[{|}]~").find(char(c)) == std::string_view::npos) continue;
        const auto next = choice_.name + char(c);
        if (choice_.name.size() < size_t(context_.world?20:25) && small_.text_width(next) < 65) choice_.name = next;
    }
    return before != choice_.name;
}
bool ManagerScreen::key(std::string_view name) {
    if (dropdown_ >= 0 && name == "ESC") { dropdown_ = hover_ = -1; return true; }
    if (view_ != ManagerView::name_edit) return false;
    if (name == "ESC") { choice_.name = previous_name_; view_ = ManagerView::selection; return true; }
    if (name == "ENTER") { view_ = ManagerView::selection; return true; }
    if (name == "BACKSPACE" && !choice_.name.empty()) { choice_.name.pop_back(); return true; }
    return false;
}

void ManagerScreen::portrait(Image& out, int x, int y, int id) const {
    border(out, x, y); copy(out, faces_, (id % 6) * 38, (id / 6) * 38, x, y, 38, 38);
}
void ManagerScreen::badge(Image& out, int x, int y, int id) const {
    border(out, x, y);
    if (!context_.world && original_badge_fallback(id, &exe_)) { copy(out, widgets_, 8, 0, x, y, 38, 38); return; }
    if(context_.world) {
        const auto path=national_only()?context_.world->national_teams.at(size_t(id)).crest_path:world_clubs_.at(size_t(id)).crest_path;
        const auto cell=national_only()?context_.world->national_teams.at(size_t(id)).crest_cell:world_clubs_.at(size_t(id)).crest_cell;
        const auto atlas=load_vga(asset_path(data_,path));
        if(atlas.width!=304||atlas.height!=38)throw FormatError("manager: unsupported typed team atlas");
        copy(out,atlas,cell*38,0,x,y,38,38);return;
    }
    int sprite = le16(db_.raw_club_badge_selectors, size_t(id) * 2) & 0x1ff;
    auto atlas = load_vga(asset_path(data_ / "W", std::to_string(sprite >> 3) + ".VGA"));
    copy(out, atlas, (sprite & 7) * 38, 0, x, y, 38, 38);
}
void ManagerScreen::pattern(Image& out, int x, int y, int w, int h) const {
    for (int yy = 0; yy < h; ++yy)
        for (int xx = 0; xx < w; ++xx) out.at(x + xx, y + yy) = exe_.u8(::bmh::layout::Advertising_PatternRect_RuntimeField + (yy % 16) * 16 + xx % 16);
}
void ManagerScreen::small_text(Image& out, int x, int baseline, std::string_view value) const {
    // Mask / TextWidth2: monochrome font mask, six-row palette gradient.
    Image mask(std::max(1, small_.text_width(value)), 6);
    small_.draw(mask, 0, 0, value, 1);
    int gradient = 0;
    while (gradient < 32 && exe_.u8(::bmh::layout::Advertising_Text_RuntimeField2 + gradient) != 0x5f) ++gradient;
    for (int y = 0; y < 6; ++y)
        for (int xx = 0; xx < mask.width; ++xx)
            if (mask.at(xx, y) && x + xx >= 0 && x + xx < out.width && baseline - 5 + y >= 0 && baseline - 5 + y < out.height)
                out.at(x + xx, baseline - 5 + y) = exe_.u8(::bmh::layout::Advertising_Text_RuntimeField + gradient * 6 + y);
}
void ManagerScreen::frame(Image& out, int x, int y, int w, int h, bool shadow) const {
    draw_dialog_frame(out, widgets_, exe_, x, y, w, h, shadow);   // dialog_frame.hpp
}
int ManagerScreen::sprite_text_width(std::string_view value) const {
    int width = 0;
    for (unsigned char c : value) {
        if (c <= 31 || c >= 128) continue;
        int glyph = exe_.u8(::bmh::layout::ClubInfo_Raw_RuntimeField3 + c);
        width += glyph ? exe_.u16(::bmh::layout::ClubInfo_Raw_RuntimeField2 + glyph * 2) - exe_.u16(::bmh::layout::ClubInfo_Raw_RuntimeField + glyph * 2) : 2;
    }
    return width;
}
void ManagerScreen::sprite_text(Image& out, int x, int y, std::string_view value, int font) const {
    for (unsigned char c : value) {
        if (c <= 31 || c >= 128) continue;
        int glyph = exe_.u8(::bmh::layout::ClubInfo_Raw_RuntimeField3 + c);
        if (!glyph) { x += 2; continue; }
        int sx = exe_.u16(::bmh::layout::ClubInfo_Raw_RuntimeField + glyph * 2), w = exe_.u16(::bmh::layout::ClubInfo_Raw_RuntimeField2 + glyph * 2) - sx;
        copy(out, letters_, sx, (font - 4) * 7, x, y - 6, w, 7, true); x += w;
    }
}
void ManagerScreen::button(Image& out, int x, int y, int w, std::string_view label, bool selected) const {
    const int shift = draw_wide_button_frame(out, widgets_, x, y, w, selected);
    x += shift; y += shift;
    int font = exe_.u8(::bmh::layout::Advertising_Button_RuntimeField + int(selected));
    sprite_text(out, x + w / 2 - sprite_text_width(label) / 2, y + 7, label, font);
}

Image ManagerScreen::render() const {
    Image out = background_;
    for (int i = 0; i < 12; ++i) {
        int x = (i < 6 ? 26 : 27) + (i % 6) * 45, y = i < 6 ? 151 : 197;
        portrait(out, x, y, i);
        if (portrait_locked(i)) copy(out, faces_, 228, 13, x + 5, y + 4, 28, 30, true);
    }
    portrait(out, 103, 77, choice_.portrait);
    if (national_only()) {
        // The labels belong to the background artwork. Reuse an unlettered
        // portion of its title strip and cover the two club-only controls.
        for (int x=201;x<320;++x)
            copy(out,background_,219+(x%12),45,x,45,1,10);
        // Mask the empty crest frame baked into the original wallpaper.
        rect(out,185,76,43,42,out.at(319,95));
        const std::string title = "NATIONALMANNSCHAFT";
        small_.draw(out,260-small_.text_width(title)/2,47,title,0x40);
        rect(out,0,119,320,31,0x43);
        rect(out,0,120,320,1,0x46);
        rect(out,0,146,320,1,0x40);
        const auto hint=utf8_to_original("Klicke auf die Flagge, um die Mannschaft zu wählen.");
        small_text(out,160-small_.text_width(hint)/2,136,hint);
    } else if (context_.world) {
        country_flag(out,186,77);
    }
    // The wallpaper already shadows the portrait and the original badge slot.
    // The extra Extended slot needs the same 40x40 shadow behind its frame.
    if (context_.world) rect(out,237,78,40,40,0x40);
    badge(out, context_.world?235:186, 77, context_.world?choice_.selection_club:choice_.master_club);
    const std::array<std::string, 4> values = {choice_.name, national_only()?"":leagues_[choice_.start_league],
        selection_name(choice_.selection_club), national_only()?"-":context_.world&&context_.world->joining?"Bestehend":texts_[(::bmh::layout::Manager_Render_TextPointer - ::bmh::layout::TextPointerTable) / 4 + choice_.strength]};
    for (int i = 0; i < 4; ++i) {
        if (national_only() && (i==1 || i==3)) continue;
        copy(out, background_, field_x_[i], field_y_[i], field_x_[i], field_y_[i], field_width_[i], 11);
        auto label = values[i];
        if (i==2 && small_.text_width(label)>field_x_[i]+field_width_[i]-15-text_x_[i]) {
            // The club picker retains the full name on hover.
            while (!label.empty() && small_.text_width(label+"...")>field_x_[i]+field_width_[i]-15-text_x_[i])
                label.pop_back();
            label += "...";
        }
        if (text_x_[i] + small_.text_width(label) <= 320) {
            if (i == 0 && view_ == ManagerView::name_edit)
                small_.draw(out, text_x_[i], baseline_[i] - small_.baseline, values[i], 0x5f);
            else small_text(out, text_x_[i], baseline_[i], label);
        }
        if (fixed_choices() && (i==1 || i==3)) continue;
        const int x = field_x_[i]+field_width_[i]-13, y = field_y_[i];
        const bool open = dropdown_ == i;
        rect(out,x,y,13,11,0x40);
        rect(out,x,y,12,10,open ? 0x40 : 0x49);
        rect(out,x+1,y+1,11,9,open ? 0x40 : 0x41);
        if (i==0) {
            for(int j=0;j<6;++j) rect(out,x+3+j,y+7-j,2,2,0x49);
            rect(out,x+2,y+9,1,1,0x49);
            rect(out,x+8,y+3,1,1,0x40);
        } else if (i==2) {
            rect(out,x+4,y+2,4,1,0x49);
            rect(out,x+4,y+7,4,1,0x49);
            rect(out,x+3,y+3,1,4,0x49);
            rect(out,x+8,y+3,1,4,0x49);
            for(int j=0;j<3;++j) rect(out,x+8+j,y+7+j,2,1,0x49);
        } else {
            for(int j=0;j<4;++j) rect(out,x+3+j,y+(open ? 7-j : 4+j),7-2*j,1,0x49);
        }
    }
    if (!national_only()) {
        // Reuse the embossed lettering of VEREINSSTÄRKE and MANAGERNAME.
        // Each tile includes the dark upper edge and bright lower edge.
        copy(out,background_,195,121,199,121,4,7);
        copy(out,background_,262,121,203,121,6,7); // K
        copy(out,background_,55,46,209,121,6,7);   // A
        // D uses the rounded top of R mirrored at the bottom.
        copy(out,background_,212,121,215,121,6,4);
        copy(out,background_,212,123,215,125,6,1);
        copy(out,background_,212,122,215,126,6,1);
        copy(out,background_,206,127,215,127,6,1);
        copy(out,background_,206,121,221,121,6,7); // E
        copy(out,background_,212,121,227,121,6,7); // R
        copy(out,background_,238,121,233,121,36,7); // STÄRKE
        copy(out,background_,274,121,269,121,5,7);
    }
    if (dropdown_ >= 0) draw_dropdown(out);
    if (view_ == ManagerView::selection && (hover_ == strength_hint || hover_ == country_hint || dropdown_ == 3)) {
        const auto hint=utf8_to_original(hover_ == country_hint
            ? (choice_.country == bmh::world12::Country::germany
                ? "Klicke auf die Flagge, um zu England zu wechseln."
                : "Klicke auf die Flagge, um zu Deutschland zu wechseln.")
            : "Bestimmt die anfängliche Kondition und Technik aller Spieler.");
        rect(out,0,229,320,11,0x43);
        rect(out,0,229,320,1,0x46);
        small_text(out,160-small_.text_width(hint)/2,237,hint);
    }
    if (view_ == ManagerView::name_edit)
        rect(out, text_x_[0] + small_.text_width(choice_.name) + 2, baseline_[0] - 4, 3, 5, 0x5f);
    if (view_ == ManagerView::club_picker && national_only()) {
        const int rows = int(context_.world->national_teams.size());
        const int x = nation_x, w = nation_width;
        const int bottom = nation_y + rows*nation_height;
        rect(out,x-2,nation_y-2,w+4,bottom-nation_y+4,0x40);
        rect(out,x-2,nation_y-2,w+3,1,0x49);
        rect(out,x-2,nation_y-2,1,bottom-nation_y+3,0x49);
        for (int i=0; i<rows; ++i) {
            const int y = nation_y+i*nation_height;
            const bool selected = i == choice_.selection_club;
            rect(out,x,y,w,nation_height-1,i==hover_ ? 0x49 : selected ? 0x46 : 0x42);
            badge(out,x+3,y+3,i);
            small_text(out,x+48,y+24,selection_name(i));
            if (selected) {
                for (int j=0;j<3;++j) rect(out,x+w-14+j,y+21+j,1,2,0x5f);
                for (int j=1;j<=5;++j) rect(out,x+w-12+j,y+23-j,1,2,0x5f);
            }
        }
    } else if (view_ == ManagerView::club_picker) {
        frame(out, 55, 10, 209, 224);
        for (int i = 0; i < 20; ++i) {
            int x = 60 + (i % 5) * 40, y = 15 + (i / 5) * 40, id = first_[group_] + i;
            if (id > last_[group_]) rect(out, x, y, 38, 38, 100);
            else {
                badge(out, x, y, context_.world?id:master_id(id));
                if (selection_locked(id)) copy(out, faces_, 228, 13, x + 5, y + 4, 28, 30, true);
                if (choice_.selection_club == id) copy(out, faces_, 228, 0, x + 24, y + 23, 11, 13, true);
            }
        }
        for (int i = 0; i < 7; ++i)
            if(last_[i]>=first_[i]&&(i>=5||i<visible_league_count()))button(out, i < 4 ? 64 : 161, 175 + (i < 4 ? i : i - 4) * 11, 94, leagues_[i], group_ == i);
        // Hover clear uses a new local pattern origin, even when no club is hovered.
        pattern(out, 81, 222, 151, 8);
        if (hover_ >= 0) {
            const auto& name = selection_name(hover_);
            small_text(out, 159 - small_.text_width(name) / 2, 228, name);
        }
    } else if (view_ == ManagerView::confirmation || view_ == ManagerView::accepted) {
        frame(out, 48, 84, 217, 99);
        large_.draw(out, 105 + (210 - 105) / 2 - large_.text_width(choice_.name) / 2,
                    125 - large_.baseline, choice_.name, 0x5f);
        copy(out, widgets_, 55, 66, 99, 90, 22, 21); copy(out, widgets_, 55, 66, 192, 90, 22, 21);
        rect(out, 53, 131, 207, 1, 105); rect(out, 53, 163, 207, 1, 105);
        frame(out, 52, 87, 42, 42, false); frame(out, 219, 87, 42, 42, false);
        badge(out, 54, 89, context_.world?choice_.selection_club:choice_.master_club); portrait(out, 221, 89, choice_.portrait);
        const auto& prompt = texts_[(::bmh::layout::Manager_SmallText_TextPointer - ::bmh::layout::TextPointerTable) / 4];
        small_text(out, 73 + 170 / 2 - small_.text_width(prompt) / 2, 140, prompt);
        // The original shows JA pushed in for a moment after it is clicked.
        button(out, 62, 166, 75, texts_[(::bmh::layout::GameEnd_Copy_TextPointer - ::bmh::layout::TextPointerTable) / 4],
               view_ == ManagerView::accepted || pressed_button_ == 0);
        button(out, 175, 166, 75, texts_[(::bmh::layout::GameEnd_Copy_TextPointer2 - ::bmh::layout::TextPointerTable) / 4], pressed_button_ == 1);
    }
    return out;
}

std::string manager_json(const ManagerChoice& c) {
    std::ostringstream out;
    out << "{\"slot\":" << c.slot << ",\"name\":" << json_quote(original_to_utf8(c.name))
        << ",\"master_club\":" << c.master_club << ",\"start_league\":" << c.start_league
        << ",\"strength\":" << c.strength << ",\"portrait\":" << c.portrait
        << ",\"selection_club\":" << c.selection_club << ",\"roster_revision\":" << c.roster_revision;
    if(c.world_club.valid())out<<",\"world_club\":"<<c.world_club.value<<",\"country\":"<<int(c.country);
    out<<'}';
    return out.str();
}

}  // namespace bmh::ui
