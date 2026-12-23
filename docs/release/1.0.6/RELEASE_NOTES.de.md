# OpenBMH Classic 1.0.6

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Dieser Patch behebt Fehler, die von Windows- und macOS-Testern gemeldet wurden, und fügt einen `-debug`-Modus hinzu. Es erfordert die eigene Spielinstallation des Spielers. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Änderungen seit 1.0.5

- **Debug-Modus.** `-debug` schreibt ein Protokoll und die umgeleitete Fehlerausgabe in einen `debug`-Ordner im Speicherverzeichnis und speichert nach jedem Anstoß ein Speicherspiel, so dass eine fehlgeschlagene Sitzung aus den Dateien reproduziert werden kann.
- **Einstellungen.** Jeder entsperrte Schalter des Einstellungsbildschirms wird gespeichert; nur gesperrte Zeilen bleiben fest.
- **Training.** Die Skillbars pro Spieler und die schwebende Reihe werden gezogen.
- **Line-up.** Set-Piece-Nehmer können ausgewählt und Spieler im Shooter-Editor platziert werden. Das Live-Line-Up wird nun auch am Nationalteam Desk eröffnet.
- **Mauszeiger.** Der Original-Spielzeiger wird in der richtigen Größe auf High-DPI-Displays (macOS) verwendet.
- **Kalender.** Der Kalender funktioniert nach einem Kick-off und am Ende der Saison, zeigt den ursprünglichen Farbverlauf an und verwendet die Live-Saisonwerte.
- **Laufendes Spieltag.** Tabelle, Stärken und die Ergebnisseite nicht mehr hängen oder ablehnen Klicks, während ein Spieltag läuft.
- **Nationalteam-Schreibtisch.** Speichern Sie Lade-, Tisch-, Stärken-, Andere Spiele-, Top-Scorer- und die Live-Aufstellungsarbeit für den Nationaltrainer; die Vereinsabzeichen auf dem Schreibtisch folgen dem Gegner des Tages.
- **Beigetretene Manager.** Ein Manager, der einer Laufkarriere beitritt, sieht seinen nächsten Gegner anstelle von "kein Spiel".
- **Club-Informationen.** Die Radio/Video-Einstellung des Club-Informationsbildschirms bleibt bestehen, so dass ein AI-Match, das auf Video eingestellt ist, live erscheint.
- **Stadion.** Der gelbe Schweberahmen erscheint über Sitzblöcken, Investitionen und Gebäuden; die Panoramaansicht ist nicht eingerahmt.
- **Werbung.** ANNEHMEN wird ausgeblendet, wenn das Angebot nicht angenommen werden kann, wie im Original. Der Bildschirm Einstellungen zeigt den Produktnamen und die Version an.
- **Tabellenrechner.** Die rechte Maustaste schließt den Vom/Zum Rechner.

## Validierung und menschliches QA

Die Veröffentlichung der Veröffentlichung erfordert erfolgreiche Windows x64, macOS ARM64 und Linux x64 Builds, konfigurierte Tests, Produktversionsprüfungen und Paket- / Quellenüberprüfung für die genaue markierte Revision. Downloads beinhalten Prüfsummen, einen Plattformtestbericht und eine entsprechende Quelle mit angehefteten Open-Source-Abhängigkeiten.

Mehrere Fixes wurden auf den Speicherspielen der Tester reproduziert und mit Testprogrammen überprüft; die native Windows/macOS-Gameplay-Akzeptanz wird durch CI-Builds nicht festgelegt. Offene Punkte: der Fehler "Spielerkarte: Originalatlas-Limits" (#77), KI-Tipp nach einem Match (#69), sporadische Doppelklicks (#58) und die Geschwindigkeit der macOS-Matchszene (#70).

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.
