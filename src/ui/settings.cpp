// SPDX-License-Identifier: GPL-3.0-only
// Implementation of SettingsScreen, SettingsReadmeScreen and settings_from_game() (settings.hpp): row/column
// layout from the executable, toggle and arrow handling, availability rules, and the readme text viewer.
// Raw bytes are preserved; availability bits and the value 2 are not treated as booleans.
#include "formats/executable_layout.hpp"
#include "ui/settings.hpp"
#include "ui/live_timing.hpp"
#include "app/scene_timing.hpp"

#include <algorithm>
#include <cctype>
#include <fstream>
#include <limits>
#include <sstream>

#include "game/messages.hpp"
#include "game/season.hpp"
#include "ui/manager.hpp"
#include "ui/setup.hpp"
#include "game/state.hpp"

namespace bmh::ui {
namespace {
void blit_cell(Image& out, const Image& atlas, int sx, int sy, int x, int y,
               bool overlay = false) {
    if (sx < 0 || sy < 0 || sx + 23 > atlas.width || sy + 9 > atlas.height)
        throw FormatError("settings: cell outside Original atlas");
    for (int yy = 0; yy < 9; ++yy) for (int xx = 0; xx < 23; ++xx) {
        const auto color = atlas.pixels[size_t(sy + yy) * atlas.width + sx + xx];
        // UsesForTheseSprites compares against active DesktopRuntimeField=0 in this path.
        // Its 0xff argument is a blit mask, not the indexed software compare key.
        if (!overlay || color != 0) out.at(x + xx, y + yy) = color;
    }
}

void blit_button_strip(Image& out, const Image& atlas, int x, int y) {
    // FormatError3 normal button path (w=53,h=10): first 31 pixels from
    // KB/0.VGA (24,74), a 2-pixel middle tile from (24,84), then 20 pixels
    // from (25,94). PaletteOverride(0,0,0,0,1) supplies this Original atlas.
    auto copy = [&](int sx, int sy, int width, int dx) {
        for (int yy = 0; yy < 10; ++yy) for (int xx = 0; xx < width; ++xx) {
            const auto color = atlas.pixels[size_t(sy + yy) * size_t(atlas.width) + size_t(sx + xx)];
            if (dx + xx >= 0 && dx + xx < out.width && y + yy >= 0 && y + yy < out.height)
                out.at(dx + xx, y + yy) = color;
        }
    };
    copy(24, 74, 31, x);
    copy(24, 84, 2, x + 31);
    copy(25, 94, 20, x + 33);
}

// The labels map to the existing EIN block; never reorder the stored cells.
// Only expose actions accepted by CareerSession::dispatch_settings.
struct Option { int row, col; const char* label; const char* hint = nullptr; };
struct NumberField {
    bool minus, plus;
    std::string text, hint;
};

NumberField number_field(const Option& opt, uint8_t raw, const LeImage& exe) {
    const bool delay = opt.col == 8;
    const int limit = delay ? 198 : exe.u8(::bmh::layout::CareerSession_DispatchSettings_RuntimeField + opt.row);
    NumberField field{raw > (delay ? 1 : 0), raw < limit, std::to_string(raw), opt.hint ? opt.hint : ""};
    if (delay || (opt.row >= 3 && opt.row <= 5)) {
        int ms = delay ? int(live_delay_milliseconds(raw)) : raw*1000/kOriginalRefreshHz;
        if (!delay || (opt.row != 0 && opt.row != 8)) ms = app::scene_frame_delay(ms);
        if (delay && opt.row == 7) ms = (ms+19)/20*20;
        int level = raw;
        bool custom = false;
        if (delay) {
            level = 0;
            while (level < 9 && delay_presets[level+1] <= (raw & 0xfe)) ++level;
            custom = delay_presets[level] != (raw & 0xfe);
        }
        field.text = custom ? std::to_string(level)+"+" : level == 0 ? (ms ? "MIN" : "AUS") :
                     level == 9 ? "MAX" : std::to_string(level);
        field.hint = std::string(custom ? "Zwischenwert" : "Stufe "+std::to_string(level)+" von 9") +
                     " - ca. "+std::to_string(ms)+" ms"+(delay ? " je Pause" : " je Bild");
    } else if (opt.row == 6) {
        constexpr const char* colors[]{"S/W","ROT","GELB","ORANGE"};
        if (raw < 4) field.text = colors[raw];
    } else {
        const bool count = opt.row == 0 || opt.row == 8 || opt.row == 9;
        if (!raw) field.text = count ? "KEINE" : "AUS";
        if (count || opt.row == 7 || opt.row == 10) {
            const char* unit = opt.row == 0 ? "Spiele" : opt.row == 8 ? "Wechsel ohne Torwart" :
                opt.row == 9 ? "Spielausfälle" : opt.row == 7 ? "Minuten pro Mitspieler" : "Monate bis zur Speicherung";
            field.hint = std::string(unit)+" - "+field.text+" (MAX "+std::to_string(limit)+")";
        }
    }
    return field;
}

struct Page { const char* name; std::vector<Option> options; };
const std::vector<Page>& pages() {
    static const auto list = [] {
        std::vector<Page> result{
            {"Allgemein", {
                {0,5,"Musik","Spielt die Hintergrundmusik, sofern Ton verfügbar ist."}, {0,6,"Klick- und Fehlertöne","Bestätigt Eingaben und meldet Fehler akustisch."}, {0,4,"Ton im Spiel und in der Sportschau","Schaltet den Ton beider Übertragungen gemeinsam."},
                {1,4,"Live-Szenen (Reality-Modus)","Zeigt berechnete Spielszenen bei aktiver Kamera."}, {2,4,"Rückennummern in Live-Szenen","Kennzeichnet die Spieler auf dem Feld mit Nummern."},
                {0,8,"Wartezeit je Spielminute","Stufen 0 bis 9. AUS lässt die Spieluhr ohne Pause laufen."},
                {10,7,"Autospeichern (Monate)","0 schaltet Autospeichern aus. 3 bedeutet alle 3 Monate."}, {4,5,"Symbolleiste immer sichtbar","Hält die Leiste auf dem Schreibtisch offen."},
                {10,6,"Farbverlauf der Schrift","Färbt die Pixel einer Textzeile in mehreren Stufen."}, {11,6,"Fenster schattieren","Schattiert den Hintergrund überlagerter Fenster."},
                {12,6,"Hintergrundbilder","Zeigt das Motiv hinter den Menüs."}, {0,7,"Spiele in der Sportschau","Begrenzt die Auswahl auf bis zu neun Partien."}}},
            {"Spieltag", {
                {8,7,"Spieler Ein/Auswechseln","Wechsel pro Spiel ohne Torwart. KEINE sperrt Wechsel."},
                {5,5,"Nur an eigenen Spieltagen planen","Öffnet den Tisch nur, wenn ein Manager spielt."}, {13,6,"Anstoßbild mit Wettbewerben","Zeigt die anstehenden Wettbewerbe vor dem Anpfiff."},
                {10,4,"Live-Spiel - Gelbe Karten","Meldet Verwarnungen im Live-Spiel."}, {11,4,"Live-Ticker - Gelbe Karten","Meldet Verwarnungen im Ticker."},
                {12,4,"Live-Ticker - Rot und Verletzungen","Meldet Platzverweise und Verletzungen im Ticker."}, {13,4,"Live-Ticker - Vergebene Chancen","Zeigt im Ticker auch vergebene Chancen."},
                {1,7,"Animation bei Standards","0 aus, 1 bis 2 live, ab 3 auch im Ticker."}, {2,7,"Torwartanimation","0 aus, 1 Standards, 2 alle Chancen, 3 und 4 mit Ticker."},
                {3,7,"Verzögerung der Live-Szenen","Größere Werte bremsen die Bewegung auf dem Feld."}, {4,7,"Verzögerung der Torwartanimation","Regelt die Pause zwischen den Bildern beim Schuss."},
                {5,7,"Verzögerung der Großanimation","Regelt den Bildwechsel auf der Anzeigetafel."}, {6,7,"Ballfarbe in Live-Szenen","0 schwarz-weiß, 1 rot, 2 gelb, 3 orange."},
                {7,7,"Zeitlimit pro Mitspieler (Min.)","Minuten pro Mitspieler. AUS hebt das Zeitlimit auf."}}},
            {"Saison", {
                {5,0,"DFB-Pokalauslosung zeigen","Zeigt die Ziehung. Der Pokal findet in jedem Fall statt."}, {8,6,"Siegerbilder zeigen","Blendet nach dem Finale den Sieger ein."},
                {9,6,"Deutsche Europapokalteilnehmer","Stellt die deutschen Vereine zum Saisonstart vor."}, {15,4,"Spielausfälle im Winter","Erlaubt wetterbedingte Spielverlegungen."},
                {9,7,"Ausfälle pro Liga und Spieltag","Begrenzt die Zahl der gleichzeitig verlegten Spiele."}, {16,4,"Hallenturniere","Erlaubt Hallenfußball. Im Winter ist die Wahl gesperrt."},
                {17,4,"Europäische Ligen","Führt zusätzliche Ligen. Früh in der Saison wählen."}, {6,5,"Blinken bei Verhandlungen","Verzögert die Anzeige der Transferentscheidung."},
                {7,5,"Alle Transfers in der Zeitung","Meldet auch Wechsel ohne eigene Beteiligung."}, {8,5,"Transfers von Tabellennachbarn","Meldet Wechsel im Umkreis von fünf Tabellenplätzen."},
                {2,5,"Symbole und Fenster verschieben","Erlaubt das Verschieben auf dem Schreibtisch."}, {3,5,"Symbole am Raster ausrichten","Lässt Symbole an festen Positionen einrasten."}}},
            {"Sportschau", {
                {1,6,"Sportschau zeigen","Öffnet die Zusammenfassung des Spieltags."}, {2,6,"Titelbild der Sportschau","Blendet das Einstiegsbild vor den Berichten ein."},
                {3,6,"Zeitleiste im Spielbericht","Zeigt den zeitlichen Ablauf der Partie."}, {4,6,"Szenen in der Sportschau","Zeigt Chancen im Rückblick als Animation."},
                {5,6,"Ergebnistafeln","Zeigt die Resultate der unter TV-Ligen gewählten Ligen."}, {6,6,"Elf des Tages","Zeigt die Auswahl der besten Spieler des Spieltags."},
                {7,6,"Spieltagsübersicht","Fasst die Wettbewerbe des Tages zusammen."}, {16,6,"Eigenen Verein bevorzugen","Gibt Spielen mit Managern Vorrang bei der Auswahl."},
                {7,8,"Pause je Berichtsminute","Regelt die Geschwindigkeit der Zeitleiste."}}},
            {"Tabellen",{}}, {"Halbzeit",{}}, {"Endstand",{}}, {"TV-Ligen",{}},
            {"Pausen", {
                {1,8,"Nach einem Tor"}, {2,8,"Nach einer Chance"},
                {3,8,"Bei Gelb"}, {4,8,"Bei Rot oder Verletzung"},
                {5,8,"Zwischen Ballpositionen"}, {6,8,"Nach der Ballbewegung"},
                {8,8,"Bei der Pokalauslosung"},
                {10,8,"Live-Kommentare"},
                {12,8,"Ankündigung einer Chance"}, {15,8,"Nach der Torwartanimation"}}},
            {"Auslosung", {{9,0,"Weltmeisterschaft"}, {10,0,"WM-Qualifikation"},
                           {11,0,"Europameisterschaft"}, {12,0,"EM-Qualifikation"}}}
        };
        const char* leagues[] = {"Bundesliga","2. Bundesliga","3. Liga A",
            "3. Liga B","Regionalliga","Erste Auslandsliga","Zweite Auslandsliga","Weitere Auslandsligen"};
        for (int col = 0; col < 4; ++col)
            for (int i = 0; i < (col == 3 ? 5 : 8); ++i)
                result[4+col].options.push_back({i < 5 ? i : i+12, col, leagues[i]});
        return result;
    }();
    return list;
}
std::string option_title(const Option& opt,const SettingsState& state) {
    if (opt.col==0 && opt.row>=9 && opt.row<=12 && !state.draws[opt.row-9].empty())
        return state.draws[opt.row-9];
    const int league=opt.row>=17 ? opt.row-12 : opt.row;
    if (opt.col<4 && (opt.row<5 || opt.row>=17) && !state.leagues[league].empty())
        return state.leagues[league];
    return opt.label;
}
constexpr int top = 44, step = 13;
constexpr int nav_top = 44, nav_step = 14;
constexpr int switch_x = 282;
}

namespace {
std::string& product_version() { static std::string version; return version; }
}
void set_settings_product_version(std::string version) { product_version() = std::move(version); }

std::array<uint8_t, 180> project_settings_availability(
    const std::array<uint8_t, 180>& raw_cells, const SettingsAvailabilityInputs& in,
    const LeImage& exe) {
    auto cells = raw_cells;
    auto cell = [&](int row, int col) -> uint8_t& { return cells.at(size_t(row * 9 + col)); };
    auto lock = [&](int row, int col) { cell(row, col) |= 0x80; };

    // ProjectSettingsAvailability first strips the prior dynamic lock bit from columns 1–7.
    for (int row = 0; row < 20; ++row)
        for (int col = 0; col < 7; ++col)
            cell(row, col) &= 0x7f;

    if (in.music_configuration_locked != 0) lock(0, 5);  // Audio_OriginalAudioOptions_ExecutableField
    if (in.effects_configuration_locked != 0) lock(0, 6);  // Audio_OriginalAudioOptions_ExecutableField2

    bool all_column7_rows4to8_nonzero = true;
    for (int row = 3; row < 8; ++row)
        if (cell(row, 6) == 0) all_column7_rows4to8_nonzero = false;
    if (all_column7_rows4to8_nonzero) lock(2, 6);  // C7, Controller_FormatError_RuntimeField2

    bool all_column4_nonzero = true;
    for (int row = 0; row < 20; ++row)
        if (cell(row, 3) == 0) all_column4_nonzero = false;
    if (all_column4_nonzero)
        for (int row = 2; row < 8; ++row) lock(row, 6);  // C7-H7, Audio_OriginalAudioOptions_ExecutableField2 + row*9

    if (in.mode != 3) lock(1, 4);  // B5, CareerSession_DispatchLiveTactic_RuntimeField3
    if (in.mode < 3) {
        lock(16, 4);  // Q5, CalendarState_FormatError_RuntimeField
        lock(17, 4);  // R5, CalendarState_FormatError_RuntimeField2
    }
    if (in.mode == 1) lock(15, 4);  // P5, MatchdaySetup_WinterPostponements_RuntimeField2

    if ((in.competitions & 1u) == 0) {
        for (int col = 0; col < 4; ++col)
            for (int row = 0; row < 20; ++row)
                if ((row < 9 || row > 12) && row != 15) lock(row, col);
        lock(6, 6);  // G7, SportschauAwards_FinishSportschauAwards_RuntimeField
    }
    if ((in.competitions & 2u) == 0)
        for (int col = 0; col < 4; ++col)
            for (int row = 9; row < 13; ++row) lock(row, col);

    // Original link tables are in BMH.exe. Each trigger coordinate is tested
    // for raw value exactly 1; its [start,end) dependent coordinates get bit 7.
    for (uint32_t trigger = 0; trigger < 7; ++trigger) {
        const uint8_t encoded = exe.u8(::bmh::layout::Settings_ProjectSettingsAvailability_RuntimeField + trigger);
        const int col = encoded & 7;
        const int row = encoded >> 3;
        if (cell(row, col) != 1) continue;
        const uint8_t begin = exe.u8(::bmh::layout::Settings_ProjectSettingsAvailability_RuntimeField2 + trigger);
        const uint8_t end = exe.u8(::bmh::layout::Settings_ProjectSettingsAvailability_RuntimeField3 + trigger);
        for (uint32_t i = begin; i < end; ++i) {
            const uint8_t dependent = exe.u8(::bmh::layout::Settings_ProjectSettingsAvailability_RuntimeField4 + i);
            lock(dependent >> 3, dependent & 7);
        }
    }
    return cells;
}

SettingsState settings_from_game(const GameState& g, int manager, uint64_t revision,
                                 const LeImage& exe, std::optional<SettingsSoundCapabilities> sound) {
    if (manager < 0 || manager > 3 || manager >= int(g.manager_teams.size()))
        throw FormatError("settings: invalid manager");
    SettingsState state;
    state.manager_slot = manager;
    state.revision = revision;
    state.audio_config_known = sound.has_value();
    for (size_t i = 0; i < state.cells.size(); ++i) {
        const uint32_t address = ::bmh::layout::LeaguePresentationOptions + uint32_t(i);
        if (!g.memory.has(address)) throw FormatError("settings: missing switch block");
        state.cells[i] = g.memory.u8(address);
    }
    if (g.memory.has(::bmh::layout::GameMode) && g.memory.has(::bmh::layout::CompetitionSelection) && g.memory.has(::bmh::layout::Settings_FormatError_RuntimeField)) {
        auto display = project_settings_availability(state.cells,
            {g.memory.u8(::bmh::layout::GameMode), g.memory.u32(::bmh::layout::CompetitionSelection),
             uint8_t(sound && !sound->music), uint8_t(sound && !sound->effects)}, exe);
        // A6/A7 depend on runtime sound setup. Preserve raw flags for headless
        // callers without a host capability provider. None of the seven
        // Original link-table triggers references either cell, so every other
        // availability result is independent of these two unknown inputs.
        if (!sound) { display[5] = state.cells[5]; display[6] = state.cells[6]; }
        state.display_cells = std::move(display);
    }
    state.decorated_background = !g.memory.has(::bmh::layout::PlainBackground) || g.memory.u8(::bmh::layout::PlainBackground) == 0;
    if (g.texts) {
        for (int i=0; i<5; ++i) state.leagues[i]=original_to_utf8(league_name(g,i));
        // league_screen_shown maps foreign leagues 5,6,7,8 to rows R,S,T,T.
        if (g.club_ids.size() > size_t(kNoTeam+4)) {
            for (int i=1; i<=4; ++i) {
                auto& label=state.leagues[std::min(7,4+i)];
                if (!label.empty()) label+=" / ";
                label+=original_to_utf8(g.club_name(kNoTeam+i));
            }
        }
        for (int i=0; i<4; ++i) state.draws[i]=original_to_utf8(message_text(g,
            ::bmh::layout::DeskState_FormatError_ExecutableField3 + uint32_t(i+5)*4));
    }
    state.title = original_to_utf8(message_text(g, ::bmh::layout::Settings_FormatError_TextPointer3));
    state.footer = original_to_utf8(message_text(g, ::bmh::layout::Settings_FormatError_TextPointer4));
    state.version = original_to_utf8(message_text(g, ::bmh::layout::Settings_FormatError_TextPointer5) + exe.string_at_pointer(::bmh::layout::Settings_FormatError_TextPointer));
    for (size_t i = 0; i < 3; ++i)
        state.button_labels[i] = original_to_utf8(message_text(g, ::bmh::layout::Settings_FormatError_TextPointer2 + uint32_t(i) * 4));
    state.button_labels[0] = "HILFE";
    return state;
}

SettingsScreen::SettingsScreen(const std::filesystem::path& data, SettingsState state, int origin_item_id)
    : SettingsScreen(data,std::move(state),origin_item_id,load_le(asset_path(data,"BMH.exe"))) {}

SettingsScreen::SettingsScreen(const std::filesystem::path& data, SettingsState state, int origin_item_id, const LeImage& reference)
    : state_(std::move(state)), origin_item_id_(origin_item_id),
      background_(load_vga(asset_path(data / "KB", "129.VGA"))),
      atlas_(load_vga(asset_path(data / "KB", "15.VGA"))),
      button_atlas_(load_vga(asset_path(data / "KB", "0.VGA"))),
      font_(load_font(asset_path(data / "F", "BMH3.FNT"))),
      exe_(reference), sprite_font_(data,reference) {
    if (state_.manager_slot < 0 || state_.manager_slot > 3 ||
        background_.width != 320 || background_.height != 240 ||
        atlas_.width != 138 || atlas_.height != 18 ||
        button_atlas_.width != 77 || button_atlas_.height != 112)
        throw FormatError("settings: invalid state or Original asset dimensions");
    for (const auto& s : {state_.title, state_.footer, state_.version}) (void)utf8_to_original(s);
    for (const auto& s : state_.button_labels) (void)utf8_to_original(s);
}

void SettingsScreen::text(Image& out, int x, int baseline, std::string_view original,
                          uint8_t color, int right) const {
    std::string bytes(original);
    while (!bytes.empty() && font_.text_width(bytes) > right - x) bytes.pop_back();
    const int y = baseline - font_.baseline;
    if (x < 0 || y < 0 || y + font_.height > out.height) return;

    // The original indexed-VGA settings screen uses Mask's six-row
    // FNT3 color table when settings cell TextGradientDisabled is zero and TextGradientMode has its
    // normal value 2. The shadow call from DrawnFirstBy is drawn first by
    // SolidColorMustBypassThisForegroundMap with solid color 0x40 and must bypass this foreground map.
    // TextWidth2 maps the incoming palette token through Advertising_Text_RuntimeField2; U83
    // then paints each set FNT bit with that row's Advertising_Text_RuntimeField color. Zero remains
    // transparent in the scratch bitmap copied by CopyCrop.
    const auto gradient_disabled = state_.display_cells
        ? (*state_.display_cells)[::bmh::layout::TextGradientDisabled - ::bmh::layout::LeaguePresentationOptions]
        : state_.cells[::bmh::layout::TextGradientDisabled - ::bmh::layout::LeaguePresentationOptions];
    if (gradient_disabled != 0 || exe_.u8(::bmh::layout::TextGradientMode) != 2 || color == 0x40) {
        font_.draw(out, x, y, bytes, color);
        return;
    }
    unsigned slot = 0;
    for (; slot < 32 && exe_.u8(::bmh::layout::Advertising_Text_RuntimeField2 + slot) != color; ++slot) {}
    int pen_x = x;
    for (unsigned char ch : bytes) {
        const auto& glyph = font_.glyph(ch);
        for (int row = 0; row < font_.height; ++row) {
            const uint8_t row_color = exe_.u8(::bmh::layout::Advertising_Text_RuntimeField + slot * 6 + row);
            if (row_color == 0) continue;
            for (int col = 0; col < glyph.bit_width; ++col) {
                const int bit = glyph.bit_offset + col;
                if (!(font_.bitmap[size_t(row) * font_.modulo + bit / 8] & (0x80 >> (bit % 8)))) continue;
                const int px = pen_x + col;
                if (px >= 0 && px < out.width) out.at(px, y + row) = row_color;
            }
        }
        pen_x += glyph.advance;
    }
}

Image SettingsScreen::render() const {
    auto out = state_.decorated_background ? background_ : Image(320, 240);
    if (!state_.decorated_background) {
        for (int y = 4; y <= 16; ++y) for (int x = 0; x < 320; ++x) out.at(x, y) = 0x44;
        for (int y = 5; y <= 15; ++y) for (int x = 1; x < 319; ++x) out.at(x, y) = 0x39;
        for (int y = 228; y <= 237; ++y) for (int x = 0; x < 320; ++x) out.at(x, y) = 0x44;
        for (int y = 229; y <= 236; ++y) for (int x = 1; x < 319; ++x) out.at(x, y) = 0x39;
    }
    sprite_font_.draw(out, SpriteFont::centered_title_x(sprite_font_.text_width(state_.title)), 13, state_.title);
    const auto& page = pages().at(page_);
    auto fill = [&](int x, int y, int w, int h, uint8_t c) {
        for (int j=0; j<h; ++j) for (int i=0; i<w; ++i) out.at(x+i,y+j)=c;
    };
    auto label = [&](int x,int y,const std::string& value,int end,uint8_t color=0x5f) {
        const auto bytes=utf8_to_original(value);
        text(out,x+1,y+1,bytes,0x40,end+1);
        text(out,x,y,bytes,color,end);
    };
    // Keep the original file controls at their desktop and live-match coordinates.
    fill(0,18,320,208,0x40);
    fill(2,20,316,19,0x39);
    label(8,32,expanded_ ? "-  Weitere Einstellungen" : "+  Weitere Einstellungen",176);
    label(198,32,page.name,315);
    if (expanded_) {
        for (int i=0; i<int(pages().size()); ++i) {
            const int y=nav_top+i*nav_step;
            fill(2,y,77,13,i==page_ ? 0x39 : 0x44);
            label(6,y+9,pages()[i].name,78);
        }
    } else {
        fill(2,44,77,138,0x44);
        label(7,56,"OpenBMH",78);
        label(7,67,product_version().empty() ? "Extended" : product_version(),78);
        label(7,94,"Klick zum",78);
        label(7,105,"Umschalten",78);
        label(7,131,"Rechtsklick",78);
        label(7,142,"zurück",78);
    }
    const auto& cells=state_.display_cells ? *state_.display_cells : state_.cells;
    for (int i=0; i<int(page.options.size()); ++i) {
        const auto& opt=page.options[i];
        const int y=top+i*step;
        const auto raw=cells[opt.row*9+opt.col];
        const bool binary=opt.col<7;
        const bool empty=binary ? (raw&63)==2 : raw>=200;
        const bool locked=binary && (raw&0xc0);
        fill(82,y,236,step-1,i%2 ? 0x44 : 0x39);
        const auto title=option_title(opt,state_);
        label(87,y+8,title,binary ? 257 : 249);
        if (empty) {
            label(285,y+8,"-",310);
        } else if (binary) {
            blit_cell(out,atlas_,(raw&63)==1 ? 46 : 115,0,switch_x,y+1);
            if (locked) blit_cell(out,atlas_,0,9,switch_x,y+1,true);
        } else {
            const auto field=number_field(opt,raw,exe_);
            if (field.minus) {
                fill(251,y+1,14,10,0x40);
                label(255,y+8,"-",265);
            }
            if (field.plus) {
                fill(301,y+1,14,10,0x40);
                label(305,y+8,"+",315);
            }
            label(283-font_.text_width(field.text)/2,y+8,field.text,301);
        }
    }
    fill(0,227,320,13,0x39);
    if (feedback_.empty()) {
        const char* hints[]={"Schalter anklicken oder Zahlen mit + und - ändern.",
            "Schraffierte Schalter sind derzeit gesperrt.",
            "Rechtsklick zum Schließen", "Rechtsklick zum Schließen",
            "Tabellen nach dem Spieltag", "Ergebnisse zur Halbzeit",
            "Ergebnisse nach Spielende", "Ergebnisse der Ligen in der Sportschau",
            "Höherer Wert bedeutet längere Wartezeit", "Auslosung der Nationalteams"};
        std::string hint=hints[page_];
        if (selected_option_>=0) {
            const auto& opt=page.options.at(selected_option_);
            if (opt.col>=7) hint=number_field(opt,cells[opt.row*9+opt.col],exe_).hint;
            else if (opt.hint) hint=opt.hint;
            else if (page_==9) hint="Auslosung zeigen - "+option_title(opt,state_);
            else hint=option_title(opt,state_)+" - "+page.name;
        }
        label(5,235,hint,318);
    }
    for (size_t i = 0; i < 3; ++i) {
        // SettingsSourceRefusal calls FormatError3 at x=1, y=0xbc+i*0xd, w=0x35,
        // h=10. The fill tiles KB/0.VGA; the normal (param8=0) outline is
        // ColorBottomRightBevel's color-0x40 bottom/right bevel.
        const int y = 188 + int(i) * 13;
        blit_button_strip(out, button_atlas_, 1, y);
        for (int yy = y + 2; yy <= y + 11; ++yy) {
            out.at(54, yy) = 0x40;
            out.at(55, yy) = 0x40;
        }
        for (int x = 3; x <= 55; ++x) {
            out.at(x, y + 10) = 0x40;
            out.at(x, y + 11) = 0x40;
        }
        const int width = sprite_font_.text_width(state_.button_labels[i]);
        sprite_font_.draw(out, 1 + std::max(0, (53 - width) / 2), y + 7,
                          state_.button_labels[i], 6);
    }
    if (!feedback_.empty()) text(out, 5, 235, utf8_to_original(feedback_), 0x5f, 318);
    return out;
}

bool SettingsScreen::click(int x, int y, bool right) {
    if (closed_ || pending_ || pending_file_ || x < 0 || y < 0 || x >= 320 || y >= 240) return false;
    if (right) { closed_ = true; return true; }
    // SettingsSourceRefusal's three Original controls overlay the lower settings rows:
    // Read me (index 0), load EIN (1), save EIN (2).
    if (x >= 1 && x < 55 && y >= 188 && y < 224) {
        selected_option_=-1;
        const int index = (y - 188) / 13;
        if (index == 1 || index == 2) {
            pending_file_ = SaveLoadRequest{index == 1 ? SaveLoadAction::load : SaveLoadAction::save,
                state_.manager_slot, state_.revision, {}, false, SaveLoadFileKind::settings, origin_item_id_};
            feedback_.clear();
            return true;
        }
        readme_requested_ = true;
        feedback_.clear();
        return true;
    }
    if (x>=2 && x<318 && y>=20 && y<39) {
        expanded_=!expanded_;
        page_=expanded_ ? 1 : 0;
        selected_option_=-1;
        feedback_.clear();
        return true;
    }
    if (expanded_ && x>=2 && x<79 && y>=nav_top && y<nav_top+int(pages().size())*nav_step) {
        page_=(y-nav_top)/nav_step;
        selected_option_=-1;
        feedback_.clear();
        return true;
    }
    const auto& options=pages().at(page_).options;
    if (x>=82 && x<318 && y>=top && y<top+int(options.size())*step && (y-top)%step<step-1) {
        const auto& opt=options[(y-top)/step];
        const auto row=uint8_t(opt.row), column=uint8_t(opt.col);
        const auto raw=(state_.display_cells ? *state_.display_cells : state_.cells)[row*9+column];
        if (column<7 ? (raw&63)==2 : raw>=200) return false;
        selected_option_=(y-top)/step;
        feedback_.clear();
        // Clicking a numeric label shows its hint without changing the value.
        if (column>=7) {
            const auto field=number_field(opt,raw,exe_);
            if (y==top+selected_option_*step || (y-top)%step>10) return true;
            if (x>=251 && x<265) { if (!field.minus) return false; }
            else if (x>=301 && x<315) { if (!field.plus) return false; }
            else return true;
        }
        pending_=SettingsWriteRequest{state_.manager_slot,state_.revision,state_.cells,row,column,
            column<7 ? SettingsEdit::toggle_binary :
            (x>=301 ? SettingsEdit::increment : SettingsEdit::decrement),column==8};
        return true;
    }
    return false;
}

SettingsReadmeScreen::SettingsReadmeScreen(const std::filesystem::path& data,
                                           bool decorated_background,
                                           const SettingsState& settings)
    : SettingsReadmeScreen(data,decorated_background,settings,load_le(asset_path(data,"BMH.exe"))) {}

SettingsReadmeScreen::SettingsReadmeScreen(const std::filesystem::path& data, bool decorated_background,
                                           const SettingsState& settings, const LeImage& reference)
    : settings_(settings), background_(decorated_background ? load_vga(asset_path(data / "KB", "129.VGA")) : Image(320, 240)),
      font_(load_font(asset_path(data / "F", "BMH3.FNT"))),
      exe_(reference),
      texts_(load_textd(asset_path(data, "TEXTD.BLK"))),
      decorated_background_(decorated_background) {
    if (background_.width != 320 || background_.height != 240)
        throw FormatError("settings readme: invalid Original background dimensions");

    // Use the same TEXTD filename that SourceName appends to SettingsRuntimeField.
    // DOS resolves it case-insensitively; also try its uppercase spelling on
    // case-sensitive host filesystems.
    const std::filesystem::path source_name(texts_[839]);
    std::ifstream file(data / source_name, std::ios::binary);
    if (!file) {
        auto uppercase_name = source_name.string();
        std::transform(uppercase_name.begin(), uppercase_name.end(), uppercase_name.begin(),
            [](unsigned char c) { return char(std::toupper(c)); });
        file.open(data / uppercase_name, std::ios::binary);
    }
    if (!file) return;
    file_available_ = true;
    std::array<char, 20000> bytes{};
    file.read(bytes.data(), std::streamsize(bytes.size()));
    content_.assign(bytes.data(), size_t(file.gcount()));
    pages_.emplace_back();
    int x = 0, baseline = 19;
    bool emphasized = false, new_page_before_next_byte = false;
    const auto source_map = exe_.string_at_pointer(::bmh::layout::Settings_File_ExecutableField);
    // Startup assigns SettingsRuntimeField2 to this EXE string, but load_le() does not
    // execute that initializer; read the proven target map directly.
    const auto target_map = exe_.cstring(::bmh::layout::Settings_File_ExecutableField2);
    for (size_t i = 0; i < content_.size(); ++i) {
        if (new_page_before_next_byte) {
            pages_.emplace_back();
            x = 0; baseline = 19;
            new_page_before_next_byte = false;
        }
        const unsigned char ch = static_cast<unsigned char>(content_[i]);
        if (ch == '\n') {
            x = 0; baseline += 8;
            if (baseline > 230) new_page_before_next_byte = true;
            continue;
        }
        if (ch == '\t' && x < 0x11d) {
            x = (x / 20 + 1) * 20;
            continue;
        }
        if (ch == '#') {
            if (i + 1 >= content_.size()) break;
            const char code = content_[i + 1];
            if (code == '0') emphasized = false;
            else if (code == '1') emphasized = true;
            else break; // Source treats an unrecognized directive as end-of-text.
            ++i;
            continue;
        }
        // Source wraps a completed glyph before it would place another glyph
        // beyond x=0x136. This is normally reached by a full-width glyph.
        if (x > 0x136) {
            x = 0; baseline += 8;
            if (baseline > 230) {
                new_page_before_next_byte = true;
                continue;
            }
        }
        char mapped = char(ch);
        if (!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') ||
              (ch >= '0' && ch <= '9'))) {
            const auto index = source_map.find(mapped);
            if (index != std::string::npos && index < target_map.size()) mapped = target_map[index];
        }
        const int advance = font_.glyph(uint8_t(mapped)).advance;
        // SettingsReadmeScreen measures the translated byte after Back.
        pages_.back().push_back({x, baseline, uint8_t(mapped), emphasized});
        x += advance;
        if (x > 0x136) {
            x = 0; baseline += 8;
            if (baseline > 230) new_page_before_next_byte = true;
        }
    }
    if (pages_.empty()) pages_.emplace_back();
}

