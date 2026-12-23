# OpenBMH-Extended

## ![](docs/flag-de.svg) Deutsch  ·  [![](docs/flag-gb.svg) English](README.en.md)

**[Neue Features](docs/NEUE_FEATURES.md)**  ·  [Downloads](https://github.com/Weyoune/OpenBMH-extended/releases)  ·  [Installation](INSTALLATION.md)  ·  [Versionshinweise](docs/release/extended-1.0/RELEASE_NOTES.de.md)

**Extended 1.0 Beta 6** · [Änderungsverlauf](CHANGELOG.md) · [Entwicklerdokumentation](docs/INDEX.de.md)

## Die neuen Einstellungen

Die nummerierten Schalter haben Namen bekommen. Wähle links ein Thema und rechts die passende Option. **Weitere Einstellungen** blendet selten genutzte Themen ein und aus.

![Einstellungen – Allgemein](docs/settings-general.svg)

_Die Ansichten zeigen Beispielwerte aus dem Spiel. Die Anordnung stammt aus dem Spielcode. Schrift und Symbole sind nachgezeichnet._

Wie schnell soll die Spieluhr laufen? Bei „Wartezeit je Spielminute“ zeigt die Leiste unten die Dauer einer Pause an. Stufe 1 entspricht etwa 20 Millisekunden. Zeitregler haben zehn Stufen. Sobald du eine Grenze erreichst, verschwindet die entsprechende Plus- oder Minustaste. **Hilfe** öffnet die eingebaute Anleitung.

| Spieltag | Saison |
| --- | --- |
| ![Einstellungen – Spieltag](docs/settings-match.svg) | ![Einstellungen – Saison](docs/settings-season.svg) |
| Drei Wechsel eingestellt? Die Zahl gilt für Feldspieler. Der Torwart zählt separat. | Wer die DFB-Pokalauslosung ausblendet, überspringt nur die Ziehung. Der Pokal wird weiter ausgespielt. |

## Was ist neu gegenüber Bundesliga Manager Hattrick von 1994?

### Spielstart

Wähle Land, Verein, Kaderstärke und Startliga direkt auf dem Startbildschirm. Die Pfeile markieren Auswahlfelder, die Lupe öffnet die Vereinsliste. Hinweise erklären Schwierigkeit und Modus. Graue Plus- und Minustasten zeigen, wo die Auswahl endet.

### Karriere in Deutschland und England

Heute in Deutschland aufsteigen, nächste Saison in England trainieren. Bis zu vier Manager können im selben Spielstand Vereine in beiden Ländern führen und sich im Europapokal begegnen. Zum Saisonbeginn kannst du ein Jobangebot annehmen. Im Almanach findest du frühere Tabellen, Torjäger und Titel.

![Vereinswechsel von Deutschland nach England](docs/karriere.svg)

### Finanzen und Verträge

Geldbeträge tragen das Eurozeichen. **25.000 € (12)** zeigt Betrag und zwölf Monate Restlaufzeit getrennt an. Auch im Betreuerumfeld entfällt der überflüssige Punkt hinter dem Eurozeichen.

### Aktienkursfehler behoben

Bei niedrigen Kursen konnte eine negative Bewertung als große positive Zahl in die Berechnung eingehen. So wurde eine Aktie im Test von einem Kurstermin zum nächsten plötzlich mehr als 80-mal so teuer.

| Derselbe Testfall | Vorher | Nach der Kursberechnung |
| --- | ---: | ---: |
| Mit dem alten Fehler | 51 | 4.254 |
| Mit der Korrektur | 51 | 51 |

Der Mindestkurs von 30 und reguläre Aktiensplits bleiben erhalten. Bereits abgeschlossene Geschäfte bleiben gültig.

**[Alle Neuerungen mit Beispielen ansehen →](docs/NEUE_FEATURES.md)**

Diese Übersicht beschreibt `main`. Einige Verbesserungen am Startbildschirm kamen nach dem Beta-6-Download hinzu.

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
