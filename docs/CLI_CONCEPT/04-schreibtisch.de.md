# Desktop, Kalender und gespeicherte Spiele

**Deutsch** · [English](04-schreibtisch.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`Desktop` ist die Management-Wende. Lesen Sie `ShowDesk`, `ShowDate`, `ShowFinance`, `ShowOpponent` oder `State(Desk)`, bevor Sie Entscheidungen treffen. `Open(window)` navigiert zu einem verfügbaren Managementfenster. Einschränkungen hängen vom Spielmodus, der Rolle des Managers, der Phase und den anhängigen Fragen ab.

`Kickoff` übergibt die Kontrolle an den nächsten Manager oder startet die Kalenderverarbeitung, sobald alle erforderlichen Manager fertig sind. Es kann Informationen, Fragen, ein Spielfenster, eine Saisongrenze oder den nächsten Desktop erzeugen. Legen Sie es zuletzt in einer Charge und überprüfen Sie seine vollständige Antwort.

`Calendar` liest den aktuellen Zeitplan. `Mailbox` listet Nachrichten auf und unterstützt normale Keep/Lösche-Aktionen. Nachrichtenzeilen sind Snapshot-Referenzen; aktualisieren Sie sie nach einer Mutation. `LoadGame`, `SaveGame` und `NewGame.LoadGame` teilen Browserbefehle. Wählen Sie eine Datei aus und verwenden Sie die normale `Save`-Aktion; lösen Sie überschreiben / löschen Sie Fragen explizit. Speichern Sie nur einen engagierten Zustand, der von der Sitzung akzeptiert wird.

Desktop-Layout-Befehle sind für Auffindbarkeit aufgeführt. Einige Legacy-Layout-Operationen können `E_ENGINE_GAP` zurückgeben; das Erscheinen in diesem Index ist kein Anspruch darauf, dass jede Editorfunktion verfügbar ist.

## Kommando-Index

Dieser Index enthält registrierte und reservierte Namen. `ListOptions` und `Help` aus dem laufenden Build bestimmen aktuelle Signaturen und Verfügbarkeit. Ein indizierter Befehl kann einen nicht unterstützten Kontext mit `E_ENGINE_GAP` ablehnen. Parameter behalten die Konsolennotation; `—` bedeutet keine.

### `Desktop`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowDesk` | – | alle Displays des Schreibtisches |
| `ShowDate` | – | Datum, Wochentag, Saisontag, Ligarunde |
| `ShowFinance` | – | Saldo, Ersparnisse, Ticketpreis |
| `ShowFanStanding` | – | Mit den Fans stehen |
| `ShowLamps` | – | die zehn Warnleuchten |
| `ShowLastGames` | – | Die letzten sechs Spiele |
| `ShowOpponent` | – | Das nächste Spiel und der nächste Gegner |
| `ShowPositionCurves` | [own\|opponent] | Tabellenpositionen pro Spieltag |
| `ShowAutomation` | – | Die fünf Automatisierungen |
| `Open` | window:enum \| menu:int | Öffnen Sie ein Fenster (klicken Sie auf sein Symbol); siehe die Zeilen unten |
| `Key` | letter:enum(A..Z) | eine Taste auf dem Schreibtisch (G = Kickoff) |
| `SetTicketPrice` | price:int(8..25) | Ticketpreis (Preisskala) |
| `SetAutomation` | feature:enum(Lineup,Substitution,Tactics,Marking,Training), on:bool | eine der fünf Automatisierungen schalten (Lineup: a save formation 1-8) |
| `Kickoff` | – | Übergabe an den nächsten Spieler oder Start in den Tag |
| `OpenMailbox` | – | Öffnen Sie die Mailbox (Kicker) |
| `OpenDrawer` | – | Öffnen Sie die Menüleiste |
| `PullPlug` | – | Der Stecker: Beenden nach einer Frage |

### `Mailbox`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListMessages` | – | die Nachrichten dieses Managers (msg-Nummern für Keep/Delete) |
| `KeepMessage` | msg:int | Eine Nachricht halten / lassen Sie sie gehen (höchstens fünf) |
| `DeleteMessage` | msg:int | Eine Nachricht wegwerfen |

### `Desktop.Drawer`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListIcons` | – | Icons auflisten. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `MoveIcon` | window:enum, x:int, y:int | Icon verschieben. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenFolder` | folder:int(1..3) | Ordner öffnen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenTrash` | – | Offener Papierkorb. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `StoreIcon` | window:enum, folder:int(1..3) | Store Icon. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `RetrieveIcon` | window:enum | Retrieve Icon. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SaveMenuDesign` | file:string | Menü Design speichern. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `LoadMenuDesign` | file:string | Load Menu Design. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetTransparent` | window:enum, on:bool | Transparent setzen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `CloseDrawer` | – | Schließen der Schublade. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Calendar`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowCalendar` | [month:int(1..12)] | Kalender anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `LoadGame|SaveGame|NewGame.LoadGame`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListFiles` | – | Listendateien. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ChangeDirectory` | name:string | Change Directory. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ParentDirectory` | – | Parent Directory. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SelectFile` | name:string | Datei auswählen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `FileInfo` | name:string | Datei-Info. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `Load` | [name:string] | Load. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `Save` | [name:string], [overwrite:bool=false] | Save. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `DeleteFile` | name:string | Datei löschen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
