# Beispiele für kleine Konsolen

**Deutsch** · [English](12-beispiele.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Diese Fragmente veranschaulichen die Konsolensyntax. Es handelt sich nicht um eine aufgezeichnete Spielsitzung. Führen Sie jede nur im angegebenen Kontext aus und prüfen Sie die tatsächliche Antwort, bevor Sie einen abhängigen Block einreichen.

## Befehle entdecken

```text
ListOptions
Help
Status
go.
```

## Eine Laufkarriere inspizieren

```text
State(Desk)
State(Lineup)
Advice
go.
```

`State` erfordert eine Laufkarriere. Ein Manager-Client kann nur seine erlaubten eigenen Ansichten inspizieren. Lesen Sie zurückgegebenes IDs, bevor Sie Aktionen erstellen, die sich auf einen Spieler oder einen Club beziehen.

## Öffnen Sie ein Management-Fenster

Vom Desktop des aktiven Managers:

```text
Open(Tactics)
ListOptions
go.
```

Wählen Sie eine unterstützte Einstellung mit der zurückgegebenen Hilfe und schließen Sie dann das Fenster, bevor Sie den Zug beenden. Ein Befehl, der früher in einem fehlgeschlagenen Batch ausgeführt wurde, wird nicht rückgängig gemacht.

## Beheben einer Frage

Wenn die aktuelle Antwort die Frage ID 42 an diesen Manager adressiert und `No` als Option auflistet, wählt dieser Block sie aus:

```text
Answer(42, No)
go.
```

Die Zahl 42 ist illustrativ. Verwenden Sie immer die tatsächliche ID, Besitzer und Optionen. Wiederholen Sie nicht eine vorherige Antwort auf eine neue Frage.

## Beende einen Turn oder ziehe ein Match voran

Vom Desktop nach Abschluss der Managemententscheidungen:

```text
Kickoff
go.
```

Aus einem aktiven Spiel vor der Halbzeit:

```text
ShowMatchStats
Run(Halftime)
go.
```

Überprüfen Sie die zurückgegebene Minute und die aktuelle Phase, bevor Sie erneut fortfahren. Verwenden Sie `Run(End)` nach der Halbzeit. Bei mehreren Managern wartet die gemeinsame Uhr auf jeden erforderlichen Sitzplatz. Fragen können diese Anfragen unterbrechen.

## Bitten Sie einen Mailbox-Client zu warten

Nach dem Starten eines mehrsitzigen Servers, wie im [client introduction](../CONSOLE_CLIENTS.de.md) beschrieben, senden Sie `WaitTurn` gefolgt von `go.` mit `--send` an diesen Sitzplatz. Behalten Sie diese eine Anfrage an, bis ihre Antwort eintrifft. Starten Sie keinen zweiten Client für denselben Sitzplatz, nur weil der Server noch nicht geantwortet hat.
