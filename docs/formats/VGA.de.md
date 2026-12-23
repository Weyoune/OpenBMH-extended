# Indexierte Bitmap: `.VGA`

**Deutsch** · [English](VGA.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`src/formats/vga.cpp` dekodiert acht-Bit-Palettenindizes aus einem kontinuierlichen Run-Längen-Stream. Koordinaten verwenden einen links oben liegenden Ursprung.

| Offset | Art der Art | Bedeutung |
|---|---|---|
| 0 | u16 | Breite |
| 2 | u16 | Höhe |
| 4 | u32 | Kodierte Länge, einschließlich eines Schleppbytes |
| 8 | Bytes | Kodierter Pixelstrom |

Für ein Kontrollbyte `c >= 0x80` wiederholen Sie das folgende Byte `c - 0x7f`-mal. Andernfalls kopieren Sie die nächsten `c + 1`-Bytes. Die Dekodierung wird über Zeilengrenzen hinweg fortgesetzt, bis `width * height`-Indizes erstellt wurden. Der Loader weist abgekürzte Daten ab und benötigt danach genau ein Byte, um im deklarierten Stream zu bleiben. Ein Lauf, der die Pixelzahl überschreitet, wird vom Decoder beschnitten.

Die Standardfarben stammen von [M3PC.COL](COL.de.md). Bestimmte Vollbildressourcen fügen dem codierten Stream eine 768-Byte-Palette hinzu; Anrufer, die diese Ressourcen laden, müssen diese Palette separat auswählen. `decode_vga` selbst gibt Indizes zurück und interpretiert keine angehängten Palettendaten.

Crest-Blätter verwenden 38 mal 38 Pixelzellen, acht pro Blatt. Für ein neun-Bit-Wappen ID ist die Dateinummer `id >> 3` und die horizontale Zelle `id & 7`. Dies beschreibt das Lookup-Schema und nicht einen bestimmten urheberrechtlich geschützten Kamm- oder Blattinhalt.
