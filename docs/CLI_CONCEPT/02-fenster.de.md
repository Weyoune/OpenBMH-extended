# Fenster und Navigation

**Deutsch** · [English](02-fenster.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Ein Konsolenfenster ist ein Sitzungskontext, kein separater Spielprozess. `Open(window)` tritt in ein verfügbares Fenster vom Desktop ein. Verschachtelte Editoren und Informationskarten kehren über `GoBack` zu ihren Eltern zurück. Ausstehende Fragen und gestufte Motoroperationen können die Navigation einschränken.

Ein Punkt in einem Fensternamen bezeichnet einen spezialisierten Kontext, zum Beispiel `Transfer.Negotiate`. Es bedeutet nicht, dass ein Client es direkt öffnen kann, ohne einen Spieler auszuwählen. Globale Befehle verwenden `*` im Katalog. `ListOptions` ist der zuverlässige Leitfaden für den aktuellen Kontext; eine auf dem Desktop erlaubte Operation kann während eines Live-Matches oder eines anderen Managers verboten sein.

Die folgenden Bezeichner treten im Befehlskatalog auf. Einige sind reserviert oder nur in bestimmten Modi verfügbar. Sie sind API-Namen, keine Garantie für die vollständige Unterstützung für jeden Originalbildschirm.

| Fenster | Bezugsnummer |
|---|---|
| `NewGame` | [Commands](03-start.de.md) |
| `NewGame.Select` | [Commands](03-start.de.md) |
| `NewGame.Select.Confirm` | [Commands](03-start.de.md) |
| `NewPlayer` | [Commands](03-start.de.md) |
| `Desktop` | [Commands](04-schreibtisch.de.md) |
| `Mailbox` | [Commands](04-schreibtisch.de.md) |
| `Desktop.Drawer` | [Commands](04-schreibtisch.de.md) |
| `Calendar` | [Commands](04-schreibtisch.de.md) |
| `LoadGame` | [Commands](04-schreibtisch.de.md) |
| `SaveGame` | [Commands](04-schreibtisch.de.md) |
| `NewGame.LoadGame` | [Commands](04-schreibtisch.de.md) |
| `LeagueTable` | [Commands](05-information.de.md) |
| `Fixtures` | [Commands](05-information.de.md) |
| `Strengths` | [Commands](05-information.de.md) |
| `TeamInfo` | [Commands](05-information.de.md) |
| `Achievements` | [Commands](05-information.de.md) |
| `OtherGames` | [Commands](05-information.de.md) |
| `IndoorTable` | [Commands](05-information.de.md) |
| `TopScorers` | [Commands](05-information.de.md) |
| `FairPlay` | [Commands](05-information.de.md) |
| `HighScore` | [Commands](05-information.de.md) |
| `Statistics` | [Commands](05-information.de.md) |
| `Lineup` | [Commands](06-verein.de.md) |
| `Lineup.Pitch` | [Commands](06-verein.de.md) |
| `Lineup.Order` | [Commands](06-verein.de.md) |
| `Lineup.Marking` | [Commands](06-verein.de.md) |
| `Lineup.SetPieces` | [Commands](06-verein.de.md) |
| `PlayerCard` | [Commands](06-verein.de.md) |
| `PlayerCard.Statistics` | [Commands](06-verein.de.md) |
| `Tactics` | [Commands](06-verein.de.md) |
| `Training` | [Commands](06-verein.de.md) |
| `TrainingCamp` | [Commands](06-verein.de.md) |
| `Transfer` | [Commands](06-verein.de.md) |
| `Transfer.Negotiate` | [Commands](06-verein.de.md) |
| `Transfer.Search` | [Commands](06-verein.de.md) |
| `Transfer.Poach` | [Commands](06-verein.de.md) |
| `Transfer.Offers` | [Commands](06-verein.de.md) |
| `Contracts` | [Commands](06-verein.de.md) |
| `Contracts.Negotiate` | [Commands](06-verein.de.md) |
| `Bank` | [Commands](06-verein.de.md) |
| `Bank.Account` | [Commands](06-verein.de.md) |
| `Bank.Savings` | [Commands](06-verein.de.md) |
| `Bank.Shares` | [Commands](06-verein.de.md) |
| `Bank.RealEstate` | [Commands](06-verein.de.md) |
| `Bank.Credit` | [Commands](06-verein.de.md) |
| `Stadium` | [Commands](06-verein.de.md) |
| `Stadium.Periphery` | [Commands](06-verein.de.md) |
| `Stadium.Data` | [Commands](06-verein.de.md) |
| `Advertising` | [Commands](06-verein.de.md) |
| `Environment` | [Commands](06-verein.de.md) |
| `Balance` | [Commands](06-verein.de.md) |
| `Toto` | [Commands](06-verein.de.md) |
| `Friendlies` | [Commands](06-verein.de.md) |
| `Reschedule` | [Commands](06-verein.de.md) |
| `Match` | [Commands](07-spieltag.de.md) |
| `GameEnd` | [Commands](07-spieltag.de.md) |
| `Settings` | [Commands](08-einstellungen.de.md) |
