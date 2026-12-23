# Audiocontainer: `S/2000` bis `S/2003`

**Deutsch** · [English](SOUND.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`src/audio/container.cpp` validiert die Sound Container und Decodierungen, die an PCM Samples gebunden sind. `src/audio/original.cpp` implementiert den unterstützten Musiksequenzer, den OPL-Instrumentenpfad, den Sample-Kanal und den Effekt-Despatch. Audioressourcen und Instrumentenwerte stammen aus der Installation des Benutzers; keine sind hier verteilt.

## Behälterstruktur

| Offset | Größe | Bedeutung |
|---|---|---|
| 0 | 4 | `FORM`-Signatur |
| 4 | U32, kleiner Endianer | Angegebene Länge |
| 8 | 8 | `ALPTRAUM`-Typ |
| 16 | Variabel | Aufeinanderfolgende Brocken |

Jeder Teil hat ein vier Byte ID, eine kleine Endian u32 Nutzlastlänge und seine Nutzlast. Im Gegensatz zu Standard-gepolsterten IFF-Blöcken sind diese Blöckchen ohne Ausrichtungsbyte nebeneinander. Der Walker lehnt Überläufe ab und verlangt, dass der letzte Teil an der Dateigrenze endet.

Musikbanken enthalten `HEDR`, `SONG`, `TRCK`, `PART`, `INST` und `SAMP`-Blöcke. Die Effektbank verwendet `HEDR`, `SEFX`, `INST` und `SAMP`. Die übliche FORM-Länge schließt die ersten acht Bytes aus. Die unterstützte Effektvariante deklariert stattdessen die gesamte Dateigröße; diese Ausnahme wird nur mit ihrem validierten festen Blocklayout akzeptiert.

## PCM-Proben

Eine `SAMP`-Nutzlast beginnt mit zwei u16-Wörtern: einem Header-Feld und der Sample-Count. Each sample has a 16-byte descriptor followed by a shared unsigned eight-bit mono data area. Innerhalb eines Deskriptors:

| Offset | Art der Art | Bedeutung |
|---|---|---|
| 0 | u16 | Beginn relativ zum Datenbereich |
| 2 | u16 | Länge in Bytes |
| 8 | u16 | Probenrate |

`decode_sample` überprüft die Deskriptortabelle und die Sample-Grenzen, lehnt leere Samples ab und validiert die Rate. Die Konvertierung in signiertes sechzehn-Bit-PCM ist `(value - 128) * 256`.

## Sequenzierung und Auswirkungen

`SONG`, `TRCK` und `PART` bieten Sequenzreihenfolge und zeitgesteuerte Notizenereignisse; `INST` liefert Instrumenteneinträge. `OriginalSynth` plant die unterstützten Register- und Beispieloperationen mit einem deterministischen Audio-Tick. Nuked OPL3 macht den OPL-kompatiblen Registerstrom. Diese Audiouhr ist getrennt von Karriere-Zufallsgeneratoren und Spielzeit.

Die Effekttabelle hat ein Präfix mit vier Byte und sechzehn Byte Datensätze. Instrumentengestützte Effekte und sample-backed-Effekte verwenden getrennte Pfade. `decode_original_cue` allein unterstützt die direkte sample-backed Submenge; dies bedeutet nicht, dass der vollständige Synthesizer den Instrumentenpfad fehlt. Musik- und Effekteinstellungen steuern die Wiedergabe, während die tatsächliche Geräteverfügbarkeit zum Frontend gehört. Englische Audiokompatibilität bleibt vorbehaltlich der experimentellen Editionsgrenzen des Releases.

Sample-Domain-Ausgabeprüfungen legen das Decoderverhalten fest, nicht das Timing oder die hörbare Qualität eines physischen Audiogeräts. Plattform-Hören und Geräte-Checks sind separate Validierungsarbeiten.
