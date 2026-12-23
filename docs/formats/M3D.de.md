# Master-Datenbank: `M3D.MAN` / `M3E.MAN`

**Deutsch** · [English](M3D.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`load_database` in `src/formats/m3d.cpp` liest eine unverschlüsselte Sequenz von String-Pools und parallelen Tabellen. Zählungen werden von `DbCounts` geliefert, nicht in der Datei gespeichert. Die Standardwerte sind 419 Vereine, 2.574 Spieler, 168 Mannschaftsrekorde und ein Hilfsumfang von 3.096. Leser müssen sich auf diese Zählungen einigen; das Ändern einer Zählung ohne das Neuaufbauen abhängiger Tabellen definiert keine gültige neue Datenbank.

`C`, `P`, `T` und `A` sollen diese Zählungen bezeichnen. Die Stream-Order lautet:

| Größe | Inhalt |
|---|---|
| 4 × u16 | Bytelängen von Club-, Spieler-, Schiedsrichter- und Stadionnamenpools |
| `A + 50` Bytes | Spielerbonus/Flaggentabelle und Hilfseinträge |
| Summe der Poollängen | Vier aufeinanderfolgende NUL-getrennte Namenspools |
| `C` × u16 | Clubname wird in Pool 0 verrechnet |
| `P` × u16 | Spielername wird in Pool 1 versetzt |
| 100 Bytes | Hilfstisch |
| `T` × u16 | Tabelle der Hilfsmannschaft |
| `C` × u16 | Club Crest / Flag Wörter; niedrige neun Bits wählen Sie einen Crest |
| 251 + 189 + 50 + 419 + 168 Bytes | Fünf fest maßstabsgetreue Hilfstische |
| `2 * (A - 4) + 108` Bytes | Wörter der Squad-Liste |
| `P` × u32, dreimal | Drei parallele Player-Word-Tabellen |

Der Loader kontrolliert Grenzen und benötigt den vollständigen Verbrauch. Poolreferenzen sind Byte-Offsets; sie sind weder Club IDs noch Unicode-Indizes. Die Namenspools kommen auch in [savegame trailers](FBM.de.md) vor. Eine Karriere initialisiert und ordnet Teile der Datenbank neu an, so dass sich das Laufzeitteam IDs vom Master Club-Index unterscheiden kann.

## Spielerwörter

Ein Squad-List-Wort speichert einen Zwölf-Bit-Player ID und vier Flag-Bits. Spieler ID `0xfff` bedeutet kein Spieler. Die `Player`-Zubehörer in `src/formats/m3d.hpp` interpretieren die drei Wörter in der Reihenfolge der Dateien:

| Wort | Bits | Bedeutung |
|---|---|---|
| 1 | 0–6 | Formblatt |
| 1 | 7–13 | Technik |
| 1 | 14–20 | Zustand |
| 2 | 0–13 | Sieben zwei-Bit-Fähigkeiten: Teamplay, Speed, Schießen, Passieren, Anpacken, Freistoß, Ecke |
| 2 | 27–31 | Staatsangehörigkeit |
| 3 | 0–1 | Position: Torhüter, Verteidiger, Mittelfeldspieler, Vorwärts |
| 3 | 21–25 | Alter minus 16 |

Andere Bits tragen einen zusätzlichen Zustand oder bleiben von diesen Accessoren nicht interpretiert. Bewahren Sie sie beim Ändern eines unterstützten Feldes auf. Die Displaystärke ist `min((((form >> 3) + 94) * (technique + condition) / 100) / 2, 99)` mit der Ganzzahldivision in dieser Reihenfolge. Es ist ein abgeleiteter Wert, kein zusätzliches Datenbankfeld.
