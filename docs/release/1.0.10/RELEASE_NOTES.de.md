# OpenBMH Classic 1.0.10

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Diese Version fügt den Transfermarkt-Suchdialog hinzu, behebt die Schaltfläche "Angebot" des Wildereidialogs und korrigiert den auf dem Markt angezeigten Preis. Es erfordert die eigene Spielinstallation des Spielers. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Änderungen seit 1.0.9

- **Suchen und Vorschlag im Transfermarkt.** Beide Buttons haben nichts bewirkt. Sie öffnen nun den Suchprofildialog des Originals (Positionen, Alter, Stärke, Attribute, Seiten, Preisklassen). „Suchen“ öffnet das gespeicherte Profil, „Vorschlag“ das Profil, das Ihr Team anfordert. Schließen mit der Bestätigungsschaltfläche speichert das Profil und kündigt die aufgeführten Spieler, die passen, jeweils ein Nachrichtenfeld an; die rechte Maustaste oder Esc schließt es und schaltet die Suche aus. Die Regeln (Schließregel, Matching, Vorschlag) wurden mit den Diamond 3.7 Routinen auf zehn Savegames ohne Unterschied verglichen. Die Konsole hat die gleichen Schritte: `ShowSearchProfile`, `SuggestSearchProfile`, `SetSearchProfile`.
- **Abwerben: Button "Angebot".** Zwei Ursachen. Die Engine fragt den Verkaufsleiter und den Käufer eine Ja / Nein-Frage, wenn ein Wildereiangebot entschieden wird; Der grafische Kunde hat den Fragedialog nicht bereitgestellt. Und die Zustimmung des gewilderten Spielers ("Ihr erstes Angebot wird angenommen!") hatte keinen Nachrichtendialog, der das gesamte Angebot ablehnte. Beides existiert jetzt. Eine abgelehnte Angebots- oder Transferaktion zeigt auch ihren Grund (und schreibt sie in das Debug-Protokoll) anstelle eines toten Buttons.
- **Verkaufen auf einen gelisteten Spieler.** Klicken auf einen Spieler, der bereits auf der Transferliste steht und VERKAUFEN dann nichts getan hat, als noch kein Angebot angekommen war. Es stellt sich nun die Frage nach dem Original, "Wollen Sie ... vom Transfermarkt holen?": ja nimmt den Spieler von der Liste (er bleibt im Kader), keine Hinweise auf die Angebote.
- **Gepresste Tasten.** Suchen, Vorschlag, Abwerben und die anderen Tasten des Marktes werden gedrückt gezeichnet, während die Maustaste gehalten wird.
- **Scouting-Nachricht.** Die Bestätigung des Suchdialogs zeigt zuerst die Nachricht der Scouting-Abteilung, dann ein Feld pro passender Auflistung.
- **Preis in der Marktliste fragen.** Die Liste zeigte die Anfragegebühr, die um 1,25 skaliert wurde, den Faktor eines älteren Diamond Builds. Diamond 3,7 Runden auf ganze 10.000 (der Angebotseditor und die wöchentliche Verarbeitung bereits).
- **Tests.** Die Controller-Tests fahren nun den gesamten Weg der Überprüfung und Annahme von Angeboten auf einer eigenen Auflistung, der Wiederauflistung eines Spielers nach einer abgelehnten Auflistung und des Suchdialogs.

## Offene Punkte

- **"angebote prüfen" / erneute Auflistung nach einem abgelehnten Angebot.** Gemeldet vom Diamond-Autor. Die Konsolen- und Controller-Tests zeigen das erwartete Verhalten (Angebote können vor Ablauf überprüft und angenommen werden; ein Spieler, der die Liste nach einem Rückgang verlassen hat, kann wieder aufgeführt werden). Es konnte nicht reproduziert werden, so dass ein Debug-Log (`-debug`) oder genaue Schritte noch benötigt werden.
- **Messung gegen Diamond 3.7.** Die Match-Engine (Minute, Duelle, Schüsse) und die gesamte wöchentliche Verarbeitung mit den Gebotsbeträgen sind noch nicht mit der realen 3.7 verglichen. Die Gebotsbeträge neuer Angebote hängen von veralteten Daten im Original ab und können nicht exakt reproduziert werden (dokumentiert in der Quelle).
- Frühere offene Punkte bleiben: "Spielerkarte: Original Atlas Grenzen" (#77), sporadische Doppelklicks (#58) und die macOS-Match-Szene Geschwindigkeit (#70).

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.
