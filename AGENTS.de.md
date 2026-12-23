# Mitarbeit an OpenBMH

**Deutsch** · [English](AGENTS.md) · [Dokumentation](docs/INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Beginnen Sie mit [README.md](README.md), [CONTRIBUTING.md](CONTRIBUTING.de.md) und [docs/architecture.md](docs/architecture.de.md). Verwenden Sie [docs/CONSOLE_CLIENTS.md](docs/CONSOLE_CLIENTS.de.md), wenn Sie Clients schreiben, die das Spiel betreiben.

## Grenzen

- Dieses Repository verteilt Implementierung und Dokumentation, nicht den ursprünglichen Spielinhalt. Fügen Sie keine originalen ausführbaren Dateien, Speicher, Grafiken, Audio, Handbücher, Textinventare oder dekompilierte Ausgaben hinzu.
- Verwenden Sie synthetische Armaturen für öffentliche Tests. Lesen Sie eine lokal bereitgestellte Spielinstallation nur durch dokumentierte Konfiguration wie `BMH_DATA`; Backen Sie den Dateisystempfad eines Entwicklers nicht in Code oder Dokumente.
- Arbeiten im gewünschten Umfang. Überprüfen Sie vorhandene Änderungen und koordinieren Sie gemeinsam genutzte Dateibearbeitungen. Überschreiben Sie nicht die Arbeit eines anderen Mitwirkenden.
- Veröffentlichen Sie keine Releases, schieben Sie Zweige oder kontaktieren Sie externe Dienste, es sei denn, die Aufgabe autorisiert dies.

## Code und Tests

Regeln in `src/game`, Dateileser in `src/formats` und Sitzungsbesitz / Rollback in `src/app`. Wiederverwenden von freigegebenen Aktionen von grafischen und Konsolen-Frontends. Bewahren Sie deterministische Zufallsströme bei, speichern Sie Layout- und Revisions-/Managerüberprüfungen. Fehler erfordern explizite Ergebnisse; erfinden Sie kein Gameplay-Fallback für einen nicht unterstützten Pfad.

Verwenden Sie semantische Identifikatoren und englische Kommentare. Dokumentieren Sie absichtliche Kompatibilitätsänderungen. Führen Sie Prüfungen entsprechend der tatsächlichen Änderung durch und melden Sie deren Ergebnis und Grenzen; beanspruchen Sie keine nicht ausgeführten Plattform- oder Laufzeittests. Halten Sie generierte Builds außerhalb von verfolgten Quelldateien.

OpenBMH-eigene Änderungen verwenden nur GPL-3.0. Hinweise von Drittanbietern und Volllizenztexte müssen intakt bleiben, einschließlich der Zuweisung in Upstream-Lizenzdateien. Melden Sie Lizenzfragen an die Maintainer, anstatt Verkäuferhinweise neu zu schreiben.