namespace {
constexpr int help_rows = 7;
constexpr int appendix = 6;
const char* const topics[] = {"Einstellungen erklärt", "Maus und Tastatur",
    "Tipps zur Vereinsführung", "Neue Funktionen", "Versionshistorie",
    "Credits und Danksagungen", "Originale LIESMICH.TXT"};

struct Tip { const char* heading; const char* body; };
const std::vector<std::vector<Tip>> articles = {
    {},
    {{"Linksklick", "Wähle ein Symbol oder klicke auf eine Schalterzeile."},
     {"Rechtsklick", "Gehe eine Ebene zurück. Auf der Startseite beginnt die Auswahl."},
     {"Zahlen ändern", "Klicke links auf Minus oder rechts auf Plus."},
     {"Schalter lesen", "Grün ist an, Rot ist aus. Schraffierte Felder sind gesperrt."},
     {"Pause im Live-Spiel", "Drücke P zum Pausieren und erneut P zum Fortsetzen."},
     {"Live-Anzeige überspringen", "Esc überspringt die laufende Übertragung."},
     {"Einstellungen sichern", "Laden und Speichern hier betreffen nur die Einstellungen."}},
    {{"Vor dem ersten Anstoß", "Prüfe Aufstellung und Taktik. Setze fitte Spieler ein."},
     {"Werbung", "Vergleiche Laufzeit und Ertrag, bevor du ein Angebot annimmst."},
     {"Verträge", "Die Zahl in Klammern nach dem Gehalt nennt die Restmonate."},
     {"Finanzen", "Lass genug Geld für Gehälter und laufende Kosten übrig."},
     {"Stadion", "Baue zuerst Blöcke aus, die regelmäßig ausverkauft sind."},
     {"Spielstände", "Sichere die Karriere am Schreibtisch vor großen Investitionen."}},
    {{"Geldbeträge", "Das Eurozeichen ersetzt EU. Alle Beträge bleiben gleich."},
     {"Vertragsliste", "Ein Leerzeichen trennt Gehalt und Restlaufzeit."},
     {"Schalter mit Namen", "Die häufigen Optionen findest du unter Allgemein."},
     {"Weitere Einstellungen", "Ein Klick öffnet die Gruppen, ein weiterer schließt sie."},
     {"Hilfe im Spiel", "Wähle Einstellungen erklärt und dann das gewünschte Thema."}},
    {{"Extended Beta 6 (Ralf) auf Basis von Beta 5", "Die Hilfe ist eingebaut und braucht keine externe Textdatei."},
     {"Lokale Änderungen", "Eurozeichen, Vertragsabstände und beschriftete Schalter."},
     {"OpenBMH 1.1 Beta 2", "Beim Stadionbau bleibt der Hintergrund der Dialoge sichtbar."},
     {"OpenBMH 1.1 Beta 1", "Die Community-Daten lassen sich aus COMMUNITY.OBD laden."}},
    {{"Bundesliga Manager Hattrick", "Danke an Werner Krahe, Jens Onnen und das Originalteam."},
     {"OpenBMH", "Danke an Weyoune und alle Mitwirkenden der freien Umsetzung."},
     {"Community", "Danke an die Fans, Tester und Ersteller der Vereinsdaten."},
     {"Diese Fassung", "Ideen und Spieltests von Ralf Magin. Umsetzung mit Codex."},
     {"Technik", "SDL, miniz, LZMA SDK, nativefiledialog-extended und Nuked OPL3."},
     {"Lizenz", "OpenBMH steht unter GPL-3.0-only. Siehe auch LICENSE."}}
};

const char* group_hint(int group) {
    switch (group) {
        case 4: return "Zeigt die Tabelle dieser Liga nach dem Spieltag.";
        case 5: return "Zeigt die Zwischenstände dieser Liga zur Pause.";
        case 6: return "Zeigt die Endergebnisse dieser Liga nach Abpfiff.";
        case 7: return "Nimmt diese Liga in die Auswahl der Sportschau auf.";
        case 8: return "Stufen 0 bis 9. Die Fußzeile zeigt die Dauer in ms.";
        case 9: return "Zeigt die Ziehung. Der Wettbewerb bleibt aktiv.";
        default: return "";
    }
}
}

