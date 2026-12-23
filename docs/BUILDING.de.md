# OpenBMH kompilieren

**Deutsch** · [English](BUILDING.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Anforderungen: ein C++20 Compiler, CMake 3.24 oder neuer, Git und ein unterstütztes Build-Tool wie Ninja. Das CMake-Projekt holt SDL2, miniz, 7-Zip C-Decoder und nativefiledialog-erweiterte Quellen. Der Netzwerkzugriff wird bei der ersten Konfiguration benötigt, es sei denn, diese Abhängigkeiten werden lokal bereitgestellt. Nuked OPL3 ist im Quellbaum enthalten.

```sh
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build
ctest --test-dir build --output-on-failure
```

Der öffentliche Quellbaum enthält keine Spieldaten. Tests, die eine Spielinstallation erfordern, sind bedingt; konfigurieren Sie `-DBMH_DATA="path/to/game"`, um lokal verfügbare Daten zuzulassen. Private Saved-Game-Fixtures werden vom Projekt nicht geliefert. Lesen Sie die Testausgabe, um ausgeführte und übersprungene Prüfungen zu unterscheiden.

Die Hauptprogramme sind `OpenBMH` (grafisches Spiel) und `openbmh_cli` (Konsole und Protokoll). Einzelkonfigurationsgeneratoren legen sie in das Build-Verzeichnis; Multikonfigurationsgeneratoren fügen normalerweise ein Konfigurationsverzeichnis hinzu. Unter Windows haben sie das `.exe`-Suffix.

## Windows

Verwenden Sie eine MSVC-Umgebung mit C++20-Unterstützung und Windows SDK oder eine andere Toolchain, die ausdrücklich von der Build-Konfiguration des Projekts unterstützt wird. Von einem Entwickler PowerShell mit CMake und Ninja verfügbar:

```powershell
cmake -S . -B build-windows -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build-windows
ctest --test-dir build-windows --output-on-failure
```

Wählen Sie mit einem Visual Studio-Generator einen, der von Ihrem installierten CMake bereitgestellt wird, und fügen Sie `--config Release` / `-C Release` hinzu, um Befehle zu erstellen und zu testen. Native Dateidialoge und die Bereitstellung der Laufzeitbibliothek erfordern die SDK-Plattform und paketspezifische Prüfungen.

## Linux

Installieren Sie einen C++20 Compiler, Git, CMake, Ninja, pkg-config und die von SDL2 und dem Dialog-Backend benötigten Entwicklungspakete. Das Standard-Linux-Dialog-Backend verwendet GTK3. Zum Beispiel umfassen Debian-Familienentwicklungspakete `build-essential`, `cmake`, `ninja-build`, `git`, `pkg-config` und `libgtk-3-dev`; die ausgewählten Video-/Audio-Backends von SDL2 benötigen möglicherweise zusätzliche Entwicklungsbibliotheken.

Die oben genannten gemeinsamen Befehle bilden das gebündelte SDL2. Um stattdessen ein installiertes SDL2 CMake-Paket zu verwenden, konfigurieren Sie es mit `-DBMH_USE_SYSTEM_SDL2=ON`. Die Version und Backend-Konfiguration stammen dann aus dem installierten Paket.

## macOS

Die **Befehlszeilen-Tools von Apple sind ausreichend** für Compiler und SDK; die vollständige Xcode-Anwendung ist keine Voraussetzung für einen Befehlszeilen-Build. Installieren Sie die Tools mit `xcode-select --install` und installieren Sie CMake und Ninja separat. Auf einer Apple Silicon Maschine:

```sh
cmake -S . -B build-macos -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES=arm64
cmake --build build-macos
ctest --test-dir build-macos --output-on-failure
```

Verwenden Sie native Toolchain-/Abhängigkeitsarchitekturen konsistent. Ein Terminal-Ausführbarkeits- und ein Finder-Start-, signiertes `.app`-Paket sind unterschiedliche Ergebnisse. Die Befehle beschreiben die Build-Prozedur, nicht eine Behauptung, dass eine bestimmte Windows- oder macOS-Binärdatei die native Akzeptanz bestanden hat.

## Führen Sie mit Ihren Daten

```sh
build/OpenBMH --data "path/to/game" --save-directory "path/to/saves"
build/openbmh_cli --console --data "path/to/game" --saves "path/to/saves" --seed 1
```

Für die Weiterverbreitung sollten Sie [LICENSE](../LICENSE), [THIRD_PARTY_NOTICES.md](../THIRD_PARTY_NOTICES.de.md), die Volltexte in [licenses/](licenses/README.de.md) sowie die entsprechenden Quellen- und Build-Informationen, die von den jeweiligen Lizenzen benötigt werden, einschließen. Überprüfen Sie die tatsächlichen Bibliotheken in jedem Plattformpaket; statische SDL2 allein stellt nicht fest, dass jede Abhängigkeit statisch ist.

## Erstellen Sie die datenfreie CI-Submenge

`cmake --build build` kompiliert jeden Entwicklungshelfer und Test. Da keine privaten Integrationsdaten konfiguriert sind, erstellt CI beide Produkte und jede ausführbare Datei, auf die stattdessen tatsächlich von CTest verwiesen wird:

```sh
python3 tools/ci/build_runnable_tests.py --build build --config Release --parallel 2
ctest --test-dir build -C Release --output-on-failure
```

Tests, deren Eingaben nicht verfügbar sind, melden immer noch einen Sprung durch den normalen optionalen Datenhelfer; sie werden nicht als Durchläufe gezählt. Die Bereitstellung von Integrationsdaten während der Konfiguration führt dazu, dass ihre realen Programme automatisch in diese Build-Untermenge eingeben. Source-Export- und Build-Discovery-Checks werden separat in CI ausgeführt.
