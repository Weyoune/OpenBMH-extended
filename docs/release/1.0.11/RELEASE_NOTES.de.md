# OpenBMH Classic 1.0.11

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Diese Version lässt das Spiel alleine aus den Asset-Dateien laufen, fügt den Transfermarkt-Suchdialog hinzu, behebt die "Angebot" -Taste des Wildererdialogs und den Verkauf eines gelisteten Spielers und korrigiert den geforderten Preis, der auf dem Markt angezeigt wird. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## BMH.EXE oder openbmh.dat

- Ein Spiel benötigt seine Asset-Dateien und **entweder **die ausführbare Datei (`BMH.EXE` oder `FLTD.EXE` für das englische Spiel) **oder **die Datei **openbmh.dat **. Wenn beide vorhanden sind, wird die ausführbare Datei wie zuvor verwendet. Wenn keines von beiden vorhanden ist, fragt OpenBMH nach einem Spielverzeichnis oder nach `BMH.EXE`.
- Die Nummern der Diamond 3.7 ausführbaren (Tabellen, Preise, Preise, Preise) und der English Football Limited sind in das Programm eingebaut. `openbmh.dat` enthält die Spieltexte dieser ausführbaren Dateien (Live-Kommentare, Nachrichten). Es wird neben `OpenBMH` und `openbmh_cli` im Release-Paket ausgeliefert und befindet sich im Spielordner, im Programmordner und im aktuellen Ordner (oder wo `OPENBMH_DAT` darauf hinweist). Ein Ordner, ZIP oder 7z, mit nur den Asset-Dateien (`TEXTD.BLK` und `M3D.MAN` oder `TEXTE.BLK` und `M3E.MAN`, plus Bild, Schriftart und Soundordner) ist ein vollständiges Spiel, wenn `openbmh.dat` gefunden wird.
- Der Standardmanagername lautet "OpenBMH" anstelle von "Niemand".
- Eine aufgezeichnete Sitzung liefert die gleiche Ausgabe wie beim echten `BMH.EXE`.
## Änderungen seit 1.0.9 (1.0.10 wurde nie veröffentlicht; die Änderungen sind Teil dieser Veröffentlichung)

- **Suchen und Vorschlag im Transfermarkt.** Beide Buttons haben nichts bewirkt. Sie öffnen nun den Suchprofildialog des Originals (Positionen, Alter, Stärke, Attribute, Seiten, Preisklassen). „Suchen“ öffnet das gespeicherte Profil, „Vorschlag“ das Profil, das Ihr Team anfordert. Schließen mit der Bestätigungsschaltfläche speichert das Profil und kündigt die aufgeführten Spieler, die passen, jeweils ein Nachrichtenfeld an; die rechte Maustaste oder Esc schließt es und schaltet die Suche aus. Die Regeln (Schließregel, Matching, Vorschlag) wurden mit den Diamond 3.7 Routinen auf zehn Savegames ohne Unterschied verglichen. Die Konsole hat die gleichen Schritte: `ShowSearchProfile`, `SuggestSearchProfile`, `SetSearchProfile`.
- **Abwerben: Button "Angebot".** Zwei Ursachen. Die Engine fragt den Verkaufsleiter und den Käufer eine Ja / Nein-Frage, wenn ein Wildereiangebot entschieden wird; Der grafische Kunde hat den Fragedialog nicht bereitgestellt. Und die Zustimmung des gewilderten Spielers ("Ihr erstes Angebot wird angenommen!") hatte keinen Nachrichtendialog, der das gesamte Angebot ablehnte. Beides existiert jetzt. Eine abgelehnte Angebots- oder Transferaktion zeigt auch ihren Grund (und schreibt sie in das Debug-Protokoll) anstelle eines toten Buttons.
- **Verkaufen auf einen gelisteten Spieler.** Klicken auf einen Spieler, der bereits auf der Transferliste steht und VERKAUFEN dann nichts getan hat, als noch kein Angebot angekommen war. Es stellt sich nun die Frage nach dem Original, "Wollen Sie ... vom Transfermarkt holen?": ja nimmt den Spieler von der Liste (er bleibt im Kader), keine Hinweise auf die Angebote.
- **Gepresste Tasten.** Suchen, Vorschlag, Abwerben und die anderen Tasten des Marktes werden gedrückt gezeichnet, während die Maustaste gehalten wird.
- **Scouting-Nachricht.** Die Bestätigung des Suchdialogs zeigt zuerst die Nachricht der Scouting-Abteilung, dann ein Feld pro passender Auflistung.
- **Preis in der Marktliste fragen.** Die Liste zeigte die Anfragegebühr, die um 1,25 skaliert wurde, den Faktor eines älteren Diamond Builds. Diamond 3,7 Runden auf ganze 10.000 (der Angebotseditor und die wöchentliche Verarbeitung bereits).
- **Tests.** Die Controller-Tests fahren nun den gesamten Weg der Überprüfung und Annahme von Angeboten auf einer eigenen Auflistung, der Wiederauflistung eines Spielers nach einer abgelehnten Auflistung und des Suchdialogs.

## Messung gegen Diamant 3,7

- Die Match-Engine eines aufgezeichneten Spieltages im realen 3,7 (DOSBox-X) passt in allen 94 Minuten mit dem Port, mit dem Zufallszahlenzustand beim Kick-Off, in jeder Minute, beim letzten Pfiff und am nächsten Schreibtisch.
- Zwei scheinbare Abweichungen (ab Minute 10 und an den Tagen nach dem Spiel) waren Fehler des Vergleichswerkzeugs, nicht des Motors, und werden dort behoben oder erklärt.

## Offene Punkte

- **"angebote prüfen" / erneute Auflistung nach einem abgelehnten Angebot.** Gemeldet vom Diamond-Autor. Die Konsolen- und Controller-Tests zeigen das erwartete Verhalten. Es konnte nicht reproduziert werden, so dass ein Debug-Log (`-debug`) oder genaue Schritte noch benötigt werden.
- Die Gebotsbeträge neuer Angebote in der wöchentlichen Verarbeitung hängen von veralteten Daten im Original ab und können nicht exakt reproduziert werden (dokumentiert in der Quelle).
- Nur ein Spieltag und die Tage danach wurden von der realen 3.7 erfasst; die wöchentliche Verarbeitung, Monatsänderungen und Überweisungen sind noch nicht verglichen.
- Der grafische Client wurde noch nicht nur mit `openbmh.dat` und Asset-Dateien getestet.
- Frühere offene Punkte bleiben: "Spielerkarte: Original Atlas Grenzen" (#77), sporadische Doppelklicks (#58) und die macOS-Match-Szene Geschwindigkeit (#70).

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.