Image SettingsReadmeScreen::render_help() const {
    Image out(320,240,0x40);
    auto panel=[&](int x,int y,int w,int h,uint8_t color) {
        for(int j=y;j<y+h;++j) for(int i=x;i<x+w;++i) out.at(i,j)=color;
    };
    auto write=[&](int x,int y,const std::string& str,int width=300) {
        auto bytes=utf8_to_original(str);
        while (!bytes.empty() && font_.text_width(bytes)>width) bytes.pop_back();
        font_.draw(out,x+1,y+1,bytes,0x40);
        font_.draw(out,x,y,bytes,0x5f);
    };
    const bool index=topic_==0 && group_<0;
    const bool home=topic_<0;
    const std::string title=home ? "HILFE" : group_>=0 ? pages()[group_].name : topics[topic_];
    panel(2,3,316,18,0x39);
    write(9,9,"OpenBMH   /   "+title);
    if (home || index) {
        const int count=home ? appendix+int(file_available_) : int(pages().size());
        const int pitch=home ? 25 : 18;
        for(int i=0;i<count;++i) {
            const int y=27+i*pitch;
            panel(6,y,308,pitch-2,0x44);
            panel(6,y,4,pitch-2,0x39);
            write(17,y+pitch/2-4,home ? topics[i] : pages()[i].name,272);
            write(297,y+pitch/2-4,">",14);
        }
    } else {
        const int first=int(page_index_)*help_rows;
        const int count=group_<0 ? int(articles[topic_].size()) : int(pages()[group_].options.size());
        for(int i=first;i<count && i<first+help_rows;++i) {
            const int y=26+(i-first)*26;
            panel(5,y,310,24,0x44);
            panel(5,y,3,24,0x39);
            if(group_>=0) {
                const auto& opt=pages()[group_].options[i];
                write(12,y+3,option_title(opt,settings_));
                write(17,y+14,opt.hint ? opt.hint : group_hint(group_),294);
            } else {
                write(12,y+3,articles[topic_][i].heading);
                write(17,y+14,articles[topic_][i].body,294);
            }
        }
        if(count>help_rows) {
            write(145,9,std::to_string(page_index_+1)+" / 2");
            panel(215,214,99,21,0x39);
            write(228,221,page_index_ ? "Vorherige" : "Weiter");
        }
    }
    panel(5,214,102,21,0x39);
    write(14,221,home ? "Schließen" : "Zurück");
    write(116,221,"Rechtsklick",95);
    return out;
}

