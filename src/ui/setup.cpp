// SPDX-License-Identifier: GPL-3.0-only
// Implementation of SetupScreen (setup.hpp): layout tables read from the executable, shared render and hit-testing, and the limits between managers and league/world options.
#include "formats/executable_layout.hpp"
#include "game/difficulty.hpp"
#include "formats/resource_bundle.hpp"
#include "ui/setup.hpp"
#include "formats/display_currency.hpp"
#include "formats/text_encoding.hpp"
#include "formats/data_profile.hpp"
#include "ui/setup_country_symbol.hpp"

#include <algorithm>
#include <cctype>
#include <sstream>
#include "ui/draw.hpp"

namespace bmh::ui {
namespace {
constexpr std::array<int,4> country_button_x={46,105,164,223};

bool can_step(const SetupOptions& options, int button, bool joining,
              const std::array<int,4>& minimum, const std::array<int,4>& maximum) {
    const int values[] = {options.duration, options.difficulty, options.managers, options.mode};
    const int field = button % 4;
    const int limit = field == 2 && !joining && !options.league ? 1 : maximum[field];
    return button < 4 ? values[field] > minimum[field] : values[field] < limit;
}

// Map the original blue bevel and face to grey, preserving the shadow and background.
void grey_button(Image& image, int x, int y) {
    constexpr uint8_t shades[] = {96, 93, 92, 90, 89, 88, 87, 86, 86, 85, 85, 84, 84, 83, 83, 82};
    for (int dy = 0; dy < 38; ++dy)
        for (int dx = 0; dx < 38; ++dx) {
            auto& pixel = image.at(x + dx, y + dy);
            if (pixel >= 48 && pixel <= 63) pixel = shades[pixel - 48];
        }
}

std::string folded(std::string s) {
    for (char& c : s) c = char(std::tolower(static_cast<unsigned char>(c)));
    return s;
}

void copy_rect(Image& dst, const Image& src, int sx, int sy, int dx, int dy,
               int width, int height, bool transparent = false) {
    if (sx < 0 || sy < 0 || sx + width > src.width || sy + height > src.height)
        throw FormatError("setup: original sprite rectangle outside atlas");
    draw::copy_clipped(dst, src, sx, sy, dx, dy, width, height, transparent ? 0 : -1);
}

}  // namespace

std::filesystem::path asset_path(const std::filesystem::path& directory, const std::string& name) {
    if (!std::filesystem::exists(directory / name) && resource_exists(directory / name)) return directory / name;
    const std::filesystem::path relative(name);
    if(relative.has_parent_path())return asset_path(directory/relative.parent_path(),relative.filename().string());
    std::filesystem::path found;
    for (const auto& e : std::filesystem::directory_iterator(directory)) {
        if (e.is_regular_file() && folded(e.path().filename().string()) == folded(name)) {
            if (!found.empty()) throw FormatError("ambiguous original asset: " + name);
            found = e.path();
        }
    }
    // The game runs from its asset files alone: BMH.exe may be missing, load_le() then uses the embedded numbers of the
    // Diamond executable (formats/diamond_image.hpp). The returned path simply does not exist.
    if (found.empty() && folded(name) == "bmh.exe") return directory / "BMH.exe";
    if (found.empty()) throw FormatError("missing original asset: " + (directory / name).string());
    return found;
}

SetupScreen::SetupScreen(const std::filesystem::path& data,SetupLeagueSymbol symbol)
    : hint_font_(load_font(asset_path(data / "F", "BMH3.FNT"))),
      background_(load_vga(asset_path(data / "KB", "134.VGA"))),
      atlas_(load_vga(asset_path(data / "KB", "20.VGA"))) {
    if (background_.width != 320 || background_.height != 240)
        throw FormatError("setup: expected original 320x240 background");
    const auto exe = symbol==SetupLeagueSymbol::country_selection?load_reference_le(asset_path(data,"BMH.exe"),DataProfile{}):load_le(asset_path(data, "BMH.exe"));
    for (int i = 0; i < 8; ++i) {
        button_x_[i] = exe.u16(::bmh::layout::Setup_FormatError_RuntimeField3 + i * 2);
        button_y_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField4 + i);
        joining_arrow_permission_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField11 + i);
    }
    for (int i = 0; i < 4; ++i) {
        minimum_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField5 + i);
        maximum_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField6 + i);
        display_width_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField + i);
        display_height_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField2 + i);
    }
    for (int i = 0; i < 3; ++i) {
        toggle_x_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField9 + i);
        toggle_source_x_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField7 + i);
    }
    for (int i = 0; i < 6; ++i) toggle_source_y_[i] = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField8 + i);
    button_source_y_ = exe.u8(::bmh::layout::Setup_FormatError_RuntimeField10);
    if (minimum_ != std::array<int, 4>{1, 0, 1, 1} || maximum_ != std::array<int, 4>{5, 9, 4, 3})
        throw FormatError("setup: unsupported original option table; verify this edition first");
    if (joining_arrow_permission_ != std::array<int, 8>{0, 1, 1, 0, 0, 1, 1, 0})
        throw FormatError("setup: unsupported Original joining-arrow table; verify this edition first");
    if(symbol==SetupLeagueSymbol::country_selection) {
        const auto prepared=load_vga(asset_path(data/"KB","SETUP12.VGA"));
        options_.country_selection=true;
        for(size_t control=0;control<4;++control)for(int active=0;active<2;++active)
            country_controls_[control][size_t(active)]=country_setup_button(prepared,control,active!=0);
    }
}

