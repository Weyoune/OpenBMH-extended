# OpenBMH-Extended

## ![](docs/flag-de.svg) Deutsch  ·  [![](docs/flag-gb.svg) English](README.en.md)

**[Neue Features](docs/NEUE_FEATURES.md)**  ·  [Downloads](https://github.com/Weyoune/OpenBMH-extended/releases)  ·  [Installation](INSTALLATION.md)  ·  [Versionshinweise](docs/release/extended-1.0/RELEASE_NOTES.de.md)

**Extended 1.0 Beta 6** · [Änderungsverlauf](CHANGELOG.md) · [Entwicklerdokumentation](docs/INDEX.de.md)

## Was ist neu gegenüber Bundesliga Manager Hattrick von 1994?

**Heute in Deutschland aufsteigen, nächste Saison in England trainieren.** In OpenBMH-Extended spielen bis zu vier Manager im selben Spielstand. Ihr könnt Vereine in beiden Ländern führen und euch im Europapokal begegnen.

[![Beispiel für einen Vereinswechsel von Deutschland nach England](docs/karriere.svg)](docs/NEUE_FEATURES.md#karriere)

| Neue Features | Was du im Spiel damit machen kannst |
| --- | --- |
| [Almanach und Wechsel](docs/NEUE_FEATURES.md#karriere) | Frühere Tabellen, Torjäger und Titel nachschlagen oder zum Saisonbeginn ein Jobangebot annehmen. |
| [Spielstart](docs/NEUE_FEATURES.md#spielstart) | Land, Verein, Kaderstärke und Liga direkt auswählen. Graue Tasten zeigen die Grenzen an. |
| [Einstellungen](docs/NEUE_FEATURES.md#einstellungen) | Schalter nach Namen und Thema finden, Spieltempo einstellen und die eingebaute Hilfe aufrufen. |
| [Finanzen](docs/NEUE_FEATURES.md#finanzen) | Eurobeträge und Vertragslaufzeiten leichter lesen. Ein alter Fehler bei den Aktienkursen ist behoben. |

**[Alle Neuerungen mit Beispielen ansehen →](docs/NEUE_FEATURES.md)**

Die Übersicht zeigt den Stand auf `main`. Einige Verbesserungen am Startbildschirm sind neuer als Beta 6.

## Classic oder Extended?

[OpenBMH Classic](https://github.com/Weyoune/openbmh) bildet die ursprünglichen Ligen nach und verwendet deine Originalinstallation. **Extended** erweitert Datenbank, Kader, Vereinswappen und Länderauswahl. Die Menüs im Spiel sind deutsch. Das Spiel nutzt die klassische SDL2-Oberfläche und die bewährten Spielberechnungen.

Die historischen Betas der Reihe 1.1 gehören zu Extended. Die Entwicklung aus dem früheren 1.2-Zweig läuft heute auf `main`. Daher findest du intern noch Bezeichnungen wie `world12`. [Zur Aufteilung der Projekte](docs/PROJECT_SPLIT.de.md)

## Spiel starten

Entpacke das vollständige Paket für dein Betriebssystem. Lege die passende Extended-Datei `COMMUNITY.OBD` neben `OpenBMH.exe` unter Windows oder `OpenBMH` unter Linux und macOS. Starte dann das Programm. Alternativ kannst du die Verzeichnisse angeben.

```sh
./OpenBMH --data "path/to/extended-data" --save-directory "path/to/saves"
```

Die Spieldaten sind separat erforderlich. Ein Launcher und die DOS-EXE entfallen. Verwende für Extended einen eigenen Speicherordner. Spielstände aus DOS, Classic und der alten 1.1-Reihe werden nicht übernommen.

[Installation und häufige Fragen](INSTALLATION.md) · [Bekannte Einschränkungen](docs/release/extended-1.0/RELEASE_NOTES.de.md)

## Aus dem Quellcode bauen

Du benötigst Git, CMake ab 3.24 und einen C++20-Compiler. Beim ersten Konfigurieren lädt CMake die festgelegten Abhängigkeiten herunter. Welche Plattformen tatsächlich getestet wurden, steht im jeweiligen Release.

```sh
git clone https://github.com/Weyoune/OpenBMH-extended.git
cd OpenBMH-extended
```

### Windows

Installiere Visual Studio 2022 oder die Build Tools mit der Workload „Desktopentwicklung mit C++“, einem Windows SDK und CMake. Öffne die Developer PowerShell.

```powershell
cmake -S . -B build-windows -G "Visual Studio 17 2022" -A x64
cmake --build build-windows --config Release
ctest --test-dir build-windows -C Release --output-on-failure
.\build-windows\Release\OpenBMH.exe --data "path/to/game" --save-directory "path/to/saves"
```

### Linux

Unter Debian oder Ubuntu nutzt dieses Beispiel GTK3 für den Dateidialog.

```sh
sudo apt install build-essential git cmake ninja-build pkg-config libgtk-3-dev libx11-dev libxext-dev libxrandr-dev libxcursor-dev libxi-dev libxfixes-dev libxss-dev libasound2-dev libpulse-dev libgl1-mesa-dev libudev-dev
cmake -S . -B build-linux -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build-linux
ctest --test-dir build-linux --output-on-failure
./build-linux/OpenBMH --data "path/to/game" --save-directory "path/to/saves"
```

Bei älteren Distributionen kann eine neuere CMake-Version erforderlich sein. Auch entpackte Programme benötigen unter Umständen Systembibliotheken wie GTK3.

### macOS

Installiere Apples Command Line Tools, CMake und Ninja. Das vollständige Xcode ist optional. Auf Apple Silicon verwendest du folgende Befehle.

```sh
xcode-select --install
brew install cmake ninja
cmake -S . -B build-macos -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES=arm64
cmake --build build-macos
ctest --test-dir build-macos --output-on-failure
./build-macos/OpenBMH --data "path/to/game" --save-directory "path/to/saves"
```

Auf Intel-Macs entfällt die arm64-Option oder du ersetzt sie durch `x86_64`. Das Ergebnis ist ein Terminalprogramm ohne signiertes App-Paket.

## Für Entwickler

- [Alle technischen Dokumente](docs/INDEX.de.md) · [Build und Tests](docs/BUILDING.de.md) · [Architektur](docs/architecture.de.md)
- [Entwicklungsstand](docs/poc-1.2/STATUS.de.md) · [Projektumfang](docs/poc-1.2/IMPLEMENTATION.de.md) · [Kompatibilität](docs/COMPATIBILITY.de.md)
- [Mitwirken](CONTRIBUTING.de.md) · [Fehler melden](https://github.com/Weyoune/OpenBMH-extended/issues)

Für Tests mit eigenen Daten gib beim Konfigurieren `-DBMH_DATA="path/to/game"` an. Entwicklungsdaten mit `playable:false` benötigen ausdrücklich `--extended-dev` oder `--world12-dev`. Der eigenständige Editor `obdeddi` und die Entwicklerkonsole `openbmh_cli` arbeiten mit dem älteren Classic-Profil. Beide unterstützen die gemeinsame Karriere in `WORLD12.JSON` nicht.

## Lizenz und Spieldaten

Der eigene Code steht unter [GPL-3.0-only](LICENSE). Beachte die [Hinweise zu Drittanbietern](THIRD_PARTY_NOTICES.de.md). Originalprogramme, Datenbanken, Grafiken, Musik und Spielstände werden hier nicht verteilt. Lade auch in Fehlerberichten keine Originaldateien oder unbereinigten Spielstände hoch. Das [eigene Startbild](docs/START_SCREEN.de.md) wird in seiner nativen Auflösung angezeigt. Das Projekt ist unabhängig von den ursprünglichen Rechteinhabern und Fußballverbänden.