Image SettingsReadmeScreen::render() const {
    if (topic_!=appendix) return render_help();
    Image out = background_;
    if (!decorated_background_) {
        // PlainWindowFrameUsedBy's plain-window frame used by Fill4.
        std::fill(out.pixels.begin(), out.pixels.end(), uint8_t(0));
        auto rect = [&](int x1, int y1, int x2, int y2, uint8_t color) {
            for (int y = std::max(0, y1); y <= std::min(out.height - 1, y2); ++y)
                for (int x = std::max(0, x1); x <= std::min(out.width - 1, x2); ++x)
                    out.at(x, y) = color;
        };
        rect(0, 4, 319, 16, 0x44); rect(0, 228, 319, 237, 0x44);
        rect(1, 5, 318, 15, 0x39); rect(1, 229, 318, 236, 0x39);
    }
    auto draw = [&](int x, int baseline, std::string_view value, uint8_t color) {
        font_.draw(out, x, baseline - font_.baseline, value, color);
    };
    {
        // TEXTD#840 (`SettingsRuntimeField3`) is the complete source title. SettingsReadmeScreen
        // centers it in DrawnFirstBy's 0..0x13f horizontal bounds, then draws
        // a one-pixel separator.
        draw((out.width - font_.text_width(texts_[840])) / 2, 7, texts_[840], 0x5f);
        for (int x = 0; x < 320; ++x) out.at(x, 9) = 0x5f;
        if (page_index_ < pages_.size()) for (const auto& glyph : pages_[page_index_]) {
            const std::string text(1, char(glyph.character));
            if (glyph.emphasized) draw(glyph.x + 1, glyph.baseline + 1, text, 0xf3);
            draw(glyph.x, glyph.baseline, text, 0x5f);
        }
    }
    draw(0x113, 0xee, texts_[841], 0x5f); // PointerDown: TEXTD#841, `KLICK!`.
    return out;
}