SetupScreen::SetupScreen(const std::filesystem::path& data, SetupOptions current,SetupLeagueSymbol symbol)
    : SetupScreen(data,symbol) {
    if (current.managers < minimum_[2] || current.managers > maximum_[2])
        throw FormatError("setup: joining manager count outside Original range");
    options_ = current;
    minimum_[2] = current.managers;
    joining_ = true;
    difficulty_arrows_locked_ = current.difficulty == 0;
}

// The button (0..3 minus, 4..7 plus of duration, difficulty, managers, mode) under the pointer that can be used, or -1.
int SetupScreen::button_at(int x, int y) const {
    for (int b = 0; b < 8; ++b) {
        if (joining_ && (!joining_arrow_permission_[b] ||
                         (difficulty_arrows_locked_ && (b == 1 || b == 5))))
            continue;
        if (x >= button_x_[b] && x <= button_x_[b] + 0x33 && y >= button_y_[b] && y <= button_y_[b] + 0x28)
            return can_step(options_, b, joining_, minimum_, maximum_) ? b : -1;
    }
    return -1;
}

bool SetupScreen::move(int x, int y) {
    int next = -1;
    if (!joining_ && x >= button_x_[1] && x < button_x_[5] + 52 && x < 320) {
        for (int row : {1, 3})
            if (y >= button_y_[row] - 6 && y < button_y_[row] + 39) next = row;
    }
    if (hint_row_ == next) return false;
    hint_row_ = next;
    return true;
}

// Mouse DOWN on a minus or plus button: it is drawn pressed until the release (click()). Returns true when the
// picture changed.
bool SetupScreen::press(int x, int y) {
    const int id = x < 0 || y < 0 || x >= 320 || y >= 240 ? -1 : button_at(x, y);
    const bool changed = id != pressed_button_;
    pressed_button_ = id;
    return changed;
}

SetupResult SetupScreen::click(int x, int y, bool right) {
    // the release ends the pressed look, which needs a redraw even when the value stays
    const bool was_pressed = pressed_button_ >= 0;
    pressed_button_ = -1;
    SetupResult result = handle_click(x, y, right);
    result.changed |= was_pressed;
    return result;
}

