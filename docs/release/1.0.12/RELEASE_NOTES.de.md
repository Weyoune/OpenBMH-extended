# OpenBMH Classic 1.0.12

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Durch diese Freigabe verhalten sich die Tasten der Dialoge wie das Original: Ein Knopf ohne dauerhaften Zustand wird gedrückt gezeichnet, während der Mausknopf gehalten wird. Es trägt auch alles von [1.0.11](../1.0.11/RELEASE_NOTES.de.md) (das Spiel aus Asset-Dateien plus `openbmh.dat`, die Transfermarktsuche, die Wilderei und den Verkauf von Fixes). Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Gepresste Knöpfe

Viele Dialoge zogen ihre Tasten zu jeder Zeit angehoben, das Original zeigt sie gedrückt, solange die Maustaste unten ist (die Frage des freundlichen Spiels hat es bereits getan). Jetzt gedrückt, während gehalten:

- **Bank:** die beiden Schaltflächen Aktien, Eigentum, Sparguthaben und Kredit, das OK seiner Mitteilungen, Ja / Nein der Kreditgebühr Frage und die Tasten seines Rechners.
- **Spieler kaufen (Editor):** Team-Info, Spieler-Info, Angebot, Abbruch und die Taschenrechnertasten.
- **Aufstellung:**Daten A/B und Spielfeld; **Spielfeldseite:** Daten und Kurz (die Aktion beginnt nach einem kurzen Moment, da der gedrückte Look zu sehen ist).
- **Aufträge:** die Buttons unter dem Angebot und die Team-Prämien (Team-Prämien), OK der Antwort und die Rechnertasten.
- **Werbung:** Abbrechen/Annehmen eines Angebots, OK seiner Mitteilungen und die Schlüssel seines Rechners.
- **Spielerkarte:**Schließen, Statistik und Zurück; **Trainingslager:**der Buchungsbutton und OK; **Dateidialog:**Ja/Nein der Überschreibfrage und der Seitenbutton einer langen Liste; **Managerbestätigung:**JA und NEIN; **Übertragungsentscheidung:** OK der Bestätigung.
- **Startmenü (Spiel-Setup):** die Minus- und Plus-Tasten zeigen das dunklere gedrückte Bild des Originals, während die Maustaste gehalten wird (auch im Setup des beitretenden Managers). Es ist ein anderes Bild (36x36 Pixel, zwei Pixel rechts und unten von der erhöhten Taste auf dem einfachen Hintergrund gezeichnet), keine verschobene Kopie der Taste, und wurde Pixel für Pixel mit einer Aufzeichnung des realen Spiels verglichen.
- Die Hinweise, die auf einen Klick warten (Sportschau, Cup Draw, Spiel-Endbildschirme) haben keinen Knopf und sind unverändert. Umschalter, die bleiben (Training, Filter), behalten ihren dauerhaften Zustand.

## Transfermarkt

- **Verkaufen auf einen in der Marktliste ausgewählten gelisteten Spieler.** Die Wahl eines eigenen gelisteten Spielers in der rechten Liste und das Drücken von VERKAUFEN ergaben "Noch keine Angebote" (oder gingen direkt zu den Angeboten über) anstelle der Frage nach dem Original, "Wollen Sie ... vom Transfermarkt holen?". Es fragt nun zuerst, wie es bereits für einen Spieler in der Kaderliste gewählt wurde: ja nimmt ihn von der Liste, keine Hinweise auf die Angebote.

- **Kein Statustext in der Fußzeile.** Der Transfermarkt ersetzte den Clubnamen in der unteren Reihe durch Statustexte (Ablehnungen, Hinweise). Das Original hat keine solche Linie; der Clubname bleibt jetzt immer dort.

- **Liga-Tabelle: Vereinsnamen in voller Länge.** Namen wurden nach etwa 17 Zeichen ("EINTRACHT FRANKFU" geschnitten); das Original zeigt sie vollständig ("EINTRACHT FRANKFURT", "TSG 1899 HOFFENHEIM") und lässt die Spielespalte abdecken, was in sie hineinreicht.

## Internes

- Die Zeichnung des breiten Druckknopfes, des Taschenrechnerfensters (Panel und Tasten) und des Dialograhmens wird nun gemeinsam genutzt (`ui/button_frame.hpp`, `ui/calculator_widgets.hpp`, `ui/dialog_frame.hpp`), anstatt in etwa zwanzig Dialoge kopiert zu werden. Ein Test vergleicht das gemeinsame Zeichnungspixel für Pixel mit dem vorherigen. Einige Buttons, deren frühere Zeichnung sich um ein Pixel unterscheidet (Statistik-Rankings, Team-Statistiken, Chancen, Analysen) blieben so, wie sie sind.

## Offene Punkte

- Der gepresste Look wurde durch Tests und durch Lesen des Zeichencodes noch nicht gegen eine Aufnahme des echten Diamond 3.7 überprüft; der genaue Zeitpunkt der Kurzpresse auf der Spielfeldseite ist eine Schätzung.
- **"angebote prüfen" / erneutes Auflisten nach einem abgelehnten Angebot.** Konnte nicht reproduziert werden; ein Debug-Log (`-debug`) oder genaue Schritte sind weiterhin erforderlich.
- Der grafische Client wurde noch nicht nur mit `openbmh.dat` und Asset-Dateien getestet.
- Die wöchentliche Verarbeitung, Monatsänderungen und Überweisungen werden noch nicht mit den realen 3,7 verglichen (nur ein Spieltag und die Tage danach).
- Frühere offene Punkte bleiben: "Spielerkarte: Original Atlas Grenzen" (#77), sporadische Doppelklicks (#58) und die macOS-Match-Szene Geschwindigkeit (#70).

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.