bool SettingsReadmeScreen::pointer_down(int x,int y,bool right) {
    if(close_requested_) return false;
    if(topic_==appendix && !right && page_index_+1<pages_.size()) {
        ++page_index_;
        return true;
    }
    if(right || topic_==appendix || (y>=214 && y<235 && x>=5 && x<107)) {
        page_index_=0;
        if(group_>=0) group_=-1;
        else if(topic_>=0) topic_=-1;
        else close_requested_=true;
        return true;
    }
    if(topic_<0 || (topic_==0 && group_<0)) {
        const int pitch=topic_<0 ? 25 : 18;
        if(x<6 || x>=314 || y<27 || (y-27)%pitch>=pitch-2) return false;
        const int item=(y-27)/pitch;
        if(topic_<0) {
            if(item>=appendix+int(file_available_)) return false;
            topic_=item;
        } else {
            if(item>=int(pages().size())) return false;
            group_=item;
        }
        page_index_=0;
        return true;
    }
    if(group_>=0 && pages()[group_].options.size()>help_rows &&
       x>=215 && x<314 && y>=214 && y<235) {
        page_index_=1-page_index_;
        return true;
    }
    return false;
}

bool SettingsScreen::pointer_down(int x, int y, bool right) {
    if (closed_ || pending_ || pending_file_) return false;
    // SettingsSourceRefusal cell edits and right-click return act on press; its three
    // footer controls are handled on release by ExpireQuestion.
    if (right || !(x >= 1 && x < 55 && y >= 188 && y < 224)) {
        const bool changed = click(x, y, right);
        if (changed) release_barrier_ = true;
        return changed;
    }
    return false;
}

