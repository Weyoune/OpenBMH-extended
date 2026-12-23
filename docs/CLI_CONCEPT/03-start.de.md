# Starten oder Laden einer Karriere

**Deutsch** · [English](03-start.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Das Startup wechselt von `NewGame` zu `NewGame.Select` und bittet dann jeden ausgewählten Manager, seine Auswahl zu bestätigen. Verwenden Sie `ShowOptions` und `ListTeams`, um die aktuellen Werte und Master Club Referenzen zu erhalten. Gehen Sie nicht davon aus, dass der gleiche numerische Club den gleichen Inhalt in deutschen und englischen Installationen identifiziert.

`NewGame` legt die Dauer, Schwierigkeit, Managerzahl, Modus und Liga / Weltwahl fest. Die Teamauswahl zeichnet einen Managernamen, einen Club, eine Startliga, eine Kraftband und ein Porträt auf. `Confirm` öffnet eine Frage; Beantworten Sie ihre tatsächliche ID explizit. Beenden Sie mit mehreren Managern jede Auswahl, bevor der erste Desktop erscheint.

`OpenLoadBrowser` / `LoadGame` geben Sie normale speichern Laden. Pfade werden gegen den konfigurierten Save-Browser aufgelöst. Der Loader validiert die Format-/Versionskompatibilität; das Umbenennen eines nicht unterstützten Speichers oder das Ändern des Headers macht es nicht unterstützt. Hinzufügen eines Managers verwendet später `NewPlayer` und bleibt den Regeln der Laufkarriere unterworfen.

## Kommando-Index

Dieser Index enthält registrierte und reservierte Namen. `ListOptions` und `Help` aus dem laufenden Build bestimmen aktuelle Signaturen und Verfügbarkeit. Ein indizierter Befehl kann einen nicht unterstützten Kontext mit `E_ENGINE_GAP` ablehnen. Parameter behalten die Konsolennotation; `—` bedeutet keine.

### `NewGame`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowOptions` | – | zeigen die Optionen mit ihren aktuellen Werten |
| `NewGame` | duration:int(1..5), difficulty:int(1..10), managers:int(1..4), mode:int(1..3), league:bool, world:bool | Setzen Sie alle Optionen und fahren Sie fort (= rechte Maus) |
| `SetDuration` | duration:int(1..5) | 1-4 Jahreszeiten, 5 = endlos |
| `SetDifficulty` | difficulty:int(1..10) | Anzahl der Bälle |
| `SetManagers` | managers:int(1..4) | Menschliche Manager |
| `SetMode` | mode:int(1..3) | Palette von Desk-Funktionen |
| `SetLeagueMode` | on:bool | Ein-/Aus-Ligamodus |
| `SetWorldMode` | on:bool | Weltcup-Modus ein-/ausgeschaltet |
| `OpenLoadBrowser` | – | Öffnen Sie den Load Browser |
| `LoadGame` | filename:string | Laden Sie ein gespeichertes Spiel |

### `NewGame.Select`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListTeams` | [league:int \| tab:enum] | Clubs eines Picker-Tabs (Bundesliga ...) ZusätzlichB |
| `ListPortraits` | – | die zwölf Porträts und wer sie aufgenommen hat |
| `ListStrengths` | – | Die drei Clubstärken |
| `ShowSelection` | – | Die Auswahl dieses Spielers |
| `SetManagerName` | name:string(1..20) | Name des Managers (1-20 Zeichen) |
| `SetClub` | club:Club | der Club: club:<n> aus ListTeams oder "name" |
| `SetStartLeague` | league:enum(Bundesliga,SecondLeague,RegionalA,RegionalB,Oberliga) | Die Liga, um in |
| `SetStrength` | strength:enum(Upper,Middle,Lower) | Die Stärke des Klubs |
| `SetPortrait` | portrait:int(0..11) | Porträt des Managers |
| `SelectTeam` | managerName:string, club:Club, startLeague:enum, strength:enum, portrait:int | Setzen Sie alle fünf und bitten um Bestätigung |
| `Confirm` | – | Zeigen Sie die Zusammenfassung und fragen Sie "alle Details korrekt?" |

### `NewGame.Select.Confirm`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowSummary` | – | Die Auswahl dieses Spielers |

### `NewPlayer`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowNewPlayerOptions` | – | Neue Spieleroptionen anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetManagers` | managers:int(current..4) | Set Managers. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetDifficulty` | difficulty:int(1..10) | Schwierigkeitsgrad festlegen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `Confirm` | – | Confirm. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
