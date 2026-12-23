# Dateiformate

**Deutsch** · [English](README.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH liest Dateien von einer vom Benutzer bereitgestellten Spielinstallation. Dieses Verzeichnis dokumentiert deren Struktur und die Schnittstellen der Implementierung; es verteilt keine Spielinhalte oder Inventare von extrahiertem Text oder Grafik.

Wenn eine Seite nichts anderes sagt, sind Integerfelder wenig endian. Legacy-Strings verwenden eine Single-Byte-Codierung; die deutschen Zeichensubstitutionen werden von `iso646de_to_utf8` in `src/formats/binary.cpp` behandelt. Der Text, der den Clients präsentiert wird, wird in UTF-8 konvertiert. Interpretieren Sie einen Legacy-Byte-Offset nicht als Unicode-Zeichenindex.

| Daten | Akten | Dokumentation | Durchführung |
|---|---|---|---|
| Palette | `M3PC.COL` | [COL](COL.de.md) | `src/formats/palette.cpp` |
| Indexierte Bilder | `KB/*.VGA`, `W/*.VGA` | [VGA](VGA.de.md) | `src/formats/vga.cpp` |
| Bitmap-Schriftarten | `F/*.FNT` | [FNT](FNT.de.md) | `src/formats/font.cpp` |
| Textdatenbank | `TEXTD.BLK`, `TEXTE.BLK` | [TEXTD](TEXTD.de.md) | `src/formats/textd.cpp` |
| Stammdatenbank | `M3D.MAN`, `M3E.MAN` | [M3D](M3D.de.md) | `src/formats/m3d.cpp` |
| Desktop-Layout | `M3.MEN`, `*.MEN` | [M3MEN](M3MEN.de.md) | `src/ui/desk_state.cpp` |
| Formationskoordinaten | `M3.DAT` | [M3DAT](M3DAT.de.md) | `src/game/state.cpp` |
| Einstellungen | `*.EIN`, gespeicherter Einstellungsblock | [EIN](EIN.de.md) | `src/game/state.hpp` |
| Speichern Sie Container und State | `*.FBM` | [FBM](FBM.de.md), [STATE](STATE.de.md) | `src/formats/fbm.cpp`, `savestate.cpp` |
| Legacy-Konfiguration | `SOUND.CFG`, `PFAD.MAN` | [CONFIG](CONFIG.de.md) | Nicht für die Konfiguration von Hostgeräten verwendet |
| Audiobehälter | `S/2000` bis `S/2003` | [SOUND](SOUND.de.md) | `src/audio/container.cpp`, `original.cpp` |
| Ausführbare Daten | Deutsch LE und Englisch X-32 Bilder | [LE](LE.de.md), [executable layout](EXECUTABLE_LAYOUT.de.md) | `src/formats/le.cpp`, `src/launch/fltd.cpp` |
| IFF Wappenvorlage | `WAPPEN.LBM` | [WAPPEN](WAPPEN.de.md) | Nicht geladen von OpenBMH |

Deutsche und englische Ausgaben können sich ein physisches Format teilen, während sie sich in Text, Ligainhalt, ausführbarem Layout und Währung unterscheiden. Wählen Sie die Edition über die mitgelieferte Installation aus; Benennen Sie keine Dateien um oder patchen Sie keinen Save-Header, um eine andere Version zu simulieren. Original English V2.20 save import ist eine separate Kompatibilitätsbeschränkung gegenüber der englischen Installationsunterstützung.

Die Loader und Accessors sind für unterstützte Limits und Validierungen maßgebend. Unbekannte Felder werden bei Bedarf durch Save-Kompatibilität beibehalten; ein unerklärter Wert ist kein Erweiterungspunkt. Dateiversätze und Datensatzschritte beschreiben hier Formate, nicht stabile API-Namen.
