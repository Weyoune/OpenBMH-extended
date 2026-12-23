# Rückkehr nach Leihende

**Deutsch** · [English](LOAN_RETURNS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`return_monthly_loans` führt den geteilten monatlichen Rückkehrkernel in kanonischer Club- und physischer Roster-Order aus. Es inszeniert spieler, dienstpläne, besitzertaktik-board-schnappschüsse, konten, transfer-historie, nachrichten und beide zufälligen streams zusammen. Eine Rückkehr schließt die Kreditnehmer-Roster-Lücke; der nächste physische Slot wird dann untersucht, einschließlich des ursprünglichen Verhaltens, das den verschobenen zweiten Kredit bis zum nächsten monatlichen Pass verlassen kann.

Menschliche Kreditnehmer benötigen eine explizite Antwort. Die Wahl eines anderen Angebots erfordert einen eigenen Editor-Callback für den eigentlichen Sondereintrag. Der Rückruf kann den freigegebenen Transfer-Editor / -Abrechnung verwenden; Stornieren oder Fehlen eines erforderlichen Moderators lehnt die Transaktion ab. Der Anrufer besitzt den gespeicherten Opening-Zufallssamen des Editors, die Zuweisungsbeobachtung, Benachrichtigungen und die Präsentation des Global Managers. Eigene besetzte Sonderangebote werden abgelehnt, nie überschrieben.

Loan Ledger und Human-Owner Board Slots werden nun unabhängig von der Vektorposition beibehalten. Renditen lassen Löcher; nachfolgende Kredite verwenden das erste physische Loch wieder. World schema19 speichert den optionalen Ledger-Slot. Outer Snapshot SA behält den Besitzer-Board-Slot und liest S4–S9. Frühere dichte Verträge erwerben ihre bestehende Slot-Order bei der ersten Transfertransaktion. Validierung von doppelten/außer Reichweiten-Slots fehlgeschlagen. Globaler Club / Spieler IDs tritt niemals in die Legacy-Felder ein.

Eine gemeinsame Angebotsbewertungsvoraussetzung akzeptiert jetzt qualifizierte projizierte Ligaprognosen, anstatt zu versuchen, eine fehlende Legacy-Liga-Tabelle zu lesen. Der gewöhnliche Legacy Guard und sein Zero-Recent-Games-Check bleiben unverändert.

Synthetische Tests umfassen AI / menschliche Eigentümer und Kreditnehmer, Countdown / Ablauf, explizite Fragen, tatsächliche Editor-Einreichung, Stornierung Rollback, verschobene Roster-Traversal, spärliche Slot-Wiederverwendung und gespeicherte Snapshots. Der Vergleich der tatsächlichen Daten fügt 36 Vergleiche des Countdowns / Ablaufs der 18 erstellten Kredite hinzu, wobei alle Dienstpläne, der vollständige menschliche Zustand, Post, zufällige Samen und gespeicherte Snapshots überprüft werden. Dies sind kontrollierte Service-Fixes, keine gespielten Karrieren oder native Plattform-Validierung.

Dieser Dienst führt nicht zu einer Vorverlegung des Kalenders. Monatliche Werbung, Abrechnung, Verträge und Aktien/Credits, General Event Ownership und GUI Progression müssen vor einer spielbaren 1.2-Version noch integriert werden.
