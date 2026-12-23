# Das Startbild von OpenBMH-Extended

**Deutsch** · [English](README.md) · [Dokumentation](../docs/INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der Projektbetreuer lieferte dieses neue Startbildschirm-Kunstwerk für die Nutzung und die Repository-Verteilung mit dieser Anwendung. Es ist kein extrahierter Spielinhalt. Die Repository-Lizenz gilt für Projektkunstwerke; Original-Spiel-Assets bleiben extern. Der unmodifizierte vorgelagerte Decoder hat seine separate dokumentierte Lizenz.

`start-screen.jpg` behält die nativen **1448 × 1086 ** Pixel des gelieferten Bildes bei. Es ist ein optimiertes progressives JPEG in Qualität 92 mit 4:4:4 Chroma-Sampling, ohne EXIF oder andere Eingabe-Metadaten. Es nimmt 594.351 Bytes ein. Die Anwendung bettet sie zur Build-Zeit ein und dekodiert sie einmal beim Start, so dass installierte Anwendungen kein Image Sidecar oder Original-Titelbild-VGA benötigen.

Der SDL-Renderer verwendet die tatsächlichen Bilddimensionen, während er den Titel zeigt, einschließlich High-DPI-Ausgabe und Seitenleisten, die den Aspekt bewahren, und stellt dann das 320 × 240 Spiel- / Eingabe-Canvas wieder her. Ein kompletter linker oder rechter Mausklick geht weiter; es gibt keine Loading-Ball-Animation. Das Ändern des Kunstwerks erfordert auch eine explizite Überprüfung / Aktualisierung seines SHA256 im Wachmann der öffentlichen Quelle.
