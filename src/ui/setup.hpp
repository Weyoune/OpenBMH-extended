// SPDX-License-Identifier: GPL-3.0-only
// Start-up setup screen: season duration, difficulty, number of managers, game mode and league/world options,
// with buttons to start a new game or load one. State: SetupOptions in the original representation (duration 5 =
// unlimited, difficulty 0..9 shown as 1..10). It mutates only its own options; a click can return a
// SetupRequest (new or load) for the caller to act on. Implemented in setup.cpp.
#pragma once

#include <array>
#include <filesystem>
#include <string>

#include "formats/le.hpp"
#include "formats/font.hpp"
#include "formats/vga.hpp"
#include "game/world12/scope.hpp"

namespace bmh::ui {

// Values are the original setup representation: duration 5 = unlimited;
// difficulty 0..9 is displayed as 1..10 balls. No engine state is mutated here.
// Engine handoff, LE/save mapping and required side effects: ENGINE_BINDING.md.
struct SetupOptions {
    int duration = 5;
    int difficulty = 2;
    int managers = 1;
    int mode = 3;
    bool league = true;
    bool world = true;
    // Extended 1.2 setup; legacy profiles continue using league/world only.
    bool country_selection=false,germany=true,england=true;
    bool operator==(const SetupOptions&) const = default;
};

enum class SetupRequest { none, new_game, load_game };
enum class SetupLeagueSymbol { source,country_selection };
struct SetupResult {
    bool changed = false;
    SetupRequest request = SetupRequest::none;
};

// SetupScreen2 / SetupScreen, with layout tables read from the user's BMH.exe.
// Render and hit testing share the same tables. Coordinates are native 320x240.
class SetupScreen {
public:
    explicit SetupScreen(const std::filesystem::path& data,SetupLeagueSymbol symbol=SetupLeagueSymbol::source);
    // Original joining-manager setup: continue from the active setup values.
    SetupScreen(const std::filesystem::path& data, SetupOptions current,SetupLeagueSymbol symbol=SetupLeagueSymbol::source);
    const SetupOptions& options() const { return options_; }
    SetupResult click(int x, int y, bool right_button = false);
    // Mouse DOWN on a minus or plus button: drawn pressed until the release (click()). True when the picture changed.
    bool move(int x, int y);
    bool press(int x, int y);
    Image render() const;

private:
    int button_at(int x, int y) const;
    SetupResult handle_click(int x, int y, bool right);
    int pressed_button_ = -1;   // minus/plus button held down by the mouse
    SetupOptions options_;
    Font hint_font_;
    int hint_row_ = -1;
    Image background_, atlas_;
    std::array<std::array<Image,2>,4> country_controls_;
    std::array<int, 8> button_x_{}, button_y_{};
    std::array<int, 8> joining_arrow_permission_{};
    std::array<int, 4> minimum_{}, maximum_{};
    std::array<int, 3> toggle_x_{}, toggle_source_x_{};
    std::array<int, 6> toggle_source_y_{};
    std::array<int, 4> display_width_{}, display_height_{};
    int button_source_y_ = 0;
    bool joining_ = false, difficulty_arrows_locked_ = false;
};

// Match DOS filename case on Linux without modifying or renaming original files.
std::filesystem::path asset_path(const std::filesystem::path& directory, const std::string& name);
std::string setup_json(const SetupOptions& options);
bmh::world12::GameScope setup_game_scope(const SetupOptions&);

}  // namespace bmh::ui
