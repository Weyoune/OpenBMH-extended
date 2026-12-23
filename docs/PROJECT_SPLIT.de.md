# Die Aufteilung in Classic und Extended

**Deutsch** · [English](PROJECT_SPLIT.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

| Projekt | Datenspeicher | Versionszeile |
| --- | --- | --- |
| OpenBMH Classic | [Weyoune/openbmh](https://github.com/Weyoune/openbmh) | 1.0.x, Original-Spiel-Rekonstruktion |
| OpenBMH-Extended | [Weyoune/OpenBMH-extended](https://github.com/Weyoune/OpenBMH-extended) | 1.0 Beta, erweiterte Länder-/Datenbankentwicklung |

Die vorherigen OpenBMH 1.1 Beta-Versionen und der native `obdeddi`-Editor gehören Extended. Sie sind als historische Archive mit ihren Original-Tags, Binärnamen, Prüfsummen, entsprechenden Quellen und Original-Release-Notizen erhalten. Archivierte Build-Metadaten behalten ihre ursprüngliche Herkunft. Ein historisches 1.1-Paket ist nicht die neue 1.0 Beta. Der ehemalige 1.2-Zweig ist jetzt Extended `main`; seine vorherige Versionsnummer bleibt in internen `world12`-Quellpfaden, Datenprofilen und Speichermagie. Diese Identifikatoren sind nicht die neue Release-Nummer des Produkts und werden absichtlich nicht umgeschrieben.

Die erste Shared-Career-Version identifiziert sich als 1.0.0-beta.1. Release-Archive sind an eine erfolgreiche CI-Version der Plattform gebunden; unterstützte Funktionen und verbleibende Beta-Einschränkungen sind in [the release notes](release/extended-1.0/RELEASE_NOTES.de.md) aufgeführt. Die ausführbare Datei bleibt `OpenBMH.exe`; neue Pakete verwenden das Präfix `OpenBMH-Extended-`. Der native Editor bleibt `obdeddi.exe` und ein separater Download.

Die Aufteilung bewahrt die Quellengeschichte und -zuordnung. Originale Spielinhalte und private QA-Fixes bleiben aus beiden öffentlichen Repositories heraus. Klassische Releases und deren1.0.x-Quellzeile bleiben im Classic-Repository.
