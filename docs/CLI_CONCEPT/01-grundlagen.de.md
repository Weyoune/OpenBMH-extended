# Konsolensyntax und Antworten

**Deutsch** · [English](01-grundlagen.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Konsole führt Befehlsblöcke gegen eine Karrieresitzung aus. Starten Sie es mit `openbmh_cli --console --data "path/to/game" --saves "path/to/saves"`. Diese Sprache unterscheidet sich von dem engeren JSON-Anforderungsprotokoll, das ohne `--console` verwendet wird.

## Input

Setzen Sie einen Befehl auf jede Zeile und beenden Sie den Block mit `go.` auf einer eigenen Zeile. `clear.` verwirft einen nicht ausgeführten Block. Leeren Linien und Linien, die mit `//` beginnen, werden ignoriert. Befehle werden in der Reihenfolge ausgeführt; ein Fehler stoppt die verbleibenden Befehle. Frühere erfolgreiche Aktionen bleiben engagiert: Ein Block ist keine Transaktion.

Die Befehlssyntax ist `[@player] Name(argument, name=value)`. Das Präfix des Spielers verwendet die Sitze 1-4. Namen ignorieren Fall, Punkte und Unterstriche. Argumente können positionell sein, gefolgt von benannten Argumenten; Anführungszeichenfolgen, die Leerzeichen, Kommas oder Interpunktion enthalten. Entfliehen Sie einem wörtlichen Zitat oder Backslash mit einem Backslash. Integerwerte können Unterstriche als Trennzeichen verwenden. Boolesche Werte umfassen `true`/`false` und `on`/`off`. Parametertypen und akzeptierte Enum-Werte werden vor dem Absenden einer Aktion überprüft.

Verwenden Sie `id:n` für einen Spieler ID, wenn akzeptiert, `slot:n` für eine aktuelle Kaderposition und `club:n` für eine Master-Club-Referenz. Reihen und Slots sind temporäre Referenzen. Spieler IDs, Master Club Indizes, Runtime Team IDs und Name-Pool Identitätsschlüssel sind unterschiedliche Domains. Erhalten Sie die entsprechende Referenz aus der aktuellen Liste oder Zustandsansicht.

## Antworten

Textzeilen tragen eine führende Klasse: `#`-Status, `>`-Befehlsoption, `|`-Tabellenzeile, `+`-Erfolg, `!`-Fehler, `?`-Frage, `i`-Informationen, `~`-Match-Event und `c`-Chat. Status-Header werden bei Bedarf ausgegeben; das Fehlen eines neuen Headers bedeutet nicht, dass das Fenster oder die Übereinstimmung beendet ist. Lesen Sie den endgültigen Status und alle dazwischenliegenden Frage- / Fehlerzeilen.

`--json` im Konsolenmodus sendet strukturierte Zeilendatensätze mit `class`, `window`, `player`, `text` und optional `data` aus. Dies ist die strukturierte Darstellung der Konsolenausgabe, nicht das eigenständige Anforderungsprotokoll. Bevorzugen Sie es über das Parsen übersetzter Prosa. Legacy-Spielstrings können immer noch Codierungsbeschränkungen aussetzen; behalten Sie Rohbytes bei, wenn Sie ein Decoderproblem melden.

## Fragen und Eigentum

Eine Frage hat ein ID, einen Empfänger und aufgelistete Optionen. Antworte mit `Answer(id, option)`, indem du das tatsächliche ID und die Option aus der Antwort verwendest. Nur der Besitzer kann darüber entscheiden. Eine Frage kann während des Zuges eines anderen Managers oder während des Voranschreitens der gemeinsamen Match-Uhr auftreten. `GoBack` kann den Standard einer Frage auswählen oder einen Editor abbrechen; es ist kein harmloser Ersatz für eine explizite Antwort.

`ListOptions` und `Help` beschreiben den aktuellen Build. Häufige Fehler sind `E_BAD_ARGUMENT`, `E_NOT_IN_WINDOW`, `E_NOT_YOUR_TURN`, `E_PENDING_QUESTION`, `E_RULE`, `E_MODE_LOCKED`, `E_PHASE_LOCKED`, `E_IO` und `E_ENGINE_GAP`. Ein anerkannter Name garantiert nicht, dass jeder Modus oder Pfad implementiert ist. Bewahren Sie einen unerwarteten Fehler und überprüfen Sie den Zustand, bevor Sie entscheiden, ob Sie es erneut versuchen möchten.

Der [client introduction](../CONSOLE_CLIENTS.de.md) deckt Transport, Turn Ownership, sicheres Batching und Wiederholung ab.

## Kommando-Index

Dieser Index enthält registrierte und reservierte Namen. `ListOptions` und `Help` aus dem laufenden Build bestimmen aktuelle Signaturen und Verfügbarkeit. Ein indizierter Befehl kann einen nicht unterstützten Kontext mit `E_ENGINE_GAP` ablehnen. Parameter behalten die Konsolennotation; `—` bedeutet keine.

### `*`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListOptions` | [command:string \| all] | Befehle hier möglich; ListOptions(all) zeigt auch gesperrte |
| `GoBack` | – | rechts Maustaste: eine Ebene zurück, sonst nichts |
| `Chat` | [to:int], text:string | Nachricht an alle, oder an einen Spieler (0 = nur das Protokoll) |
| `ChatLog` | [count:int=20] | Die letzten Chat-Nachrichten |
| `Answer` | id:int, option:enum | Beantworten Sie die offene Frage |
| `Status` | – | Fenster, Player und ein kurzer Überblick |
| `State` | view:enum(Desk,Table,Lineup,Mailbox,Bank,Market,Advertising,Contracts,Stadium,Toto,Training,Camp) | die vollständige Projektion einer Ansicht als strukturierte (JSON) Daten |
| `Advice` | – | Situationen, die jetzt eine Entscheidung brauchen: Form, Kader, Verträge, Werbung, Geld |
| `Scoreboard` | – | alle menschlichen Manager: Liga, Platz, Punkte, Balance, Stärke der besten Elf |
| `Help` | [command:string] | Befehlsreferenz (alle Fenster) |
| `Quit` | [force:bool=false] | Beenden Sie die Sitzung (fragen Sie zuerst während eines Spiels) |
| `HarnessState` | [path:string] | Harness State. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `HarnessHash` | – | Harness Hash. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `HarnessInvariants` | – | Harness Invarianten. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `HarnessAutopilot` | player:int(1..4), policy:enum(Default,Saver,Spender,Random,Off) | Autopilot nutzen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `HarnessFast` | matchdays:int, [until:enum(Matchday,Season,GameEnd)] | Harness Fast. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `HarnessCoverage` | – | Nutzungsdeckung. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `HarnessSeed` | – | Harness Seed. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `HarnessExpect` | text:string | Harness Expect. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
