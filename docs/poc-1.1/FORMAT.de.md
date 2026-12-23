# Classic-plus-1-Profil

**Deutsch** · [English](FORMAT.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Dieses Opt-in-Experimentprofil behält die klassischen Wettbewerbstypen und indexierten Kunstformate bei. Es ist kein DOS Patch. Die ursprüngliche ausführbare Datei wird nur gelesen; verifizierte Dimensionsdaten und der erweiterte Kalender werden im Speicher erstellt. Unmarkierte Installationen behalten klassische Dimensionen bei und bewahren Identität.

## Entdeckung und Dimensionen

`OBMHPROF.INI` enthält genau:

```ini
[OpenBMH]
profile=classic-plus-1
```

Unbekannte Schlüssel/Profile werden abgelehnt. Die deutsche ausführbare Datei und der Kalender sind erforderlich.

| Tabelle | Klassisch | Classic-plus-1 |
| --- | ---: | ---: |
| Ligagrößen, deutsche Divisionen | 18/18/18/18/18 | 18/18/18/18/18 |
| Spanien/England/Frankreich/Italien | 12/12/12/12 | 18/20/18/18 |
| Liga-Clubs | 138 | 164 |
| Nur Cup Clubs | 30 | 30 |
| Rekorde für Liga und Cup | 168 | 194 |
| Andere ausländische Clubs | 189 | 189 |
| Nationalmannschaften | 62 | 62 |
| Alle Club-/Ländereinträge | 419 | 445 |
| Spieler | 2,574 | 3,334 |
| Clubs mit 24 Roster Slots | 90 | 164 |
| Erster Marktslot | 2,928 | 3,936 |
| Erster nationaler Dienstplan-Slot | 3,072 | 4,080 |
| Erster Extra-Player-Slot | 3,096 | 4,104 |
| Laufzeitslots insgesamt | 3,150 | 4,158 |

Spielerkennungen verwenden immer noch zwölf Bit, wobei 4.095 für leer reserviert sind. **Ein absoluter Dienstplan ist kein Spielerkennzeichen**: erweiterte Hilfsschlitze überschreiten 4.095 und dürfen nicht maskiert werden. Club-Identifikatoren passen zu vorhandenen gepackten Clubfeldern und Crest-Selektoren passen zu neun Bits.

## Master-Datenbank und Artwork

Die Reihenfolge und Codierung der M3D-Tabellen bleiben unverändert. Kit-Selektoren mit allen Club- / Ländereinträgen; Kurznamen-Offsets und Hilfswörter mit Liga-Plus-Cup-Einträgen. Der Squad-Master hat vier Zeilen weniger als die Laufzeit, da temporäre Transferreihen während der Karriereinitialisierung eingefügt werden. Stringpools behalten unsignierte 16-Bit-Offsets. Importierte Namen verwenden ISO 646-DE, mit expliziter Transliteration von nicht unterstützten Buchstaben.

Das Vorbereitungsskript behält die ursprünglichen Spielerwörter und das ursprüngliche IDs, fügt zusätzliche Spieler hinzu und zeichnet das Source-to-Runtime-Club-Mapping auf. Bestehende zwölf-club-auslandskerne werden beibehalten; zusätzliche clubs werden nach der durch spendermittel ermittelten spielerstärke eingestuft. Daten von vermissten Personen werden nicht stillschweigend abgerufen oder erfunden. Jeder gelieferte Provenienz-/Fiktionsfeld-Notiz wird im privaten Importbericht aufbewahrt.

Die Wappen werden in 38 mal 38 Zellen von 304-mal 38 VGA-Blättern mit der mitgelieferten VGA-Palette eingepasst. Zur Laufzeit ist kein PNG/SVG-Decoder erforderlich. Transparenz ist Index Null für diese erzeugten Kammzellen. Vorhandene geschützte Kammzellen bleiben intakt. Wiederholte Original-Platzhalterbilder werden abgelehnt und nicht als echte Clubwappen gezählt. Fehlende Wappen verwenden explizit fiktionale Vektormonogramme, und dunkle monochrome Logos können eine leichte Kontrastvariante verwenden; beide werden pro Club aufgezeichnet. Asset-Quelle und Rechte-Anmerkungen bleiben getrennt von der GPL-Lizenz der Anwendung.

Das Offline-Vorbereitungs-Dienstprogramm akzeptiert lokale Pfade:

```sh
python3 -m venv asset-tools
asset-tools/bin/pip install Pillow CairoSVG
asset-tools/bin/python tools/poc/prepare_international.py \
  --source /path/to/supplied/german-game \
  --supplement /path/to/supplied/season.obw \
  --output /path/to/new/private-data
```

Das Ziel darf nicht existieren. Inputs werden nie überschrieben. Originalinhalte und private Importberichte müssen außerhalb von Bäumen, öffentlichen Quellen und CI-Artefakten bleiben.

## Speicher- und Speichergrenzen

Klassische Container behalten `V2.24`. Erweiterte Container verwenden `O1.1`, überprüft mit der ausgewählten Installation vor der Zustandsdecodierung. Die Tabellensequenz ist nach wie vor bekannt, mit zählabgeleiteten Größen für Club-Rekorde, Manager / Gegner-Geschichten, Wappen, Kits und Kurznamen-Offsets. Erweiterte getippte Tabellen dürfen nicht zu benachbarten Globalen in der Kompatibilitätsdarstellung für den Gastspeicher heranwachsen.

Der Ergebnisspeicher reserviert bereits neun Ligen mit 38 Runden und zehn Spielen pro Runde. Erweiterte Planung verwendet jede Liga eigene Fixture-Größe. Der gemeinsame ausländische Kalender liefert 38 Daten; jede Liga stoppt bei ihren eigenen 34 oder 38 Runden. Nationale Flaggen/Büchsen werden beibehalten. Dates sind eine experimentelle Kalenderpolitik, keine Behauptung über reale Fixtures.

## Verteilung

Öffentliche Artefakte enthalten die Implementierung, Build-Informationen und entsprechende Quellen. Die Community-Daten ZIP werden privat und separat aufbereitet; die vorhandenen Inhalte sind unverändert. Die stabile 1.0 Release Line wird nicht durch dieses POC ersetzt.