std::optional<uint32_t> settings_source_refusal(const GameState& state,
        const SettingsWriteRequest& request, uint64_t revision) {
    if (request.revision != revision || request.manager_slot < 0 || request.manager_slot > 3 ||
        size_t(request.manager_slot) >= state.manager_teams.size() ||
        request.operation != SettingsEdit::toggle_binary || request.column != 4 ||
        (request.row != 16 && request.row != 17) ||
        !state.memory.has(::bmh::layout::GameMode) || state.memory.u8(::bmh::layout::GameMode) < 3) return {};
    for (size_t i = 0; i < request.expected_raw.size(); ++i) {
        const uint32_t address = ::bmh::layout::LeaguePresentationOptions + uint32_t(i);
        if (!state.memory.has(address) || state.memory.u8(address) != request.expected_raw[i]) return {};
    }
    const uint8_t raw = request.expected_raw[size_t(request.row) * 9 + request.column];
    if (raw >= 2) return {}; // Source availability locks cannot create a rule notice.
    if (request.row == 16 && state.season_day() >= 110 && state.season_day() <= 230)
        return ::bmh::layout::CareerSession_DispatchSettings_TextPointer;
    if (request.row == 17 && raw != 0 && state.league_rounds.size() > 5 && state.league_rounds[5] != 0)
        return ::bmh::layout::CareerSession_DispatchSettings_TextPointer2;
    return {};
}

