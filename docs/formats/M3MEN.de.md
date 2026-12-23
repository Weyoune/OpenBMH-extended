# Desktop-Layout: `.MEN`

**Deutsch** · [English](M3MEN.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Ein Desktop-Layout besteht aus 864 Bytes: 54 Einträge von 16 Bytes, ohne Kopfzeile oder Verschlüsselung. `src/ui/desk_state.cpp` interpretiert die Liste. Neue Karrieren initialisieren Manager-Slots aus dem Layout der Installation; gespeicherte Karrieren behalten ihre Layouts in [FBM](FBM.de.md) bei.

Entry Zero ist der Listenkopf. Byte 5 enthält den ersten sichtbaren Eintrag; jeder folgende Eintrag verwendet Byte 5 für seinen Nachfolger und Byte 6 für seinen Vorgänger. Index Null beendet eine Kette und `0xff` bezeichnet einen nicht gelisteten Eintrag. Der Leser prüft Indizes und erkennt Zyklen.

| Verrechnung innerhalb des Eintrags | Art der Art | Bedeutung |
|---|---|---|
| 0 | u16 | Horizontalkoordinate; Bit `0x1000` verbirgt den Eintrag |
| 2 | u8 | Vertikale Koordinate |
| 3 | u8 | Breite |
| 4 | u8 | Höhe |
| 5 | u8 | Nächster Eintrag |
| 6 | u8 | Vorherige Einträge |
| 7–11 | Bytes | Reserviert |
| 12 | u8 | Art der Positionen |
| 13 | u8 | Schubladenzustand; Bit 7 zeigt offen |
| 14–15 | Bytes | Reserviert |

Icon-Typen besetzen 0-29; Schubladen-Typen besetzen 50-72. Der grafische Client entscheidet, welche Arten er anzeigen kann und welche Aktionen im aktuellen Modus verfügbar sind. Eine Typennummer ist kein Konsolenfenster ID. Nicht erkannte oder inaktive Layoutdaten dürfen nicht als ausführbare Aktion interpretiert werden.
