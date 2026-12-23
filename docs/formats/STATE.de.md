# Interpretation des gespeicherten Spielzustands

**Deutsch** · [English](STATE.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der [FBM container](FBM.de.md) enthält Zustandsblöcke fester Ordnung anstelle eines selbstbeschreibenden Objektgraphen. `src/formats/savestate.cpp` definiert das physische Layout; `src/game/state.hpp` und `state.cpp` bieten semantische Accessoren. Behalten Sie diese Implementierungen als die einzige Quelle der Wahrheit beim Hinzufügen eines Feldes.

## Aufzeichnungen des Betriebsleiters

Fünf Kompatibilitäts-Slots verwenden 2.828-Byte-Datensätze. Nicht jeder Slot stellt einen spielbaren Manager dar. Wichtige Offsets innerhalb jedes Datensatzes sind:

| Rekordversatz | Art der Art | Bedeutung |
|---|---|---|
| `0x0a8` | Feste Zeichenfläche | Name des Betriebsleiters |
| `0x290` | i16 | Runtime Team ID; ein Sentinel repräsentiert keinen Club |
| `0x314` | i32 | Barmittel in den Währungseinheiten des Motors |
| `0x748` | i32-Array | Erste Einkommensrechnungstabelle |
| `0x85c` | i32-Array | Zweite Einkommensrechnungstabelle |

Finanzprognosen können berechnete Ausgaben enthalten; rohe Buchungstabellen geben nicht allein den gesamten Bilanzbildschirm wieder. Eine angezeigte Währungsumrechnung ist keine Änderung der gespeicherten Arithmetik.

Andere Blöcke behalten Desktop-Layouts, Einstellungen, Formationskoordinaten, Taktiken, Transfers, Kreditbücher, Kalenderzustand, Ergebnisse, Spielerwörter und Namensversätze. Die Laufzeit des Darlehens wird getrennt vom Sentinel eines Spielers gehalten; ein Sentinel darf nicht als echter Vertrag aus mehreren Jahrhunderten gelesen werden.

## Kennung und Zeitplan

Master Club Indizes, Club-Name Pool Offsets, Runtime Team IDs, Spieler IDs und Squad-Reihen sind eindeutige Identifikatoren. Initialisierung kann Clubs zwischen Laufzeitpositionen mischen. Beförderung und Abstieg können diese Positionen wieder ändern. Verwenden Sie die aktuellen Projektionen einer Sitzung, um die Identität aufzulösen, anstatt eine Laufzeitreihe über eine Saisongrenze hinweg zu halten.

Die Basisliga-Struktur enthält fünf achtzehn-Team und vier zwölf-Team-Reihen. Ein Ergebnisbyte packt Heimtore in der hohen Nibble und Auswärtstore in der niedrigen Nibble; `0xcc` bezeichnet ein ungespieltes Ergebnis. Der Zeitplan kombiniert runde Vorlagen mit dem aktuellen Kalender- und Wettbewerbszustand. Tabellen enthalten zusätzlich Abzüge und ausgewählte Wettbewerbsregeln; Kunden sollten eine Tabellenprojektion anfordern, anstatt eine aus Rohergebnissen abzuleiten.

Serialisieren Sie keine Frontend-Fähigkeiten, Zeiger, Callback-Besitzer oder fordern Sie IDs nicht in diesen Kompatibilitätszustand an. Session Staging und Rollback müssen den zugehörigen Laufzeitzustand und beide [random streams](../RNG.de.md) enthalten, nicht nur ausgewählte Byte-Arrays.
