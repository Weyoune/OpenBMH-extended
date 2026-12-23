# Konsolenreferenz

**Deutsch** · [English](README.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`openbmh_cli --console` bietet eine fensterorientierte Befehlssprache über die gleiche Karrieresitzung, die vom Grafikspiel verwendet wird. Es unterstützt interaktive Nutzung, Skripte, unabhängige Manager-Clients und alternative Frontends. Es ist getrennt von dem kleineren [JSON request protocol](../protocol.de.md), das ohne `--console` ausgewählt wurde.

```sh
openbmh_cli --console --data "path/to/game" --saves "path/to/saves" --seed 1
```

Geben Sie `ListOptions` ein, dann `go.` auf seiner eigenen Zeile, um die aktuellen Befehle zu sehen. Verwenden Sie `Help` für Signaturen. Befehle werden beim Lesen von `go.` als Block ausgeführt; sie werden nicht nur durch Eingabe einer Zeile ausgeführt.

- [Syntax, output, errors and questions](01-grundlagen.de.md)
- [Windows and navigation](02-fenster.de.md)
- [Starting and loading careers](03-start.de.md)
- [Desktop, calendar and saved games](04-schreibtisch.de.md)
- [Tables and information](05-information.de.md)
- [Club management](06-verein.de.md)
- [Matches and season boundaries](07-spieltag.de.md)
- [Settings](08-einstellungen.de.md)
- [Text and edition handling](09-texte.de.md)
- [Client development and tests](10-agenten-und-tests.de.md)
- [Small examples](12-beispiele.de.md)
- [Alternative frontends](15-frontends.de.md)

Der [client and agent introduction](../CONSOLE_CLIENTS.de.md) erklärt den Transport von Postfächern und Sockeln sowie die Regeln für sicheres Eigentum. [commands.csv](commands.csv) ist ein maschinenlesbarer Befehls-/Fensterindex. Sein neunspaltiges Schema wird für vorhandene Werkzeuge beibehalten; deskriptive Provenienzspalten können leer sein, und Implementierungsmarker sind keine Laufzeitfähigkeitsabfrage. Die `ListOptions` und `Help` des laufenden Builds haben Vorrang vor diesem Index. Wiedererkannte Operationen können `E_ENGINE_GAP` immer noch zurückgeben, wenn ein erforderlicher Motorpfad nicht verfügbar ist.

Beispiele verwenden unabhängig geschriebene Namen und Platzhalterpfade. Das Repository liefert keine originalen Spielinhalte, Textkataloge oder aufgezeichnete Spielsitzungen.
