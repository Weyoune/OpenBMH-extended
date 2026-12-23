# OpenBMH-Extended

## [![](docs/flag-de.svg) Deutsch](README.md)  ·  ![](docs/flag-gb.svg) English

**[New features](docs/NEW_FEATURES.md)** · [Downloads](https://github.com/Weyoune/OpenBMH-extended/releases) · [Installation](INSTALLATION.en.md) · [Changelog](CHANGELOG.en.md) · [Developer documentation](docs/INDEX.md)

## The new settings screen

The numbered switches now have names. Pick a topic on the left and adjust its options on the right. **Weitere Einstellungen** shows or hides less frequently used topics.

![Settings – General](docs/settings-general.svg)

_These previews use the game’s layout and sample values. The labels are in German as in the game. The typeface and icons are substitutes._

How fast should the match clock run? Select “Wartezeit je Spielminute” to see the delay at the bottom. Level 1 pauses for about 20 milliseconds at a time. Timing controls have ten levels. At either limit the corresponding plus or minus button disappears. **Hilfe** opens the built-in German guide.

| Matchday | Season |
| --- | --- |
| ![Settings – Matchday](docs/settings-match.svg) | ![Settings – Season](docs/settings-season.svg) |
| Set substitutions to three and you can change three outfield players. The goalkeeper is counted separately. | Hide the German Cup draw to skip the presentation. The cup competition still takes place. |

## What has changed since Bundesliga Manager Hattrick (1994)?

### Game setup

Choose your country, club, squad strength and starting division on the opening screen. Arrows mark selection fields and the magnifying glass opens the club list. Hints explain difficulty and game mode. Grey plus and minus buttons show when you have reached a limit.

### A career in Germany and England

Win promotion in Germany and take a job in England next season. Up to four managers can run clubs in both countries in a single save and meet in European competition. Job offers arrive at the start of the season. The Almanach keeps past league tables, top scorers and titles.

![Moving from Germany to England](docs/karriere.en.svg)

### Finances and contracts

Amounts now use the euro symbol. In **25.000 € (12)**, the space separates the amount from the twelve months left on the contract. The staff screen also drops the stray period after the euro sign.

### Stock price bug fixed

At low prices, the game could read a negative valuation as a large positive number. In the test case, a share suddenly cost over 80 times as much at the next price update.

| Same test case | Starting price | After the update |
| --- | ---: | ---: |
| Before the fix | 51 | 4,254 |
| With the fix | 51 | 51 |

The price floor of 30 and regular stock splits remain in place. Completed trades stand.

**[See all new features with examples →](docs/NEW_FEATURES.md)**

This overview covers `main`. Some setup improvements were added after the Beta 6 download.

**1.0 Beta 6.** The Classic interface and match calculations with a shared
German/English world for one to four managers. See the
[release notes](docs/release/extended-1.0/RELEASE_NOTES.md) for installation,
verification and the explicit Beta limitations.

The faithful Classic line remains **[OpenBMH 1.0.x](https://github.com/Weyoune/openbmh)**.
Use that repository for the original league structures and original-game community
maintenance. Extended development, its native data editor and future Beta releases
live here. See [the project split](docs/PROJECT_SPLIT.md).

## Changes on main since Beta 6

On the start screen, the minus button turns grey at the minimum and the
plus button turns grey at the maximum for Spieldauer, Schwierigkeit,
Mitspieler and Modus. Grey buttons ignore clicks and return to blue as
soon as that direction is available again. In international-only play,
both Mitspieler buttons stay grey because only one manager can play.

Hover over difficulty or mode to see starting funds, season ticket sales and which options each mode unlocks.

## Scope and current state

OpenBMH-Extended retains the Classic SDL2 interface and shared match calculations,
while extending the database, squad sizes, foreign club crests and country support.
This Beta supports one world for 1–4 managers with German and English clubs,
shared European competitions and separate national domestic cups. Its accepted
scope and remaining release gates are in [the implementation contract](docs/poc-1.2/IMPLEMENTATION.md)
and [status](docs/poc-1.2/STATUS.md); the release notes distinguish supported
actions from the remaining Beta limitations.

The earlier OpenBMH 1.1 Betas are available as clearly marked historical releases.
They predate the shared-career implementation and are not the new 1.0 Beta.
The formerly named 1.2 development work continues on this repository's `main`.
Internal `world12` names and the existing typed save/data identifiers remain for
compatibility; the project split does not rewrite saved data.

No original executables, databases, artwork, music or saved games are distributed
in this public repository. Use your own supported data. Code is GPL-3.0-only;
third-party notices and asset rights remain applicable. This independent project
is not affiliated with the original rights holders or football organizations.

## Running the game

Extract the complete archive for your operating system. The executable is
`OpenBMH.exe` on Windows and `OpenBMH` elsewhere. Place compatible Extended
`COMMUNITY.OBD` data beside it, or choose an explicit location:

```sh
./OpenBMH --data "path/to/extended-data" --save-directory "path/to/saves"
```

The finalized Extended data package contains the required runtime resources;
no launcher or original DOS executable is needed. The public runtime download
contains the graphical game and notices, without original game content.

Classic, historical 1.1 and original DOS saves are not converted into shared
careers. Use separate save directories. The separate `obdeddi` editor and
`openbmh_cli` developer console support the earlier Classic-profile data;
they do not edit or run the shared `WORLD12.JSON` career model.

Unpublished data marked `playable:false` is refused by normal startup.
Developers may explicitly use `--extended-dev` (`--world12-dev` is an alias)
with a prepared development dataset.

## Build from source

The following recipes build OpenBMH-Extended. They require Git, CMake 3.24 or newer and a C++20 compiler. The first configure fetches pinned open-source dependencies. Native build and package results are documented for each release; these instructions do not claim an untested platform result.

Clone the public repository, then run the commands for your system:

```sh
git clone https://github.com/Weyoune/OpenBMH-extended.git
cd OpenBMH-extended
```

### Windows

Install Visual Studio 2022 or its Build Tools with **Desktop development with C++**, a Windows SDK and CMake. From Developer PowerShell, using the Visual Studio generator:

```powershell
cmake -S . -B build-windows -G "Visual Studio 17 2022" -A x64
cmake --build build-windows --config Release
ctest --test-dir build-windows -C Release --output-on-failure
.\build-windows\Release\OpenBMH.exe --data "path/to/game" --save-directory "path/to/saves"
```

### Linux

On Debian or Ubuntu, install the compiler and development libraries. This example uses the default GTK3 file dialog backend:

```sh
sudo apt install build-essential git cmake ninja-build pkg-config libgtk-3-dev libx11-dev libxext-dev libxrandr-dev libxcursor-dev libxi-dev libxfixes-dev libxss-dev libasound2-dev libpulse-dev libgl1-mesa-dev libudev-dev
cmake -S . -B build-linux -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build-linux
ctest --test-dir build-linux --output-on-failure
./build-linux/OpenBMH --data "path/to/game" --save-directory "path/to/saves"
```

Use a newer CMake if your distribution ships a version older than 3.24. A Linux binary can still require system libraries such as GTK3; a ZIP is not a guarantee of portability across distributions.

### macOS

Apple's Command Line Tools supply the compiler and SDK; full Xcode is not required. Install CMake and Ninja separately, for example with Homebrew. On Apple Silicon:

```sh
xcode-select --install
brew install cmake ninja
cmake -S . -B build-macos -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES=arm64
cmake --build build-macos
ctest --test-dir build-macos --output-on-failure
./build-macos/OpenBMH --data "path/to/game" --save-directory "path/to/saves"
```

On Intel Macs omit the arm64 setting or select `x86_64`. These commands build terminal executables; they do not create a signed application bundle.

Game-data tests are optional: add `-DBMH_DATA="path/to/game"` when configuring to supply your own installation. The repository includes no original test data. See [BUILDING](docs/BUILDING.md) for test skips, system SDL2 and packaging details.

## Documentation and downloads

- [Extended development status](docs/poc-1.2/STATUS.md)
- [Project split and historical version names](docs/PROJECT_SPLIT.md)
- [Build details](docs/BUILDING.md), [architecture](docs/architecture.md)
- [Contributing](CONTRIBUTING.md), [compatibility decisions](docs/COMPATIBILITY.md)
- [Extended releases](https://github.com/Weyoune/OpenBMH-extended/releases)
- [Classic OpenBMH](https://github.com/Weyoune/openbmh)

Report Extended issues in this repository. Never attach original game files or
unredacted saved games to a public issue.

The supplied project start artwork is embedded at native resolution; see [start-screen artwork](docs/START_SCREEN.md). It replaces the original title image while the game continues to use your own original data and assets.