SetupResult SetupScreen::handle_click(int x, int y, bool right) {
    if (x < 0 || y < 0 || x >= 320 || y >= 240) return {};
    if (right) return {false, SetupRequest::new_game};
    if(!joining_ && options_.country_selection && y>=199 && y<239) {
        for(size_t i=0;i<4;++i)if(x>=country_button_x[i]&&x<country_button_x[i]+51) {
            if(i==3)return {false,SetupRequest::load_game};
            const auto before=options_;
            if(i==0)options_.germany=!options_.germany;
            if(i==1)options_.england=!options_.england;
            if(i==2)options_.world=!options_.world;
            options_.league=options_.germany||options_.england;
            if((!options_.league&&!options_.world)||(options_.managers>1&&!options_.league))options_=before;
            return {options_!=before,SetupRequest::none};
        }
        return {};
    }
    if (!joining_ && !options_.country_selection) {
        for (int i = 0; i < 3; ++i) {
            if (x >= toggle_x_[i] && x <= toggle_x_[i] + 0x33 && y > 198 && y < 240) {
                if (i == 2) return {false, SetupRequest::load_game};
                auto before = options_;
                if (i == 0 && (options_.managers < 2 || !options_.league)) options_.league = !options_.league;
                if (i == 1) options_.world = !options_.world;
                if (!options_.league && !options_.world) options_ = before;
                return {options_ != before, SetupRequest::none};
            }
        }
    }
    int* values[] = {&options_.duration, &options_.difficulty, &options_.managers, &options_.mode};
    const int button = button_at(x, y);
    if (button < 0) return {};
    *values[button % 4] += button < 4 ? -1 : 1;
    return {true, SetupRequest::none};
}

