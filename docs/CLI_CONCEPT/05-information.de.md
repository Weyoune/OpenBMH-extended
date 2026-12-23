# Tabellen und Informationsfenster

**Deutsch** · [English](05-information.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Informationsfenster zeigen Liga-Tabellen, Spielautomaten, Stärken, Spielerkarten, Ehrungen, andere Wettbewerbe, Kalender und Statistiken. Wählen Sie eine Liga oder einen Wettbewerb mit den Optionen der aktuellen Ansicht; vermeiden Sie die Annahme, dass alle Editionen den gleichen Namen oder die gleiche Turnierstruktur haben.

Die Master-Identität eines Clubs und die aktuelle Laufzeitposition unterscheiden sich. Verwenden Sie die für die beabsichtigte Aktion zurückgegebene Identität, anstatt eine Zeile aus einer anderen Tabelle wiederzuverwenden. Sortierung, Reichweite und Home/Away-Filter beeinflussen die aktuelle Ansicht; sie schreiben die gespeicherte Ergebnishistorie des Wettbewerbs nicht um.

`OpenPlayer` und `OpenTeamInfo` können verschachtelte Fenster erstellen. `GoBack` schließt das aktuelle Level, vorbehaltlich anhängiger Fragen. Nur lesende Berichte können außerhalb des unterstützten Modus oder der unterstützten Phase immer noch nicht verfügbar sein. Verwenden Sie `State(Table)`, wenn ein Client eine eigene strukturierte Ligatabelle benötigt.

## Kommando-Index

Dieser Index enthält registrierte und reservierte Namen. `ListOptions` und `Help` aus dem laufenden Build bestimmen aktuelle Signaturen und Verfügbarkeit. Ein indizierter Befehl kann einen nicht unterstützten Kontext mit `E_ENGINE_GAP` ablehnen. Parameter behalten die Konsolennotation; `—` bedeutet keine.

### `LeagueTable`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowTable` | [league:int(0..8)] | Tabelle (ohne Liga: die gezeigte) |
| `SetLeague` | league:int(0..8) | Zeigen Sie eine andere Liga |
| `ToggleEurope` | – | Europa umschalten. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetView` | view:enum(Total,Home,Away) | Set View. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetCriteria` | points:bool, goals:bool, goalsAgainst:bool | Kriterien festlegen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetRange` | all \| from:int, to:int | Set Range. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetPointsMode` | mode:enum(Normal,English) | Set-Points-Modus. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ComputerTip` | – | Computer-Tipp. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenFixtures` | – | Die Beschläge dieser Liga |
| `OpenStrengths` | – | Offene Stärken. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenTeamInfo` | club:Club | Open Team Info. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Fixtures`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowFixtures` | [league:int, matchday:int] | die angezeigte Seite (optional zuerst eine andere Liga / einen anderen Spieltag) |
| `SetLeague` | league:int(0..8) | Eine weitere Liga |
| `SetMatchday` | matchday:int | Gehe zu einem Spieltag |
| `NextMatchday` | – | Der nächste Spieltag (Pfeil) |
| `PreviousMatchday` | – | den vorherigen Spieltag (Pfeil) |
| `FindGame` | home:Club, away:Club | Finde Spiel. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `GamesOf` | club:Club | Spiele von. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `Page` | n:int | Page. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowPostponed` | – | Die verschobenen Spiele |
| `ComputerTip` | – | die Computerprognose für diese Seite |
| `OpenTable` | – | die Ligatabelle |
| `OpenStrengths` | – | Offene Stärken. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenTeamInfo` | club:Club | Open Team Info. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Strengths`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowStrengths` | [league:int] | Stärken zeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetLeague` | league:int(0..8) | Lege die Liga fest. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetCriteria` | fitness:bool, skill:bool, form:bool, morale:bool | Kriterien festlegen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetLines` | goalkeeper:bool, defence:bool, midfield:bool, attack:bool | Setzlinien. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetZeroValue` | – | Nullwert setzen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SortByAge` | on:bool | Sortieren nach Alter. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetPlayerFilter` | filter:enum(All,OnPitchOnly) | Set Player Filter. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenFixtures` | – | Offene Vorrichtungen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenTable` | – | Offene Tabelle. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenTeamInfo` | club:Club | Open Team Info. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `TeamInfo`

| Befehl | Parameter | Zweck |
|---|---|---|
| `OpenTeamInfo` | club:Club | Open Team Info. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowTeamSquad` | [view:enum(A,B)] | Die Mannschaft des Klubs |
| `ShowTeamStatistics` | [scope:enum(Home,Away,Total)] | Teamstatistiken anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetBroadcast` | club:Club, mode:enum(Dots,Headphones,Camera) | Set Broadcast. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowPlayer` | player:Player | Ein Spieler dieses Clubs |
| `CloseTeamInfo` | – | zurück zu dem Ort, an dem es geöffnet wurde |

### `Achievements`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowAchievements` | – | Erfolge zeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowCompetitionSeason` | competition:enum(League,DfbCup,European) | Show Competition Saison. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `OtherGames`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowCompetition` | [competition:enum, round:enum, matchday:int] | Show Wettbewerb. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetCompetition` | competition:enum(DfbCup,UefaCup,ChampionsLeague,CupWinners,World,SuperCup) | Wettkampf einstellen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetRound` | round:string | Set Round. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `NextMatchday` | – | Nächster Matchday. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `PreviousMatchday` | – | Vorherige Matchday. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `CompleteView` | – | Vollständige Ansicht. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenTeamInfo` | club:Club | Open Team Info. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `IndoorTable`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowIndoorTable` | – | Indoor Table anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenTeamInfo` | club:Club | Open Team Info. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `TopScorers`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowScorers` | [list:enum(Goals,Assists,Score), scope:enum(League,Managers)] | die besten zehn: Tore, Assists oder beides; ganze Liga oder Managerclubs |
| `SetList` | list:enum(Goals,Assists,Score) | TORSCHÜTZEN / VORLAGEN / SCORER |
| `SetScope` | scope:enum(League,Managers) | GESAMTE LIGA / NUR MANAGER |

### `FairPlay`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowFairPlay` | – | Fair Play zeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `HighScore`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowHighScore` | – | die Highscore-Liste und Ihre aktuelle Punktzahl |

### `Statistics`

| Befehl | Parameter | Zweck |
|---|---|---|
| `OpenView` | view:enum(Opportunities,AllTimeTable,SeriesRecords,Transfers,WorldCup,Winners,Charts,Finances,MinuteStats) | Open View. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowOpportunities` | [mode:enum(A,B,C,D)] | Möglichkeiten zeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowAllTimeTable` | [country:enum(Bundesliga,France,England,Spain,Italy)], [mode:enum(Absolute,Relative)] | Zeigen Sie All Time Table. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowSeriesRecords` | – | Serienaufzeichnungen anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowTransferHistory` | – | Transfer-Historie anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowWorldCupStats` | [nation:string] | Weltcup-Statistiken anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowWinners` | [competition:enum(League,DfbCup,ChampionsLeague,CupWinners,WorldCup,EuroCup,IndoorMasters,SuperCup)] | Show-Gewinner. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowCharts` | kind:enum(TablePosition,GateIncome,Balance,Strength,AdvertisingIncome,Assets), [mode:enum(Absolute,Relative)] | Charts anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowFinances` | – | Show Finanzen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowMinuteStats` | – | Minute Stats anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `*`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListLeagues` | – | Ligen mit Anzahl und Größe |
| `ListClubs` | [league:int] | Listenclubs. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
