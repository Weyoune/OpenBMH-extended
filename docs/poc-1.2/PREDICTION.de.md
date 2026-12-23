# Spielprognosen

**Deutsch** · [English](PREDICTION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`calculate_table_prediction` ist der gemeinsame numerische Kernel der bestehenden Void5-Berechnung. Der Legacy-Einstiegspunkt besitzt immer noch seine unveränderten frühen Renditen, veraltetes Wort in Ligagröße, einmalige Torfzeichen und Benachrichtigungstext / Bestellung. Numerische Prognosedaten sind nicht mehr an physische Team-Slots gebunden.

`world12::predict_league` liefert getippte Werte für jede aktive Liga, einschließlich der englischen Fünften Liga mit zehn Mannschaften. Es behält die Zwei-Punkte-Prognosetabellen von Source, das Maximum von drei Punkten pro Zukunft, die niedrig-wortlichen arithmetischen, pessimistischen Gleichzinsbindungen, die jüngsten Fenster und die Abzugsbehandlung bei. Die Promotion / Europa-Schwelle folgt der Länderleiter; Behinderte Englands Premier League hat keinen inländischen Abstieg. Die Identität des Clubs bleibt global. Frühe Rückgaben lassen das optionale Quellgrößenwort abwesend.

Der typisierte Dienst ist nur schreibgeschützt. Zielnotizbits werden als Daten zurückgegeben; Der zukünftige Karrierebesitzer muss seine einmaligen Benachrichtigungen und Flags veröffentlichen. Sie werden nicht an einen gefälschten Legacy-Manager ausgegeben oder stillschweigend als abgeschlossene Integration von menschlichen Übereinstimmungen behandelt.

Verifizierung auf Linux:

- 600 typisierte / native Vorhersagen mit breitem IDs, sowohl Leiterstrukturen, Abzüge, Modusfenster, frühe / späte Runden und Notizmasken.
- 50 Zehn-Team-Grenze und Krawatten Fälle.
- 15.120 private Vergleiche mit der Pre-Refaktor-Core-Implementierung, einschließlich vollständiger Rangpuffer, unberührter / gespeicherter Größenwörter, Zielflags und Postfachbytes. Deutliche synthetische Text-Tokens überprüfen die Bestellung von Benachrichtigungen sowie die Zählungen. Dies ist ein Pre-Change-Implementierungsvergleich, kein neuer Original-DOS-Orakelanspruch.
- Alle 20 gezielten Regressionstests und der Build-Pass der Anwendung.

Dies bereitet den tabellenmotivation/preiskontext vor, der von menschlichen match-projektionen benötigt wird. Menschliches Scoring / Live-Besitz und vollständige Karriere / GUI-Integration bleiben ausstehend.
