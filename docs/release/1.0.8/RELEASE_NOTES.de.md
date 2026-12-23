# OpenBMH Classic 1.0.8

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Dieser Patch macht die Bankkredit-Annuität auf jeder Plattform identisch. Es erfordert die eigene Spielinstallation des Spielers. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Änderungen seit 1.0.7

- **Bankkredit-Annuität.** Das Original berechnet die monatliche Zahlung mit x87 Gleitkomma (64-Bit-Mantisse bei jedem Schritt, ein letzter Speicher zu einem Doppel). Der Host `long double` ist nur 64 Bit breit unter Windows (MSVC) und auf Apple Silizium, so dass die Zahlung für etwa 0,2 % der Kredite von ein bis sechzig Millionen um 1 unterschieden. Die Kette wird nun mit ganzzahliger Arithmetik ausgewertet und gibt das Originalergebnis auf jeder Plattform.

## Validierung und menschliches QA

Die Veröffentlichung der Veröffentlichung erfordert erfolgreiche Windows x64, macOS ARM64 und Linux x64 Builds, konfigurierte Tests, Produktversionsprüfungen und Paket- / Quellenüberprüfung für die genaue markierte Revision. Downloads beinhalten Prüfsummen, einen Plattformtestbericht und eine entsprechende Quelle mit angehefteten Open-Source-Abhängigkeiten.

Diese Version folgt einem Qualitätspass, der einzelne Routinen des Originalprogramms in einem Emulator ablief und diese mit der Engine auf ganzen Savegames mit Grenzwerten und einem absichtlich falschen Ergebnis pro Regel, die fehlschlagen müssen, verglichen hat. Im Vergleich ohne Unterschied: der Zufallsgenerator, Marktwert und Gehalt, die Verkaufsbereitschaft der Vereine, die Bewertung der Transferangebote, die Clubstimmung und die Flaggen am Ende einer Saison, die Reihenfolge der nationalen Cup-Banden, wöchentliche Werbeangebote, Alterung und Schäden der Einrichtungen, Angebote an Manager, wöchentliche Statistiken, Vertrautheitsverfall, Kadertraining und tägliches Interesse. Der einzige Unterschied, der gefunden wird, ist die oben festgelegte Annuität. Regeln, die von Bildschirmen, Dialogen oder der Masterdatenbank abhängen, waren nicht Teil dieses Passes.

Die native Windows/macOS-Gameplay-Akzeptanz wird nicht durch CI-Builds festgelegt. Offene Punkte aus früheren Veröffentlichungen bleiben: der Fehler "Spielerkarte: Original Atlas Grenzen" (#77), sporadische Doppelklicks (#58) und die Geschwindigkeit der macOS-Match-Szene (#70).

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.
