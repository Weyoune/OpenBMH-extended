# JSON Lines Anfrageprotokoll

**Deutsch** · [English](protocol.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`openbmh_cli` ohne `--console` bietet einen kleinen JSON Request Adapter für ein einzelnes `app::CareerSession`. Es liest ein JSON-Objekt pro Zeile und schreibt eine Antwort pro Zeile. `--text` ist eine interaktive Abkürzung für diesen Adapter. Die breitere fensterorientierte Konsole und ihr `--json`-Ausgang sind eine separate Schnittstelle; Verwenden Sie den [console reference](CLI_CONCEPT/README.de.md) für interaktive Fragen, Live-Matches und mehrere Manager-Clients.

```sh
openbmh_cli --data "path/to/game" --seed 1 --json
openbmh_cli --data "path/to/game" --seed 1 --json --log session.jsonl
openbmh_cli --replay session.jsonl --json
```

Eine Anforderung hat `cmd` und die Felder, die für diesen Befehl akzeptiert wurden. Mutationen tragen eine ganze Zahl `manager` und die aktuelle `revision`. Antworten enthalten `ok` und `revision`; Fehler fügen einen stabilen `error`-Code hinzu und können diagnostische `detail` enthalten. Eine abgelehnte veraltete oder ausländische Aktion darf den projizierten Staat nicht mutieren. Seed-Werte sind unsignierte 32-Bit-Dezimal- oder Hexadezimalwerte.

## Befehle

| Befehl | Felder | Verhalten |
|---|---|---|
| `help` | — | Maschinenlesbare Befehls- und Parameterliste. |
| `new` | `options`, `managers` | Schafft eine Karriere. Dieser Adapter akzeptiert genau einen Manager. `options` unterstützt `duration` (0–5), `difficulty` (0–9), `mode` (0–3), `league`, `world` und `managers:1`. Der einzelne Manager verfügt über `name`, `master_club`, optional `start_league`, `strength` (0–2) und `portrait` (0–11). |
| `load` | `path` | Laden Sie durch `CareerSession`; eine ausgefallene Last lässt die aktuelle Karriere aktiv. |
| `save` | `manager`, `revision`, `path`, optional `overwrite` | Speichert durch die Sitzung nach Überprüfung des aktuellen Managers und der Überarbeitung. |
| `status`, `desk` | — | Lesen Sie die Desktop-Projektion und ein kompaktes Statusobjekt. |
| `kickoff` | `manager`, `revision` | Ruft den vorhandenen Turn-Treiber über `dispatch_kickoff` an und geht zum nächsten Schreibtisch. Gibt Status- und verfügbare Desk/Audio-Ereignis-Metadaten zurück. |
| `results` | — | Lies die eigenen Ergebnisse des letzten abgeschlossenen Ereignisses; `kickoff` gibt auch dieses Objekt zurück. Ein Manager-Handoff oder ein leeres Ereignis hat keine neuen Ergebnisse. |
| `tactics`, `training` | — | Lesen Sie aktuelle Vorbereitungswerte. Das Lesetraining initialisiert oder berechnet es nicht neu. |
| `tactics.set` | Umschlag, `index` (0–7), `value` | Setzt eine unterstützte Taktik; Index 0 deaktiviert auch den Einstellungsassistenten. |
| `training.initialize` | Umschließung | Führt die normale First-Open-Initialisierung nur bei Bedarf durch. |
| `training.type`, `training.area` | Umschlag, `index`, `value` (1–3) | Ändert einen von 4 Typen oder 9 Bereichen, indem unterstützte Plangrenzen und Automatisierungskennzeichen validiert werden. |
| `training.intensity` | Umschlag, `row`, `value` (1–3) | Ändert den Spieler, der sich gerade in der ausgewählten Kaderreihe befindet. |
| `training.focus` | Umschlag, `row` | Zyklusse den Trainingsfokus dieses Spielers. |
| `training.auto` | Umschlag, `index` (0–4), `value` (0–1) | Schaltet ein Trainingsautomatisierungsbit um und validiert den erwarteten Wert und den sichtbaren Kontext. |
| `table` | `manager`, `league` (0–8) | Lies die ausgewählte Gesamttabelle der gesamten Saison in der Rangfolge der Engine mit Punktabzügen. Benötigt den aktiven Manager. |
| `mail` | `manager` (0–3) | Lies die ausgewählte Mailbox des Managers, sortiert nach Datum und physischem Slot. Markiert, behält oder löscht keine Nachrichten. |
| `camp.focus` | Hüllkurve, `focus` (4 ganze Zahlen) | Versendet eine Fokusänderung des Trainingslagers. |
| `camp.book` | Umschlag, `resort` (0–7) | Bucht das ausgewählte Camp. |
| `bank.deposit`, `bank.withdraw` | Hüllkurve, positiv `amount` | Bewegt sich Geld durch den Bankversand API. |
| `bank.shares.buy`, `bank.shares.sell`, `bank.tip` | Umschlag, `asset` (0–11), optional `count` | Verwendet den Banksender API. |
| `bank.fund.buy`, `bank.fund.sell` | Umschlag, `asset` (0–5), `count` (1–10) | Verwendet den Banksender API. |
| `stadium.open` | Umschließung | Öffnet die bestehende Stadionprojektion/Aktion. |
| `stadium.offer` | Umschlag, `object` (0-13) | Fordert das bestehende Peripherie-Zitat an. |
| `stadium.build`, `stadium.decline` | Umschlag, `object` (0-13), `price` | Verwendet den vorhandenen Stadion-Dispatch API. |
| `toto.submit` | Hüllkurve, `stake`, `tips` (11 Werte, jeweils 0–2) | Übermittelt über den bestehenden Toto-Shift API. |
| `quit` | — | Beendet die Eingangsschleife. |

`envelope` bedeutet ganzzahlige `manager` und `revision`. Dieser Adapter verwendet einen Manager, Slot 0; ein anderer Manager oder eine veraltete Revision wird abgelehnt. Ein fehlgeschlagenes `new` erstellt keine Sitzung. Ein erfolgreicher `load` startet eine neue CLI-Revisionssequenz.

Der Textmodus ist absichtlich schmaler: `help`, `new <master_club> <quoted name> [strength]`, `load <quoted path>`, `save <quoted path>`, `status`, `desk`, `kickoff`, `camp.book <resort>`, `results`, `tactics`, `tactics.set <index> <value>`, `training`, `training.initialize`, `training.type <index> <value>`, `training.area <index> <value>`, `training.intensity <row> <value>`, `training.focus <row>`, `training.auto <index> <value>`, `table <manager> <league>`, `mail <manager>`, Bankeinzahlung / Auszahlung / Aktie / Fonds / Tipp-Aktionen und `quit`. `help` druckt Parameterhinweise. Verwenden Sie den JSON-Modus für alle Optionsfelder, Lagerfokus, Stadion- und Toto-Anfragen sowie für Maschinenclients.

## Fehler und Umfang

Geschälter JSON, unerwartete Felder und ungültige Feldtypen geben `invalid_request` zurück. Unbekannte Operationen geben `unsupported_command` zurück; erkannte Operationen ohne Sitzungsadapter geben `career_session_api_unavailable` zurück. `help` beschreibt den Befehlssatz, der von diesem Adapter implementiert wird. Eine Operation kann auch durch ihre normale Phase, ihren Modus, ihren Manager oder ihre Regelprüfungen abgelehnt werden. Diese Ergebnisse dürfen nicht in erfolgreiche clientseitige Annäherungen umgewandelt werden.

Dieser Adapter stellt nicht die volle Mannschaft, den Kalender, die Finanzen, das Live-Match, die Frage / Antwort oder die Mehrsitzschnittstellen der Konsole zur Verfügung. Seine `new`-Operation erfordert einen Manager. Eine geladene Karriere unterliegt der tatsächlichen Fortsetzungs- und Revisionsprüfung der Sitzung; ein erfolgreiches Lesen allein ist kein Anspruch darauf, dass jede spätere Aktion in diesem Adapter verfügbar ist.

`table` gibt eigene Clubnamen, einen Club-Identitätsschlüssel, Laufzeitteam ID, Ränge, Spiele, Gewinne / Ziehungen / Verluste, Tore und Punkte zurück. Identitätsschlüssel, Laufzeitpositionen und Master-Datenbankindizes sind unterschiedlich. `mail` gibt eine Momentaufnahme von Postfach-Slots und Empfänger-/Haltemasken zurück. Halten ist nicht dasselbe wie Markierung lesen. Slot-Referenzen können sich ändern, wenn Nachrichten komprimiert werden und sind keine persistente Nachricht IDs.

## Log und Replay

`--log FILE` schreibt einen Header mit Protokollversion, Datenspeicherort und Seed, dann kanonische Request / Response-Datensätze. `--replay FILE` wiederholt diese Anfragen und meldet eine Fehlanpassung. Replay kann einen Pfad überschreiben, der von einer Speicheroperation aufgezeichnet wurde, also verwenden Sie ein isoliertes beschreibbares Speicherverzeichnis. Behalten Sie die gleichen kompatiblen Binärdaten beim Vergleich eines Laufs.

Das Protokoll enthält gelieferte Werte und Spielantworten, möglicherweise einschließlich proprietärer Texte oder persönlicher Pfade. Es ist kein verteilbarer Ersatz für Spieldaten, noch eine vollständige Serialisierung jedes versteckten Sitzungsmechanismus. Fügen Sie kein vollständiges Spielprotokoll an oder speichern Sie es in einem öffentlichen Problem; Bereiten Sie minimale unabhängig geschriebene Reproduktionsschritte vor.

Textfehler verwenden `ERROR <code>: <detail>`; erfolgreiche Textantworten verwenden `OK`. Der JSON-Modus sendet eine JSON-Antwort pro Anfragezeile aus. Transport Framing und Feldnamen sind Teil des API dieses Adapters; ausführbare Tabellenadressen sind nicht.