bool SettingsScreen::key(std::string_view) {
    // SettingsSourceRefusal returns on mouse event 8 (right-button press). Keyboard input
    // does not close the settings page, including when embedded in a match.
    return false;
}

void SettingsScreen::acknowledge(SettingsState state) {
    if (!pending_ || state.manager_slot != pending_->manager_slot ||
        pending_->revision == std::numeric_limits<uint64_t>::max() ||
        state.revision != pending_->revision + 1)
        throw FormatError("settings acknowledgement does not match pending action");
    const size_t index = size_t(pending_->row) * 9 + pending_->column;
    if (pending_->row >= 20 || pending_->column >= 9 || index >= state.cells.size())
        throw FormatError("settings acknowledgement has invalid cell identity");
    for (size_t i = 0; i < state.cells.size(); ++i) {
        const bool numeric_column = (i % 9) >= 7;
        const uint8_t mask = numeric_column ? 0xff : 0x7f;
        if (i != index && ((state.cells[i] ^ pending_->expected_raw[i]) & mask) != 0)
            throw FormatError("settings acknowledgement changed unrelated cells");
    }
    const uint8_t old = pending_->expected_raw[index];
    const uint8_t actual = state.cells[index];
    uint8_t expected = old;
    if (pending_->operation == SettingsEdit::toggle_binary && (old & 0x7f) <= 1)
        expected = uint8_t((old & 0x7f) ^ 1);
    else if (pending_->column == 8) {
        // SettingsSourceRefusal edits the delay column in two raw units. The ACK must
        // validate the same edit as the Session, including odd saved values.
        if (pending_->operation == SettingsEdit::increment && old < 198)
            expected = pending_->use_presets ? step_delay(old, true) : uint8_t(old + 2);
        else if (pending_->operation == SettingsEdit::decrement && old > 1 && old < 200)
            expected = pending_->use_presets ? step_delay(old, false) : uint8_t(old - 2);
    }
    else if (pending_->operation == SettingsEdit::increment && old < 200) expected = uint8_t(old + 1);
    else if (pending_->operation == SettingsEdit::decrement && old > 0 && old < 200) expected = uint8_t(old - 1);
    if (((actual ^ expected) & (pending_->column < 7 ? 0x7f : 0xff)) != 0)
        throw FormatError("settings acknowledgement does not match requested edit");
    // Validate the incoming projection before consuming the pending action.
    // Flow acknowledgements copy this screen and bypass its constructor.
    for (const auto& text : {state.title, state.footer, state.version}) (void)utf8_to_original(text);
    for (const auto& text : state.button_labels) (void)utf8_to_original(text);
    pending_.reset();
    state_ = std::move(state);
    feedback_.clear();
}

