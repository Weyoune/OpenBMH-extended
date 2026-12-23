# OpenBMH Classic 1.0.7

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Dieser Patch behebt die Bildschirme der Nationalteams und zwei kleine Schnittstellendetails, die von Testern gemeldet wurden. Es erfordert die eigene Spielinstallation des Spielers. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Änderungen seit 1.0.6

- **Nationalteam-Schreibtisch.** Andere Spiele und Top Scorer öffnen sich wieder; beide Bildschirme werden vom Heimclub identifiziert, so dass der Schreibtisch nicht mehr als veraltet oder als falsch abgestimmte Bestätigung abgelehnt wird.
- **Computertipp.** Nachdem die Ergebnisse einer Runde bekannt sind, wird der Knopf nur gedrückt und wie im Original losgelassen, anstatt einen Motorfehler zu verursachen.
- **Managerauswahl.** JA der Bestätigungsfrage wird kurz nach dem Klick angezeigt.

## Validierung und menschliches QA

Die Veröffentlichung der Veröffentlichung erfordert erfolgreiche Windows x64, macOS ARM64 und Linux x64 Builds, konfigurierte Tests, Produktversionsprüfungen und Paket- / Quellenüberprüfung für die genaue markierte Revision. Downloads beinhalten Prüfsummen, einen Plattformtestbericht und eine entsprechende Quelle mit angehefteten Open-Source-Abhängigkeiten.

Die Korrekturen wurden mit den Desktop-, Controller- und Managertests überprüft; die native Windows/macOS-Gameplay-Akzeptanz wird durch CI-Builds nicht festgelegt. Offene Punkte ab 1.0.6 bleiben: der Fehler "Spielerkarte: Originalatlas-Limits" (#77), sporadische Doppelklicks (#58) und die macOS-Match-Szenengeschwindigkeit (#70).

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.
