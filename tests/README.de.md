# Tests ohne Spieldaten

**Deutsch** · [English](README.md) · [Dokumentation](../docs/INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Erstellen Sie alle Ziele und führen Sie CTest normal aus:

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DBMH_DATA=
cmake --build build --parallel 2
ctest --test-dir build --output-on-failure
```

Synthetische Tests generierten Dateiformate, Schriftarten und Paletten, JSON, Befehls-Parsing, Archive, Audio und Engine / UI-Regeln. Ihre Bytes und Nachrichten werden von den Tests verfasst. Datenabhängige Tests bleiben aufgeführt, melden jedoch **Skipped** mit dem Rückgabecode 77, wenn ihre externen Eingaben nicht konfiguriert sind. Ein übersprungener Test ist kein Beweis dafür, dass das entsprechende Spielfeature bestanden hat.

`BMH_DATA` hat keinen Standardinstallationspfad. Ein nicht vorhandenes Verzeichnis oder ein Verzeichnis ohne ausführbares Spiel ist ein Konfigurationsfehler; die Tests validieren den gelieferten Inhalt. `BMH_ENGLISH_DATA` wählt optional eine separat vorbereitete englische Installation für seine Datentests aus.

Einige Integrationstests benötigen auch extern gelieferte Savegames oder Referenzerwartungen. Keines ist hier verteilt. Ihre individuellen CMake-Cache-Optionen verwenden Namen wie `BMH_TEST_<TEST_NAME>_INPUT_1`; inspizieren Sie sie mit `cmake -LAH build`. `BMH_UI_REFERENCE_SAVE`, `BMH_UI_PREPARATION_SAVE`, `BMH_UI_SETTINGS_SAVE`, `BMH_STATISTICS_FINANCE_TEST_SAVE` und `BMH_REFERENCE` sind explizite optionale Referenzen. Fehlende erforderliche Referenzen überspringen den betroffenen Test, ohne nicht zusammenhängende synthetische Tests zu deaktivieren.

Das `BMH_TEST_INPUTS`-Verzeichnis liefert Helfereingaben mit neutralen Namen:

- `bank-deadline.fbm`, `bank-timer.fbm`, `bank-cup.fbm`
- `loan-return.fbm`, `human-transfer.fbm`, `national-pending.fbm`, `stadium.fbm`
- `format-start.fbm`, `format-players.tsv`, `format-matches.tsv`, `format-team-values.tsv`
- `tax-animation-script.bin`, `camp-label-colors.bin`
- `expected-text.tsv`

`expected-text.tsv` enthält einen `key<TAB>expected text`-Record pro Zeile, wobei die in der Testquelle angeforderten Schlüssel verwendet werden. `format-players.tsv` hält Whitespace-getrennte Spieler-ID, Zustand, Technik, Form, Alter, Position und Stärke. Die Übereinstimmungstabelle verwendet den Heimatnamen, den Auswärtsnamen, die Heimziele und die Auswärtsziele, die durch Tabs getrennt sind. Der Teamtisch enthält Team-ID, Zustand, Technik, Form, Moral und Stärke. Diese Referenztabellen müssen mit der externen Installation übereinstimmen und speichern; Ersetzen Sie keine leeren Dateien, um einen Pass zu erhalten. Referenzwerte, Spieltext und binäre Auszüge gehören außerhalb dieses Repositorys.

`BMH_TEST_CLI_TRANSCRIPTS` wählt externe Befehlsprotokolle für die vollständige Konsolenintegrationssuite aus. Das unabhängige `cli_parser_unit_tests` läuft immer noch ohne dieses Verzeichnis oder Spieldaten.

Wenn Sie einen Test hinzufügen, erzeugen Sie seine Halterung nach Möglichkeit aus einem kleinen dokumentierten Muster. Halten Sie die Checks für das installierte Spiel getrennt und registrieren Sie die erforderlichen Eingaben über `bmh_add_data_test`. Ein direkt aufgerufener Datentest muss auch den Rückgabecode 77 für eine nicht verfügbare optionale Eingabe verwenden, anstatt "übersprungen" zu drucken und den Erfolg zurückzugeben.
