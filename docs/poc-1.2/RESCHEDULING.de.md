# Spiele verlegen

**Deutsch** · [English](RESCHEDULING.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

**Verlegen** verwendet den Original-Kalenderbildschirm. Wählen Sie ein zukünftiges Heimligaspiel und dann ein hervorgehobenes Ersatzdatum. Durch Klicken auf ein berechtigtes verschobenes Datum wird der ursprüngliche Termin wiederhergestellt. Die ersten und letzten beiden Runden können nicht verschoben werden. Die Quelle Winterpause und Replay-Datum Fenster bleiben in Kraft; Flutlichter erlauben den Tag vor der ursprünglichen Runde. Es gibt vierzig ausstehende Slots und höchstens acht Wiederholungen pro Tag, die dem gemeinsamen Source-Umplanungskernel entsprechen.

Die gespeicherte Fixture-Identität ist `(league, round, original match index)`. Ein Zug ändert nicht die Mitgliedschaften, die Saison-Matrix, andere Spiele, jede Punktzahl oder einen zufälligen Stream. Die tatsächlichen Programme und ausstehenden Freundschaftsspiele beider Clubs werden überprüft; alle relevanten inländischen / gemeinsamen Cup- und nationalen Daten sind geschützt. OpenBMH weicht vom Original ab: Kollisionen verwenden volle kanonische Clubidentitäten, anstatt niedrige Bytes aus der Positionsliste einer anderen Liga zu vergleichen.

Am ursprünglichen Datum spielen die anderen Armaturen normal. Am neuen Datum läuft der umgezogene Fixture durch den bestehenden Source-Wiederholungswettbewerb (Typ 9 / Deskriptor 10), einschließlich Wetter, Anwesenheit, Freitagsmodifikatoren, tatsächliche menschliche Eingriffe, Buchhaltung nach dem Spiel und Spieleraufzeichnungen. Sein Ergebnis geht genau einmal in die ursprüngliche Ligazelle. Ein Freitagsergebnis erscheint sofort in Tabellen und Live-Übersichten; es bringt den gewöhnlichen Ligarunden-Cursor nicht voran. Aufgeschobene Übereinstimmungen lassen echte ungespielte Zellen, bis ihre Wiederholung beendet ist.

Die Liga-Paarungen Nachholspiele Ansicht Listen ausstehende Spielautomaten mit Terminen. Der Kalender markiert Wiedergabedaten und eine freundliche Buchung schützt sie. Ein ausstehender Umzug kann nur vor dem ursprünglichen und dem Ersatzdatum rückgängig gemacht werden. Die abgeschlossenen Quittungen bleiben für die laufende Saison und werden nach dem tatsächlichen jährlichen Übergang nach Saisonabschluss verrechnet.

Das eingegebene Speicherschema **OBMH12SN** fügt das Fixture-Ledger und das Gruppenflag hinzu. Ältere A-M-Speicher bleiben mit einem leeren Ledger lesbar. Alte Leser lehnen N ab; das Herabstufen des Markers kann die zusätzlichen Felder nicht stillschweigend verwerfen. World schema 43 ist separat Eigentümer des Bilanzplans. Der bestehende Data Master benötigt keinen Reimport.

Die Validierung umfasst synthetische DE18/EN20-Früh- und -Aufschubdaten, Teil-Normalrunden, exakte Rückgängigmachung, Rundreisen, Duplikat-/Schauspieler-/Datums-/Kollisionsschutz und die tägliche Kapazität. Private gelieferte Daten UI läuft Abdeckung Kalenderauswahl / undo, speichern und offiziellen Lebenslauf, echte frühe / späte Quelle Uhren, original Ergebnis-Zell-Mapping, Live-Tabelle Overlays und keine zweite Übereinstimmung am gewöhnlichen Datum. Test-authored scores treten nur in synthetischen transaktionstests auf, nicht in den privaten playthroughs.