void SettingsScreen::acknowledge_file(SettingsState state) {
    if (state.manager_slot != state_.manager_slot || state.revision != state_.revision + 1)
        throw FormatError("settings file acknowledgement does not match the pending request");
    for (const auto& text : {state.title, state.footer, state.version}) (void)utf8_to_original(text);
    for (const auto& text : state.button_labels) (void)utf8_to_original(text);
    pending_file_.reset();
    state_ = std::move(state);
    feedback_.clear();
}

void SettingsScreen::reject_file(std::string reason) {
    if (reason.empty()) throw FormatError("settings file rejection requires a reason");
    pending_file_.reset();
    feedback_ = std::move(reason);
}

void SettingsScreen::reject(std::string reason) {
    if (!pending_) throw FormatError("settings rejection without pending action");
    pending_.reset();
    feedback_ = std::move(reason);
}

void SettingsScreen::reject_close(std::string reason) {
    if (!closed_ || reason.empty()) throw FormatError("settings close rejection without close request");
    closed_ = false;
    feedback_ = std::move(reason);
}

std::string SettingsScreen::state_json() const {
    std::ostringstream out;
    out << "{\"screen\":\"settings\",\"read_only\":false,\"manager_slot\":" << state_.manager_slot
        << ",\"revision\":" << state_.revision << ",\"close_requested\":" << (closed_ ? "true" : "false")
        << ",\"pending\":" << (pending_ ? "true" : "false")
        << ",\"availability\":" << json_quote(state_.display_cells ?
            (state_.audio_config_known ? "entry_projection_sound_known" : "entry_projection_sound_unknown") : "raw_snapshot")
        << ",\"feedback\":" << json_quote(feedback_) << ",\"cells\":[";
    for (size_t i = 0; i < state_.cells.size(); ++i) { if (i) out << ','; out << unsigned(state_.cells[i]); }
    return out.str() + "]}";
}

} // namespace bmh::ui
