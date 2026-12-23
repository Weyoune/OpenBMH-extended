# OpenBMH Classic 1.0.9

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Diese Version richtet die hartcodierten Regeln des Motors an BMH 2026-27 DIAMOND Edition 3.7 aus. Es erfordert die eigene Spielinstallation des Spielers. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Warum

Die Engine wurde mit einem älteren Diamond-Build verglichen, dessen ausführbare Version sich von 3,7 in etwa 2.700 Bytes unterscheidet (50 Codebereiche, der Diamond-Patch-Bereich und 64 Datenbytes). Regeln aus v2.24, ein älterer Diamant und 3.7 wurden daher gemischt. Die Routinen der realen 3.7 ausführbaren Datei wurden in einem Emulator ausgeführt und mit dem Motor verglichen; jeder gefundene Unterschied wurde portiert und dokumentiert.

## Änderungen seit 1.0.8

- **Verletzungen und Karten.** Neue Verletzungstabellen (Schwellenwerte und Dauer), der Verletzungsverlauf Faktor 1,25, Arzt und Versicherungskappen und die Foul-, Buchungs- und Rotkartenchancen von 3,7.
- **Wirtschaft. ** Kreditlimit 8.000.000, Transfergebühr Basis, DFB Gebühr, Werbebasis, Startkapital, Konkurslimit, Meisterschaft und Cup-Prämien, Peripheriepreise, Vertragsgesprächslimit und Trainingsverletzungsspanne.
- **Wöchentliche Verarbeitung.** Ruhestandswahrscheinlichkeit, Seitenbewertungsrhythmus für menschliche und Computermanager, Einrichtungswerte, Einnahmen pro Besucher und der Saisonticketpreis.
- **Jugendakademie.** 3.7 Generation mit ihrem monatlichen Budget Gate. Eine Alterskontrolle wurde im Hafen umgekehrt (ältere Spieler wurden falsch recycelt); dies ist behoben.
- **Saisonende.** Ruhestand und Regeln für die Spieler Slots verlassen.
- **Live-Match-Statistik.** Die Chanceszähler am unteren Rand des Live-Spieltagsbildschirms zählten eine Chance, sobald der Motor sie protokolliert hatte, bevor die Präsentation begann. Sie werden jetzt wie die Partitur zurückgehalten und erscheinen mit dem Ergebnis der Chance.

## Was gemessen wurde, was abgeleitet wurde

Im Vergleich zur 3.7 ausführbaren Datei ohne Differenz (Grenzwerte und ein absichtlich falsches Ergebnis pro Regel, das scheitern muss): Zufallsgenerator, Marktwert, Bankrente, Clubstimmung und Flaggen, Cup-Band-Order, Werbeangebote, Gebotsbewertung, Wilderei, Alterung und Schäden von Einrichtungen, Managerangebote, wöchentliche Statistiken, Vertrautheitszerfall, Squad-Training, Tagesinteresse, Jugendakademie, Monatswechsel, neue Transferlisteneinträge, und Verletzungen einschließlich Arzt und Versicherung (932 läuft).

Abgeleitet von den Konstanten des 3.7-Codes, aber **nicht**, gemessen im Emulator: Foul- und Kartenchancen in einem Match und mehrere Economy-Zahlen. Nicht abgedeckt: die komplette wöchentliche Verarbeitungsroutine und die Beträge der neu erstellten Transfergebote (das Original liest dort einen veralteten Stapelwert; in der Quelle als bekannte Lücke dokumentiert).

## Offene Punkte

Vom Diamond-Autor gemeldet und hier nicht geändert: der Bug in "Spieler vom Transfermarkt / Scheckangebote holen" (genaue Schritte sind noch zu reproduzieren). Frühere offene Punkte bleiben: der Fehler "Spielerkarte: Original Atlas Grenzen" (#77), sporadische Doppelklicks (#58) und die Geschwindigkeit der macOS-Match-Szene (#70).

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.
