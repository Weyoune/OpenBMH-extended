// SPDX-License-Identifier: GPL-3.0-only
// Tests for ManagerScreen selection, name entry and confirmation (ui/manager.hpp).
#include <cstdio>
#include <stdexcept>
#include <numeric>

#include "ui/flow.hpp"
#include "formats/executable_layout.hpp"
#include "testing/check.hpp"

using namespace bmh::ui;
using bmh::test_support::check;

int main(int argc, char** argv) {
    try {
        if (argc != 2) throw std::runtime_error("ui_manager_tests requires original data directory");
        const std::filesystem::path data = argv[1];
        {
            auto choices=std::make_shared<ManagerWorldSelection>();choices->scope={false,false,true};choices->national_only=true;choices->revision=9;
            const auto rules=bmh::load_le(asset_path(data,"BMH.exe"));
            const auto database=bmh::load_database(asset_path(data,"M3D.MAN"),{rules.u32(bmh::layout::CareerSession_DataDirectory_RuntimeField),rules.u32(bmh::layout::CareerSession_DataDirectory_RuntimeField3),rules.u32(bmh::layout::CareerSession_DataDirectory_RuntimeField2),rules.u32(bmh::layout::CareerSession_DataDirectory_RuntimeField4)});
            const auto badge=bmh::le16(database.raw_club_badge_selectors,0)&511;const auto atlas="W/"+std::to_string(badge>>3)+".VGA";
            choices->national_teams={{bmh::world12::Country::germany,{900001},"DEUTSCHLAND",atlas,uint8_t(badge&7)},{bmh::world12::Country::england,{900002},"ENGLAND",atlas,uint8_t(badge&7)}};
            SelectionContext context;context.world=choices;context.revision=9;context.source="synthetic_national_choice";
            ManagerScreen national(data,0,{},context);check(national.choice().master_club==-1&&national.choice().world_club==bmh::world12::ClubId{900001}&&national.visible_league_count()==0,"national-only default impersonates a club league");
            const auto original=national.choice();check(!national.click(30,140)&&!national.click(220,140)&&national.choice()==original,"national-only league/strength fields are editable");
            check(!national.click(200,95) && national.choice()==original,"hidden flag changed team");
            check(national.click(250,95)&&national.view()==ManagerView::club_picker,"actual national picker did not open");
            check(national.move(215,138) && national.render().width==320,"second nation hover");
            check(national.click(215,138) && national.view()==ManagerView::selection &&
                  national.choice().country==bmh::world12::Country::england &&
                  national.choice().world_club==bmh::world12::ClubId{900002},"English team identity");
            const auto england=national.choice();
            check(national.click(250,66) && national.click(220,91,true) &&
                  national.choice()==england && national.view()==ManagerView::selection,"cancel team change");
            check(national.click(250,95) && national.click(30,165) && national.choice()==england,
                  "outside click changed portrait");
            check(national.click(250,95) && national.click(180,91) && national.choice()==original,
                  "German team identity");
            auto single=std::make_shared<ManagerWorldSelection>(*choices);
            single->national_teams.resize(1);
            auto only=context; only.world=single;
            ManagerScreen one(data,0,{},only);
            check(one.click(250,95) && one.render().height==240 && one.click(215,138) &&
                  one.choice()==original,"single team picker exposed a second choice");
            const auto frame=national.render();
            check(frame.pixels.size()==320*240,"national-only original selector does not render");
            for (int dy=1;dy<=40;++dy) for (int dx=2;dx<=41;++dx) {
                if (dx<39 && dy<39) continue;
                const auto offset=(77+dy)*320+dx;
                check(frame.pixels[offset+235]==frame.pixels[offset+103],
                      "national flag shadow differs from manager portrait");
            }
            bool rejected=false;try{ManagerScreen invalid(data,1,{},context);}catch(const bmh::FormatError&){rejected=true;}check(rejected,"national-only accepted a second human manager");
            auto fake=std::make_shared<ManagerWorldSelection>(*choices);fake->scope.germany=true;context.world=fake;rejected=false;try{ManagerScreen invalid(data,0,{},context);}catch(const bmh::FormatError&){rejected=true;}check(rejected,"national choices accepted a fabricated club scope");
        }
        const auto rules = bmh::load_le(asset_path(data,"BMH.exe"));
        const int league_clubs = rules.u16(bmh::layout::LeagueClubCount);
        const auto club_count = rules.u32(bmh::layout::CareerSession_DataDirectory_RuntimeField);
        ManagerScreen s(data, 0);
        check(s.choice().master_club == 0 && s.choice().portrait == 0, "default available identity");
        check(s.render().pixels.size() == 320 * 240, "original manager framebuffer");
        check(!s.click(320, 10, true) && !s.text("ignored"), "invalid point and inactive text input");
        for (int i = s.visible_league_count()-1; i >= 0; --i) {
            check(s.click(30,140) && s.click(30,154+13*i) && s.choice().start_league==i,"league selection");
        }
        if(s.visible_league_count()==4) {
            check(s.group_label(4).empty()&&s.group_last(4)<s.group_first(4),"hidden English domestic group remains selectable");
            check(s.click(200,95),"English club picker opens");const auto unchanged=s.choice();
            check(!s.click(180,180)&&s.choice()==unchanged,"hidden English group accepted a click");s.click(5,225,true);
        }
        const auto plain=s.render();
        check(s.move(220,140) && s.render().pixels!=plain.pixels,"strength hint appears");
        check(s.move(30,140) && s.render().pixels==plain.pixels,"strength hint clears");
        for (int i : {0,2,1}) check(s.click(220,140) && s.click(220,154+13*i) &&
                                      s.choice().strength==i,"strength selection");
        check(s.choice().start_league == 0 && s.choice().strength == 1, "league and strength restored");
        check(s.click(30, 65) && s.choice().name.empty(), "starting edit clears name like original");
        check(s.text("BMHLAB") && s.key("BACKSPACE") && s.choice().name == "BMHLA", "text and backspace");
        check(!s.click(30,65) && s.click(30,140) && s.choice().name=="OpenBMH" &&
              s.view()==ManagerView::selection && !s.text("x"), "outside click restores previous name");
        s.click(30,65); s.text("BMHLA"); s.key("ENTER");
        s.click(30,65); s.text("temp");
        check(s.click(5,225,true) && s.choice().name=="BMHLA" && s.view()==ManagerView::selection,
              "right click restores last confirmed name");
        s.click(30,65); s.text("BMHLA");
        auto before = s.choice();
        bool rejected = false;
        try { s.text("Aé"); } catch (const bmh::FormatError&) { rejected = true; }
        check(rejected && s.choice() == before, "unsupported UTF-8 is rejected atomically");
        s.key("ENTER"); s.click(30, 65); s.text(std::string(30, 'I')); s.key("ENTER");
        check(s.choice().name == std::string(25, 'I'), "observed 25-character narrow-name limit");
        s.click(30, 65); s.text(std::string(30, 'W')); s.key("ENTER");
        const auto small = bmh::load_font(asset_path(data / "F", "BMH3.FNT"));
        check(small.text_width(s.choice().name) < 65 && s.choice().name.size() < 25, "pixel width also limits name");
        check(utf8_to_original("ÄÖÜäöüß") == "[\\]{|}~", "original German glyph encoding");
        check(original_to_utf8("UNIT [\\] CLUB") == "UNIT ÄÖÜ CLUB", "database string to JSON encoding");

        check(s.click(200, 95), "open club picker from badge");
        s.click(100, 15); s.click(5, 225, true);
        check(s.choice().master_club == 1 && s.view() == ManagerView::selection, "club choice survives right-click close");
        auto chosen = s.choice();
        s.click(5, 225, true); check(!s.click(20, 20), "confirmation requires a button");
        s.click(210, 169, true);
        check(s.choice() == chosen && s.view() == ManagerView::selection, "No preserves choices with either mouse button");
        s.click(5, 225, true);
        {   // JA and NEIN look pressed while the mouse button is held, normal again after the release
            const auto raised = s.render();
            check(!s.press(10, 10), "no pressed look outside the buttons");
            check(s.press(210, 169) && s.render().pixels != raised.pixels, "NEIN shows the pressed look");
            check(s.press(90, 169) && s.render().pixels != raised.pixels, "JA shows the pressed look");
            s.click(10, 10);
            check(s.render().pixels == raised.pixels, "the release ends the pressed look");
        }
        s.click(90, 169);
        check(s.view() == ManagerView::accepted && !s.click(90, 169), "accepted choice cannot repeat");

        ManagerChoice first{0, "ONE", 0, 0, 1, 0};
        ManagerScreen second(data, 1, {first});
        check(second.choice().master_club == 1 && second.choice().portrait == 1, "next manager skips used defaults");
        check(!second.click(30, 165) && second.choice().portrait == 1, "used portrait is unavailable");
        second.click(200, 95); second.click(70, 25); second.click(5, 225, true);
        check(second.choice().master_club == 1, "used club is unavailable");
        second.click(200, 95); second.click(180, 188); second.click(70, 25); second.click(5, 225, true);
        check(second.choice().master_club == league_clubs, "extra teams use master database indices, not visible cell IDs");
        auto duplicate = first; duplicate.slot = 1;
        rejected = false;
        try { ManagerScreen invalid(data, 2, {first, duplicate}); } catch (const bmh::FormatError&) { rejected = true; }
        check(rejected, "malformed prior choices rejected");
        SelectionContext short_context; short_context.club_order = {0};
        rejected = false;
        try { ManagerScreen invalid(data, 0, {}, short_context); } catch (const bmh::FormatError&) { rejected = true; }
        check(rejected, "incomplete context rejected before default club lookup");

        // A fully observable sequence for every supported setup count. No engine involved.
        for (int count = 1; count <= 4; ++count) {
            StartupFlow flow(data);
            flow.click(150, 215); // Disable national-team game explicitly.
            for (int i = 1; i < count; ++i) flow.click(260, 135);
            flow.click(5, 225, true);
            for (int i = 0; i < count; ++i) {
                check(flow.screen_name() == "manager_selection", "manager order reaches each selection");
                flow.click(5, 225, true);
                auto result = flow.click(90, 169);
                check(result.request == (i + 1 == count ? FlowRequest::new_career : FlowRequest::manager_confirmed), "per-manager initialization boundary precedes next selection");
                if (i + 1 < count) {
                    check(flow.pending_manager() && flow.screen_name() == "manager_pending", "wait for authoritative reordered clubs");
                    check(flow.click(90, 169).request == FlowRequest::none, "manager confirmation cannot repeat");
                    SelectionContext context; context.revision = i + 1; context.source = "test_fixture";
                    context.club_order.resize(club_count); std::iota(context.club_order.begin(), context.club_order.end(), 0);
                    auto stale = context; stale.revision = 0;
                    rejected = false;
                    try { flow.resume_manager_selection(stale); } catch (const bmh::FormatError&) { rejected = true; }
                    check(rejected && flow.pending_manager(), "stale context leaves pending state intact");
                    flow.resume_manager_selection(context);
                }
            }
            const auto* request = flow.pending_career();
            check(request && int(request->managers.size()) == count && !request->options.world && request->options.league, "handoff preserves options and manager count");
            for (int i = 0; i < count; ++i)
                check(request->managers[i].slot == i && request->managers[i].master_club == i && request->managers[i].portrait == i, "stable order and unique available choices");
            check(flow.click(90, 169).request == FlowRequest::none && !flow.text("ignored"), "pending engine request not emitted twice or modified");
            check(flow.render().pixels.size() == 320 * 240, "final view remains renderable");
        }
        SelectionContext reordered;
        reordered.club_order.resize(club_count); std::iota(reordered.club_order.begin(), reordered.club_order.end(), 0);
        std::swap(reordered.club_order[0], reordered.club_order[9]); reordered.revision = 1;
        ManagerScreen after_swap(data, 1, {first}, reordered);
        check(after_swap.choice().master_club == 9 && after_swap.choice().selection_club == 0,
              "observed first-manager club swap separates selection and master IDs");
        after_swap.click(200, 95); after_swap.click(230, 65); after_swap.click(5, 225, true);
        check(after_swap.choice().master_club == 9, "used master club remains locked after moving to another cell");
        std::puts("UI manager tests passed: modal state, names, master IDs, uniqueness, 1-4 managers, one-shot handoff");
        return 0;
    } catch (const std::exception& e) {
        std::fprintf(stderr, "FAIL: %s\n", e.what()); return 1;
    }
}
