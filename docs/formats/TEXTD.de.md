# Textdatenbank: `TEXTD.BLK` / `TEXTE.BLK`

**Deutsch** · [English](TEXTD.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`src/formats/textd.cpp` liest einen Sieben-Byte-Header gefolgt von aufeinanderfolgenden NUL-terminierten Legacy-Strings.

| Offset | Art der Art | Bedeutung |
|---|---|---|
| 0 | u8 | Editionsspezifische Kennung |
| 1 | u16 | Angegebene Puffergröße |
| 3 | u32 | Header-Feld ohne Anwendungsinterpretation |
| 7 | Bytes | Stringpuffer |

Der Loader indiziert die ersten 1.382 Strings und lehnt eine kürzere Datenbank ab. Die deklarierte Puffergröße kann von der tatsächlichen Nutzlast abweichen; der Loader nimmt die verbleibenden Dateibytes, anstatt ihm als Streamlänge zu vertrauen. Jeder gespeicherte Offset bezieht sich auf den Anfang des String-Puffers, nicht auf die Datei oder ein UTF-8-Ergebnis.

Strings werden durch den Legacy-Charakterdecoder konvertiert, wenn sie angezeigt werden. Währungsetiketten und andere Editionsinhalte stammen aus der Installation. Die Textdatenbank wird nicht in ein Savegame kopiert; die in [FBM](FBM.de.md) gespeicherten Namenspools sind getrennt.

Dieses Dokument beschreibt absichtlich nur die Struktur. Ein verteilbarer Ersatz muss unabhängig lizenzierten Text bereitstellen; das Kopieren oder Übersetzen der Textdatenbank des mitgelieferten Spiels erstellt keine neue Lizenz dafür.
