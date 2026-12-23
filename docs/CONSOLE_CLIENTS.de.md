# Schreiben eines Konsolenclients oder -agenten

**Deutsch** · [English](CONSOLE_CLIENTS.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Konsole ist eine lokale Steuerungsschnittstelle für eine Laufkarriere. Menschliche Clients, Bots und alternative Frontends verwenden die gleichen Aktionen und Regelprüfungen. Beginnen Sie mit [the console reference](CLI_CONCEPT/README.de.md); Verwenden Sie die Laufzeit `ListOptions` und `Help`, anstatt einen Befehl von einem grafischen Label zu erraten.

## Wählen Sie einen Transport

Starten Sie für einen einzelnen Prozess `openbmh_cli --console --data "path/to/game" --saves "path/to/saves"`. Senden Sie Befehlszeilen auf stdin und beenden Sie jeden Block mit `go.`. `--json` bietet strukturierte Output-Records.

Starten Sie für separate Managerprozesse einen lokalen Mailbox-Server:

```sh
openbmh_cli --console --data "path/to/game" --saves "path/to/saves" --serve mailbox --seats 4 --seed 1
```

Ein Client sendet einen Block auf stdin an:

```sh
openbmh_cli --send mailbox/seat1 --timeout 3600
```

Der Client liefert immer noch eine abschließende `go.`-Linie. Die Sitzplätze sind mit 1-4 nummeriert und repräsentieren menschliche Manager-Slots, nicht das Laufzeitteam IDs. Reichen Sie für jeden Sitzplatz jeweils einen Antrag ein. Eine lang laufende `WaitTurn`- oder Match-Clock-Anfrage muss abgeschlossen werden, bevor ein anderer Client diesen Sitzplatz verwendet. Ein Timeout oder ein unterbrochener Shell-Client stellt nicht fest, dass der Server die Spielaktion abgebrochen hat.

Alternativ bindet `--listen PORT --seats N` einen lokalen Socket auf `127.0.0.1`. Eine Verbindung wählt `SEAT k` aus, wenn Sitze aktiviert sind. Blöcke enden mit `go.` und Antworten mit einer Zeile, die nur `.` enthält. Behalten Sie einen Verbindungs- / Anforderungsbesitzer pro Sitzplatz. Siehe `--help` für unterstützte Kombinationen von Transport- und Protokolloptionen.

## Track Ownership und die gesamte Antwort

Behalten Sie den aktuellen Sitz, das Fenster, die Manager- / Clubidentität, die Phase und die anhängige Frage / den Herausgeber. Parse die gesamte Antwort, bevor Sie die nächste Aktion auswählen. Eine Frage kann in Informationen ankommen, die während des Zuges eines anderen Managers oder eines ausgesetzten Kalendervorschusses erzeugt werden. Passen Sie den Empfänger der Frage an diesen Client an; antworten Sie mit der tatsächlichen ID- und aufgelisteten Option.

Der Sitz-Hub kann einer Antwort mit Informationen vorangehen, die gesammelt wurden, während andere Manager spielten. Verwechseln Sie einen alten Desktop in diesem Feed nicht mit der aktuellen Projektion. Behalten Sie Fragen und Fehler aus der vollständigen Antwort, dann verwenden Sie den aktuellen eigenen Zustand für Finanz-oder Kaderentscheidungen. Ein neuer Fenster-Header wird nicht nach jeder Operation ausgegeben. Status kann stattdessen `matchday running, minute N` melden.

Verwenden Sie `WaitTurn`, wenn ein anderer Sitzplatz die Verwaltung besitzt. Auf einem Desktop, eine kurze Charge von unabhängigen Entscheidungen anwenden, dann `Kickoff` zuletzt setzen. Überprüfen Sie nach Aktionen, die eine Frage öffnen, einen Vertrag aushandeln oder die Bedeutung einer Zeile ändern. Unbekannte Fragen erfordern eine Richtlinienentscheidung; `GoBack` kann einen Standard festlegen oder einen Editor abbrechen und darf nicht als generische Bestätigung verwendet werden.

## Gemeinsame Übereinstimmungen und Kalendergrenzen

In einem gestuften Spiel nehmen `Run` und `Step` an einer Barriere über die erforderlichen Sitze teil. Setzen Sie den Befehl Clock last. Lesen Sie die zurückgegebene tatsächliche Minute und Phase, bevor Sie einen anderen Stopp auswählen; fordern Sie nach dieser Grenze keine Halbzeit an. Ein Manager ohne Fixture nimmt immer noch an der Barriere teil, sollte aber keine Auswechslungen oder taktischen Änderungen für das Spiel eines anderen Teams vornehmen.

Fragen und inszenierte Angebotseditoren können eine Kalenderoperation aussetzen. Beenden Sie die Frage / den Herausgeber, bevor Sie einen weiteren Vorschuss anfordern. Sobald eine Antwort-Uhranforderung ohne Fortbewegung zurückkehrt, prüfen Sie, warum, bevor Sie eine weitere Bereitschaftsanforderung senden; Blindwiederholung einer Mutation kann einen Effekt duplizieren.

Eine nützliche automatisierte Politik überprüft Budget, Werbung, Verträge, Verfügbarkeit und Taktik in bewussten Abständen, mit expliziten Regeln und Grenzen. `Advice` liefert Beobachtungen, keine vollständige Strategie. Zählen Sie die tatsächlichen `season_index`-Änderungen und inspizieren Sie `phase` am Jahresende; eine historische Tabelle oder Zusammenfassung stellt keine weitere abgeschlossene Saison dar.

## Reproduzierbarkeit und Wiederfindung

Notieren Sie die Binärversion, Datenedition, Seed, Zeitmodus und die genauen eingereichten Blöcke, wenn eine reproduzierbare Sitzung wichtig ist. Der Seed allein ist unzureichend, wenn die anfängliche Speicher-, Daten- oder Befehlsreihenfolge unterschiedlich ist. `--log`, `--replay` und, für unterstützte Mehrsitzer-Sitzungen, `--resume` bieten Ausführungsaufzeichnungen; eine Wiederholung muss kompatible Eingaben verwenden.

Bewahren Sie eine unabhängige Eingangsbestätigung auf. Mailbox-Anfragedateien sind Transportzustand: Eine gespeicherte Anfrage kann in `WaitTurn` umgeschrieben werden, einschließlich einer ursprünglich als Taktbefehl gesendeten Anfrage. Eine solche Datei ist kein Beweis dafür, was zuerst gesendet wurde. Bewahren Sie Antworten und Rohbytes vor der Decodierung der Diagnose auf. Veröffentlichen Sie keine Protokolle, die proprietären Spieltext, Speicher oder persönliche Daten enthalten.

Verwenden Sie zum Neustart eine neue Mailbox, pinnen Sie die beabsichtigte Binärdatei an und überprüfen Sie die wiederhergestellte aktuelle Phase, den Manager und den anstehenden Betrieb. Nehmen Sie nicht stillschweigend eine alte Clientanfrage an oder führen Sie zwei Prozesse gegen denselben Sitzplatz aus. Normale gespeicherte Spiele und Wiederholungen sind die unterstützten Ausgangspunkte; das Bearbeiten des nativen Zustands, um eine Frage zu überwinden, besiegt die Eigentumsüberprüfungen, die der Client ausüben soll.
