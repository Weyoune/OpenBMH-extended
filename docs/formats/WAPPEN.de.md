# IFF Wappenvorlagen: `WAPPEN.LBM`

**Deutsch** · [English](WAPPEN.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH lädt diese Datei nicht. Sein Crest-Renderer verwendet indexierte [VGA](VGA.de.md)-Blätter. Keine Autorschaft oder Weiterverbreitungsberechtigung für Vorlagen, die neben einer Spielinstallation gefunden werden, wird durch ihren Dateinamen impliziert.

Ein IFF `FORM` vom Typ `PBM ` kann einen `BMHD`-Bitmap-Header, einen Acht-Bit-RGB `CMAP`, optionale Anwendungsblöcke und einen `BODY` mit chunky Pixel-Indizes enthalten. IFF Längen und Header-Integer sind große Endian; Brocken sind bis zu gleichmäßigen Grenzen gepolstert.

Für ByteRun1-komprimierte Daten kopieren die Steuerelemente 0-127 die nächsten `n + 1`-Bytes, die Steuerelemente 129-255 wiederholen das nächste Byte `257 - n`-mal und 128 ist ein No-Op. Diese Kodierung unterscheidet sich vom VGA-Lauflängenstrom des Spiels. Das Hinzufügen eines Laders würde eine eigene Eingangsvalidierung und eine unabhängig lizenzierte Prüfvorrichtung erfordern.
