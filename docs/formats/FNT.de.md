# Bitmap-Schriftarten: `.FNT`

**Deutsch** · [English](FNT.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`src/formats/font.cpp` lädt einen 28-Byte-Tief-Endian-Header gefolgt von einer Bitmap und Glyphentabellen. Das Layout ähnelt einem Amiga TextFont mit als Platzhalter gespeicherten Zeigerschlitzen.

| Offset | Art der Art | Bedeutung |
|---|---|---|
| 0 | u16 | Glyphenhöhe |
| 2 | u8 | Stil |
| 3 | u8 | Flags; Wert 2 lässt die Abstandstabelle aus |
| 4 | u16 | Nominalvorschuss |
| 6 | u16 | Ausgangswert |
| 8 | u8 | Erstes Zeichen |
| 9 | u8 | Letzter Charakter |
| 10 | u16 | Reserviert |
| 12 | u32 | Bitmap Pointer Platzhalter |
| 16 | u16 | Bytes pro Bitmap-Zeile |
| 18 | u16 | Reserviert |
| 20 | u32 | Glyphen-Orts-Pointer-Platzhalter |
| 24 | u32 | Abstandszeigerplatzhalter |

Lassen Sie `n = last - first + 2`; der zusätzliche Eintrag ist die Ersatzglyphe. Nach dem Header kommen:

1. `height * row_bytes` Bytes von Ein-Bit-Bitmap, höchstwertiges Bit zuerst.
2. `n`-Paare von u16 Bit Offset und Bitbreite.
3. `n` signierte 16-Bit-Fortschritte, es sei denn, die Flags entsprechen 2. Glyphen mit fester Breite verwenden stattdessen den nominalen Vorschub.

Der Loader benötigt die berechnete Gesamtgröße, um zu passen. Zeichen außerhalb des unterstützten Bereichs verwenden die Ersatzglyphe. Legacy-Zeichen-Konvertierung wird in der [format index](README.de.md) beschrieben; verwenden Sie die mitgelieferte Schriftart mit ihrer übereinstimmenden Textcodierung.
