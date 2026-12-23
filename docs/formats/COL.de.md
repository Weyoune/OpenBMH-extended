# Palette: `M3PC.COL`

**Deutsch** · [English](COL.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Datei enthält 256 RGB-Tripletts: 768 Bytes, wobei jeder Kanal einen sechs Bit VGA DAC-Wert hat. `load_palette` in `src/formats/palette.cpp` erfordert mindestens diese Größe und ignoriert Daten.

Ein Kanal wird mit `0x3f` maskiert und mit `(v * 255 + 31) / 63` auf acht Bits erweitert. Beim Rendern wird opakes Alpha verwendet, es sei denn, die Zeichnungsoperation liefert die Transparenz separat. Kein Palettenindex ist von Natur aus transparent.

Einige [VGA](VGA.de.md)-Bilder bieten eine separate Palette. Es gilt die gleiche Kanalumwandlung. `Palette::nearest` ist ein Implementierungshelfer für die Farbabstimmung, kein zusätzliches Dateifeld.
