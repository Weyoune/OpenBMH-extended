# Installation

**Deutsch** · [English](INSTALLATION.en.md) · [Startseite](README.md)

1. Wähle unter [Releases](https://github.com/Weyoune/OpenBMH-extended/releases) das **Programmpaket** für dein System aus. Das Quellarchiv enthält kein fertiges Spiel.
2. Entpacke das gesamte ZIP in einen beschreibbaren Ordner. Lass die mitgelieferten Bibliotheken und Dateien zusammen.
3. Lege eine für Extended freigegebene `COMMUNITY.OBD` neben das Programm. Sie enthält die erforderlichen Spielressourcen und ist separat erhältlich.
4. Öffne `OpenBMH.exe` unter Windows oder `OpenBMH` unter Linux und macOS. Wähle die Länder, stelle die Optionen ein und klicke mit der rechten Maustaste, um zur Managerauswahl zu gelangen.

**Windows-Beta 6:** Das Windows-ZIP wurde wegen einer Defender-Meldung vorläufig zurückgezogen. Lass betroffene Dateien in Quarantäne.

## Wo liegen die Spielstände?

Lege für Extended ein eigenes Verzeichnis an. Sichere vorhandene Spielstände zuerst. Die gemeinsame Karriere kann alte Classic-, DOS- und 1.1-Spielstände nicht importieren. Du kannst beide Pfade beim Start selbst wählen.

```sh
./OpenBMH --data "path/to/extended-data" --save-directory "path/to/saves"
```

## Das Spiel startet nicht

Prüfe zuerst den Dateinamen und ob deine Daten für Extended vorgesehen sind. Die Originalinstallation für Classic genügt hier nicht. Bei einer Fehlermeldung gib Betriebssystem, Version und gewählte Länder im [Fehlerbericht](https://github.com/Weyoune/OpenBMH-extended/issues) an. Keine Spieldaten anhängen.

[Selbst kompilieren](README.md#aus-dem-quellcode-bauen) · [Neue Features](docs/NEUE_FEATURES.md)
