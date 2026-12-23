# Installationskonfiguration für Legacy

**Deutsch** · [English](CONFIG.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`SOUND.CFG` und `PFAD.MAN` gehören zur DOS-Installation. OpenBMH verwendet Host SDL Audio und seine Datenverzeichniskonfiguration anstelle von DOS-Ports, IRQs-, DMA-Kanälen oder Pfadpräfixdateien.

## `SOUND.CFG`

The 30-byte file begins with the nine-byte `ALPTRAUM!` signature. Ein Markerbyte und zwei Wörter gehen zwei acht Byte großen Geräteeinträgen voraus. Jeder Datensatz enthält vier Wörter mit kleinem Ende, die den aktivierten Zustand und die Legacy-Sound-Blaster-Konfiguration darstellen. Diese Werte beschreiben die alten Maschinen, nicht gültige SDL-Geräteeinstellungen.

## `PFAD.MAN`

Diese kurze Legacy-Textdatei liefert ein DOS-Präfix. OpenBMH akzeptiert einen Spielort durch Startauswahl oder `--data`. Kopieren Sie keine maschinenspezifische DOS-Konfiguration in eine neue OpenBMH-Konfigurationsdatei.