Image SetupScreen::render() const {
    Image out = background_;
    for (int b = 0; b < 8; ++b) {
        if (joining_ && (!joining_arrow_permission_[b] ||
                         (difficulty_arrows_locked_ && (b == 1 || b == 5))))
            continue;
        // Held down by the mouse: the darker 36x36 picture in the bottom rows of the atlas (minus at x 0, plus at
        // x 36), drawn 2 pixels right and down of the raised button over the plain background (measured pixel for
        // pixel against a recording of the original).
        if (pressed_button_ == b)
            copy_rect(out, atlas_, b > 3 ? 36 : 0, atlas_.height - 36, button_x_[b] + 2, button_y_[b] + 2, 36, 36);
        else
            copy_rect(out, atlas_, 0x36 + (b > 3 ? 0x26 : 0), button_source_y_,
                      button_x_[b], button_y_[b], 0x26, 0x26);
        if (!can_step(options_, b, joining_, minimum_, maximum_))
            grey_button(out, button_x_[b], button_y_[b]);
    }
    const int values[] = {options_.duration, options_.difficulty, options_.managers, options_.mode};
    for (int i = 0; i < 4; ++i) {
        Image strip(179, 32, 0);
        const int value = values[i];
        int width = display_width_[i], height = display_height_[i];
        switch (i) {
            case 0:
                if (value < 5) {
                    width = value * 32; height = 32;
                    for (int k = 0; k < value; ++k)
                        copy_rect(strip, atlas_, 0x33, 0x6f, k * 32, 0, 31, 32);
                } else {
                    // Original requests a larger copy; only the displayed width survives.
                    copy_rect(strip, atlas_, 1, 0x95, 0, 0, width, height);
                }
                break;
            case 1:
                width = value * 15 + 30;
                copy_rect(strip, atlas_, 0, 0x78, width - 15, 0, 15, 29);
                for (int k = 1; k <= value; ++k)
                    copy_rect(strip, atlas_, 15, 0x78, width - 15 - k * 15, 0, 15, 29);
                copy_rect(strip, atlas_, 30, 0x78, 0, 0, 15, 29);
                break;
            case 2:
                width *= value;
                for (int k = 0; k < value; ++k)
                    copy_rect(strip, atlas_, 0x47, 0x50, k * 16, 0, 15, 31);
                break;
            case 3:
                width *= value;
                for (int k = 0; k < value; ++k)
                    copy_rect(strip, atlas_, 0x33, 0x4f, k * 21, 0, 20, 31);
                break;
        }
        copy_rect(out, strip, 0, 0, (0x9d - width / 2) & 0xff,
                  button_y_[i] + 4 + 0x10 - height / 2, width, height, true);
    }
    if(!joining_ && options_.country_selection) {
        // Clear the former three-control strip before drawing the four controls.
        const auto background=background_.pixels[239*320];
        for(int y=199;y<240;++y)for(int x=46;x<274;++x)out.at(x,y)=background;
        const bool active[]={options_.germany,options_.england,options_.world,true};
        for(size_t i=0;i<4;++i)copy_rect(out,country_controls_[i][size_t(active[i])],0,0,country_button_x[i],199,51,40);
    } else if (!joining_)
        for (int i = 0; i < 3; ++i) {
            const bool active = i == 0 ? options_.league : i == 1 ? options_.world : true;
            copy_rect(out, atlas_, toggle_source_x_[i], toggle_source_y_[i * 2 + int(active)],
                      toggle_x_[i], 199, 0x33, 0x28);
        }
    if (hint_row_ >= 0) {
        std::string title, detail, extra;
        if (hint_row_ == 1) {
            const int d = options_.difficulty;
            title = "Stufe " + std::to_string(d + 1) + "/10";
            if (options_.league) {
                auto amount = std::to_string(club_starting_capital(d));
                for (int i = int(amount.size()) - 3; i > 0; i -= 3) amount.insert(i, ".");
                title += "   Startkapital " + amount + " " + char(euro_glyph);
                detail = "Dauerkartenverkauf " + std::to_string(season_ticket_percent(d)) + "% des Basiswerts";
                if (d == 0) extra = "Normale Buchungen lassen den Kontostand gleich.";
                else if (d < 4) extra = utf8_to_original("Ab Stufe 5 zählt auch die Lieblingsposition.");
                else if (d < 8) extra = utf8_to_original("Passende Positionen stärken deine Feldspieler.");
                else extra = "Deine Spieler erhalten einen Bewertungsabzug.";
            } else {
                detail = "Startkapital und Dauerkarten gelten nur im Verein.";
            }
        } else {
            switch (options_.mode) {
                case 1: title = "Modus I   Einfach";
                    detail = "Ohne Trainingsplanung und Freundschaftsspiele.";
                    extra = "Keine Verletzungen im Training."; break;
                case 2: title = "Modus II   Training selbst planen";
                    detail = utf8_to_original("Verletzungen im Training sind jetzt möglich.");
                    extra = "Freundschaftsspiele erst in Modus III."; break;
                case 3: title = "Modus III   Mit Freundschaftsspielen";
                    detail = "Training selbst planen und Testspiele vereinbaren.";
                    if (options_.league) extra = utf8_to_original("Im Verein kannst du Teamprämien festlegen."); break;
            }
        }
        for (int y = 199; y < 240; ++y)
            for (int x = 0; x < 320; ++x) out.at(x,y) = y == 199 ? 0x46 : 0x43;
        hint_font_.draw(out, (320-hint_font_.text_width(title))/2, 205, title, 0x5f);
        hint_font_.draw(out, (320-hint_font_.text_width(detail))/2, 217, detail, 0x5f);
        if (!extra.empty()) hint_font_.draw(out, (320-hint_font_.text_width(extra))/2, 228, extra, 0x5f);
    }
    return out;
}

std::string setup_json(const SetupOptions& o) {
    std::ostringstream s;
    s << "{\"duration\":" << o.duration << ",\"unlimited\":" << (o.duration == 5 ? "true" : "false")
      << ",\"difficulty\":" << o.difficulty + 1 << ",\"managers\":" << o.managers
      << ",\"mode\":" << o.mode << ",\"league\":" << (o.league ? "true" : "false")
      << ",\"world\":" << (o.world ? "true" : "false");
    if(o.country_selection)s<<",\"country_selection\":true,\"germany\":"<<(o.germany?"true":"false")<<",\"england\":"<<(o.england?"true":"false");
    s<<'}';
    return s.str();
}
bmh::world12::GameScope setup_game_scope(const SetupOptions& options) {
    if(!options.country_selection || options.league!=(options.germany||options.england))throw FormatError("setup: country scope requires the 1.2 selection controls");
    bmh::world12::GameScope scope{options.germany,options.england,options.world};scope.validate();return scope;
}

}  // namespace bmh::ui
