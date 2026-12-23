# Spiele und Saisongrenzen

**Deutsch** · [English](07-spieltag.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Stufenuhr der Konsole ermöglicht es Managern, ein Live-Match zu inspizieren und durch die normalen Taktiken und Substitutionsaktionen einzugreifen. Beginnen Sie mit dem aktuellen Status, eigenen Paarungen und Statistiken; ein globales Spielfenster kann an einem Cup-Tag existieren, wenn ein bestimmter Manager keine Fixture hat.

`Step(minutes)` erweitert ein angefordertes Intervall. `Run(Halftime)` fordert die Halbzeitgrenze an, und `Run(End)` fordert die Fertigstellung. Es handelt sich um gemeinsame Taktbefehle: Bei mehreren Sitzen muss jeder erforderliche Sitz Bereitschaft einreichen. Setzen Sie den Befehl Clock Last in den Block. Lesen Sie die zurückgegebene Minute und Phase vor der nächsten Anfrage; fragen Sie niemals nach der Halbzeit, nachdem sie bereits vergangen ist. Wenn ein anderer Sitz zu einem Zwischenstopp vorrückt, prüfen Sie, ob der tatsächliche Zustand erreicht wurde, anstatt anzunehmen, dass das Ziel der vorherigen Anforderung erreicht wurde.

Eingriffe nur in ein Spiel, das tatsächlich das Team des Managers umfasst. Ein Manager ohne Fixture nimmt weiterhin an der gemeinsamen Taktbarriere teil. Produzieren Sie keine Substitutionen oder taktischen Mutationen, nur weil das Spiel eines anderen Teams läuft.

Status kann `matchday running, minute N` ohne neuen `# Window: Match`-Header melden. Fragen können eine Uhranforderung unterbrechen und zu einem anderen Manager gehören. Befolgen Sie die Fragenbesitzregeln in [syntax](01-grundlagen.de.md) und [client introduction](../CONSOLE_CLIENTS.de.md).

Überprüfen Sie an einem Saisonend-Desktop die fertige Tabelle und die Finanz- / Kaderposition, bevor Sie fortfahren. Ein historischer Finaltisch ist nicht selbst ein Übergang zum neuen Jahr. `State(Desk)` liefert den Phasen- und Saisonindex für Kunden, die die Grenze verfolgen müssen. Endliche Karrieren können in `GameEnd` beendet werden; senden Sie keine Vorabbefehle nach Abschluss weiter.

## Kommando-Index

Dieser Index enthält registrierte und reservierte Namen. `ListOptions` und `Help` aus dem laufenden Build bestimmen aktuelle Signaturen und Verfügbarkeit. Ein indizierter Befehl kann einen nicht unterstützten Kontext mit `E_ENGINE_GAP` ablehnen. Parameter behalten die Konsolennotation; `—` bedeutet keine.

### `Match`

| Befehl | Parameter | Zweck |
|---|---|---|
| `Step` | [minutes:int=1] | Lassen Sie die Uhr n Minuten laufen (Standard 1) |
| `Run` | [until:enum(Halftime,End)=End] | zur Halbzeit oder zum Ende des Tages laufen |
| `Pause` | – | Pause. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `Resume` | – | Resume. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowMatchStats` | [match:int] | Anzeiger: Punkte, Chancen, Karten, Zuschauer, Wetter |
| `Watch` | match:int | Watch. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `Substitute` | out:Player, in:Player | a Substitution: Ein Spieler geht, ein Bankspieler kommt |
| `SetFormation` | slot:int(1..8) | Nicht während eines Spiels (einzelne Spieler mit MovePlayer bewegen) |
| `MovePlayer` | player:Player, depth:int, lane:int | Platzieren Sie einen Starter auf einer anderen Position für den Rest des Spiels (ab Minute 3) |
| `SetTactic` | item:int(0..7), value:int | Ändern einer Taktikeinstellung während des Spiels (Item 0 beendet die D/O-Steuerung des Assistenten) |
| `ShowTactics` | – | die acht Taktikeinstellungen deines Teams in diesem Spiel |
| `SetMarking` | own:Player, opponent:Player | Set Marking. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetOrder` | player:Player, aspect:enum, value:int | Set Order. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `Open` | window:enum(Lineup,Tactics,Table,Fixtures,Settings) | Open. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowSquad` | – | Ihr Team auf dem Platz und auf der Bank |

### `Desktop|Lineup|Friendlies`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowNationalSquad` | – | National Squad zeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `NationalSquadAdd` | player:Player | National Squad Add. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `NationalSquadRemove` | player:Player | National Squad Remove. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `GameEnd`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowHighScore` | – | Zeigen Sie High Score. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `NewGame` | duration:int(1..5), difficulty:int(1..10), managers:int(1..4), mode:int(1..3), league:bool, world:bool | Neues Spiel. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `LoadGame` | filename:string | Load Game. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Desktop`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowSportschau` | [part:enum(Results,TimeBar,BestEleven,MatchdayOverview)] | Sportschau zeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
