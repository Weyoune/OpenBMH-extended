# Messung gegen Diamond 3.7: Spieltage, wöchentliche Bearbeitung, Monatswechsel, Saisonende

**Deutsch** · [English](MEASUREMENT_3_7.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH Classic folgt der Spiel- und Match-Engine von BMH 2026-27 DIAMOND Edition 3.7. Neben den Routine-Vergleichen (siehe die 1.0.9 Release Notes) wird der Motor gegen **Aufnahmen des realen 3.7** geprüft, der in einem Emulator (DOSBox-X) läuft. Ein Recorder liest den Speicher des Emulators, ohne das Spiel zu berühren: Bei jeder Spielminute, bei jedem Wechsel des Kalendertages und bei jeder Pause speichert er die Zufallszahlenzustände (Spiel- und C-Bibliotheksgenerator) und alle Tabellen, die die Engine liest (Trupps, Spielerwörter, Teamflags, Karten, Manager, Börse, Transferliste, Mailbox, ...). Der Port spielt die gleiche Runde des vorausgehenden Speicherspiels ab und wird an jedem dieser Kontrollpunkte verglichen.

Der Recorder und die Automatisierung, die das Original betreibt, sind nicht Teil dieses Repositorys (sie benötigen das Originalprogramm); der Checker ist `tests/week_check.cpp`.

## Umfang der November 2026 Serie

- 73 aufgezeichnete Weiter-Wende einer Karriere, vom ersten Samstag im August 2026 (Spieltag 38) über die gesamte erste Saison, das Saisonende am 1. Juli 2027 (Tag 365) und den größten Teil der zweiten Saison bis zum April 2028 (Tag 645). Der Club des menschlichen Managers spielte jeden Spieltag (Liga, Cup und das Indoor-Turnier). Eingehende Transferangebote wurden abgelehnt.
- **Spielphase: ** 7.642 aufgezeichnete Spielminuten, jede innerhalb des Intervalls der zufälligen Ziehungen, die der Port durchläuft, keine außerhalb. Finalpfiff, Nachspielzeit und das erste Extra-Time-Pass-Match in jeder Runde, auch in der zweiten Saison.
- **Wöchentliche Verarbeitung:**70 Durchläufe der vom Original portierten Routine (Tage 43 bis 645). Am Schreibtisch sind nach jedem Umdrehen die zufälligen Zustände und **alle Tabellen identisch** mit der Aufzeichnung.
- **Monatswechsel:** 17 Läufe (1. September 2026 bis 1. April 2028, darunter der Jahreswechsel und die Sommerpause). Identisch am Schreibtisch danach.
- **Saisonende:** ein Lauf (Tag 365 mit der letzten wöchentlichen Verarbeitung und dem Monatswechsel, vom letzten Spieltag der Saison am 8. Mai 2027 bis zum Schreibtisch am 1. Juli 2027). Identisch, alle Tabellen.
- **Indoor-Turnier:** elf Runden (siehe unten).
- Training, Börse, Spieltagsvorbereitung und der Kick-off des nächsten Spieltages sind ebenfalls Teil der gleichen Runden und des Spiels (die vom Port gebauten Spielgruppen entsprechen der ersten Minute des nächsten Spieltages).

Von den 73 ausgewerteten Windungen sind 71 am Schreibtisch identisch (Zufallszustände und alle Tabellen; die Transferliste ist separat dargestellt, siehe unten). Die beiden anderen werden erklärt:

- Man unterscheidet sich in einem einzelnen Lineup-Flag eines Spielers, das das Original löscht, wenn die Lineup-Seite des Managers angezeigt wird (eine Routine der Benutzeroberfläche, nicht der Engine); die Aufzeichnung ging durch diese Seite.
- Die letzte Runde des Indoor-Turniers endet mit der Turnierbearbeitung des Originals (Preise, nächste Spielautomaten); der Checker spielt nur den spielenden Teil einer Indoor-Runde, so dass ein Teil nicht verglichen wird.

## Indoor-Turnier

Alle elf aufgezeichneten Runden spielen ihre 40 Minuten mit den gleichen zufälligen Ziehungen wie das Original. Die sechs Festigkeitswerte der Seitenrekorde beim Auftakt unterschieden sich zunächst in etwa der Hälfte der Runden um 1 bis 4 Punkte (der Port meist höher). Ursache (Ausgabe 82, gelöst): Die Stärken hängen vom **chance Wetter**ab, einem Laufzeitwert, den das Original von der letzten Chance der Runde davor behält (Regen über 2 oder eine Temperatur unter 0 senkt Spieler, deren Zustand unter ihrer Technik liegt). Ein Savegame hält es nicht, und der Checker beginnt jede Runde von einem Savegame, so dass es Regen 0 / Temperatur 0 hatte. Mit dem Wetter der letzten Chance der vorherigen Runde (`WEEK_PREV_WEATHER=rain,temperature`, entnommen aus der "letzten Chance Wetter" Linie der vorherigen Prüfung) ist der Kick-off von **allen elf Runden identisch **, Bytes 0 bis 5 von jeder Seite. Ein laufendes Spiel hält das Wetter wie das Original im Gedächtnis, so dass dies eine Lücke des Schecks und nicht des Motors war. Der Schreibtisch nach der Runde ist in zehn von elf Runden identisch (der elfte ist das Turnierende oben).

## Wie man die "DIFF" Zeilen des Checkers liest

Der Recorder nimmt einen Tag Snapshot, wenn das Datum ändert, d.h.**innen**die Verarbeitung des Originals an diesem Tag; der Zustand des Hafens gehört zum Ende der Verarbeitung. Der Checker druckt daher solche Checkpoints wie "late snapshot ... zieht vor dem Zustand des Ports, nicht gezählt". Sie sind keine Unterschiede des Motors: Der Kontrollpunkt nach ihnen (und der Schreibtisch am Ende des Zuges) ist in jeder gezählten Runde identisch. Die Transferliste wird verglichen, aber nicht gezählt (die Beträge der neuen Gebote hängen von veralteten Daten im Original ab, die in der Quelle dokumentiert sind); einige Schreibtische zeigen dort eine Handvoll Bytes und die Zeile sagt es so.

## Aufzeichnungen, die nicht verwendet wurden

Vier Runden der Serie wurden fallen gelassen, keine wegen eines Unterschieds des Motors: zwei wurden durch den Betrieb des Originals gestört (ein Mausklick, der zwei Spieler zum Transfer auflistete; eine Runde, die mehrere Spieltage durchklickte und den Recorder nicht am Laufen hielt), zwei gehören zum Beginn der zweiten Saison vor dem ersten Spieltag (die Saisonstartbildschirme mit dem Super Cup; es wurden keine Minuten aufgezeichnet). Eine erste Aufnahme des Saisonendes scheiterte, weil der Recorder nach 60 s der langen Saisonendbearbeitung aufgegeben hatte; mit einer längeren Wartezeit wieder aufgenommen.

## Nicht abgedeckt

- Nur eine Karriere und ein menschlicher Manager. Vertragsablauf am 1. Juli und die anderen Managerentscheidungen am Saisonende wurden in dieser Serie nicht von einem Menschen getrieben.
- Der Beginn der zweiten Saison zwischen dem Schreibtisch vom 1. Juli und dem ersten Spieltag (Super Cup, Saisonstartbildschirme) wurde ohne Aufnahme gespielt.
- Angebote der wöchentlichen Verarbeitung an den menschlichen Manager (neue Transfergebote): Die Beträge hängen von einem veralteten Stapelwert im Original ab und werden nicht reproduziert (dokumentiert in der Quelle).
- Foul- und Kartenchancen werden aus den Konstanten des 3.7-Codes abgeleitet und zeigen keinen Unterschied in den aufgezeichneten Minuten, es wurde jedoch kein bewusster Vergleich der einzelnen Routine durchgeführt.
- Ein zweites Saisonende und spätere Saisons; das Ende des Indoor-Turniers.
