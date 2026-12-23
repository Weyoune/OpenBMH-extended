# Internationale Liga POC

**Deutsch** · [English](STATUS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Arbeitszweig: `poc/1.1-international`, basierend auf `v1.0.2`. Stabile Haupt bleibt getrennt.

Durchführung:

- Explizite `OBMHPROF.INI`-Metadaten; nicht markierte Installationen behalten klassische Dimensionen bei.
- Fünf deutsche Divisionen unverändert; internationale Größen 18/20/18/18, 164 Ligavereine.
- Zwanzig Startspieler und 24 Slots pro Ligaverein; 4.158 Laufzeit-Roster / Hilfsslots.
- Profilbewusste Master-Datenbank- und ausführbare Datenansichten, wobei ausführbare Bytes auf der Festplatte erhalten bleiben.
- Von der Zählung abgeleitete Club-Rekorde, gegnerische Geschichten, Kit / Short-Name und Fair-Play-Tische.
- Pro-Liga-Spiele und 38 ausländische Kalenderdaten, wobei kleinere Ligen bei 34 Runden stehen bleiben.
- Erweiterte Speicheridentität `O1.1`; Classic behält `V2.24` und seine vorhandenen Dimensionen bei.
- Offline-Privatdatenaufbereitung, Provenienz, Wappenanpassung und Originalformat VGA-Ausgabe.

Lokale Integrationsnachweise: Die erweiterte Karriere schloss 180 Runden mit Seed 1 (drei Saisonenden) und weitere 180 mit Seed 11 (zwei Saisonenden) ab. Es wurden keine Verstöße gegen Simulator-Invarianten oder Vertragsrichtlinienfehler gemeldet. Dies sind automatisierte Manager-Policy-Läufe, keine Behauptungen über ein vollständiges menschliches Gameplay QA oder die Validierung aller Editionen / Plattformen.

Der vorbereitete private Datensatz umfasst 445 Vereins-/Ländereinträge, 3.334 Spieler und 263 einzelne ausländische Vereinswappen. Originale deutsche Dienstpläne und alle 2.574 Original-Spielerwortdatensätze werden durch Behauptungen während der Vorbereitung bewahrt. Die visuelle Überprüfung identifizierte 175 nutzbare ausländische Wappen und 88 fehlende / geteilte Original-Platzhalter. Diese 88 haben jetzt explizite fiktionale clubspezifische Monogramme anstelle des Computersymbols; Die aktualisierte Wappenvorbereitung verwendet die helle Original-Hintergrundtextur und bewahrt schwarze Logodetails. Spenderfelder behalten ihre reale / fiktive Herkunft. Hier werden keine originalen Spielinhalte festgelegt.

Validierung: 37 konfigurierte synthetische Tests wurden erfolgreich durchgeführt, wobei 158 externe Eingabetests explizit übersprungen wurden; vier Offline-Vorbereitungstests wurden bestanden. Erweitertes Speichern/Reloaden und beide profilübergreifenden Ablehnungspfade wurden durchlaufen. Zwei separate Schnappschüsse zum Saisonende enthalten jeweils jede Spielbank in allen neun Ligen. Ein klassischer 80-Turn-Lauf erzeugt ein byteidentisches Save bis stabil 1.0.2. Screenshots und Saves werden privat archiviert. Die native Plattform CI erstellt und testet auch Windows x64, macOS ARM64 und Linux x64; Release QA-Belege identifizieren die genaue erfolgreiche Überarbeitung. Siehe [FORMAT.md](FORMAT.de.md) für Dimensionen, Vorbereitung und Verteilungsgrenzen. Ein Entwicklungs-Commit ist kein abgeschlossener Release-Claim.

Das nächste Community-Paket verwendet ein reines `COMMUNITY.OBD`-Bundle und keine DOS-Ausführungsdateien. Siehe [STANDALONE.md](STANDALONE.de.md). Die Windows-Community ZIP lässt Quellarchive und lose PNG/JPEG-Studien aus; entsprechende Quellen bleiben separat verfügbar.
