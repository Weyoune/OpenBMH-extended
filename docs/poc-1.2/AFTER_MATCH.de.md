# KI nach dem Spiel

**Deutsch** · [English](AFTER_MATCH.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`simulate_and_settle_ai_league_match` fügt den bestehenden `process_group`-Pfad zum tatsächlichen Scoring hinzu: Club Records / Streaks, Moral und Spielerentwicklung / Card / Abwesenheitsbehandlung. Das Scoring-only API bleibt verfügbar und übernimmt diese Effekte nicht stillschweigend.

`simulate_and_settle_ai_league_round` führt eine komplette geplante Ligarunde als eine ursprüngliche Spielgruppe auf einer gemeinsamen Minutenuhr durch. Nachdem jede berechtigte einrichtung vollzeit erreicht hat, läuft die verarbeitung der gruppe nach dem spiel mit den source-kickoff-ausschlüssen. Es simuliert und setzt einzelne Vorrichtungen nicht nacheinander ab. RNG-Zähle gehören zur ganzen Runde; Pro-Fixture-Zähler sind nicht erfunden. Bedingungen teilen sich ein Datum / Monat, einen Schiedsrichtertisch und eine Präsentationsrichtlinie, während jede Einrichtung ihr geliefertes Wetter / Schiedsrichter / Teilnahme behält.

## Anhaltende Eigentümerschaft

World Schema Version 4 speichert die globale unterzeichnete Entwicklungsbilanz und Trendrotation zusammen mit den Saisonstatistiken jedes Clubs. Die Statistikdarstellung trennt die ersten 42 Zähler-/Rekord-Punktzahlbytes, acht stabile Gegner-Club IDs und acht ursprüngliche 16-Bit-Daten. Die Versionen 1 bis 3 behalten die anfänglichen Standardwerte für diese neuen Felder bei.

Der Original-Club-Tisch speichert Rekordgegner als 16-Bit-**Club-Name-Pool-Offsets**, nicht als stabilen Club IDs. Projection erstellt eine private Offset-Karte, einschließlich historischer Gegner, die nicht in der aktuellen Gruppe spielen. Commit übersetzt diese Offsets zurück in globales IDs, einschließlich ID 0. Unbekannte Offsets lehnen die gesamte Transaktion ab. Es wird kein gepackter lokaler Bezug beibehalten.

Der globale Entwicklungsstrom wird aus der getippten Welt kopiert, nicht aus einer nicht verwandten Referenzkarriere. Standal Balance / Rotation lehnt die Veröffentlichung neben den vorhandenen Spieler / Club / Manager / RNG-Checks ab. Die original signierte 32-Bit-Entwicklungsarithmetik verwendet jetzt explizites Wrapping anstelle des C++-signierten Überlaufverhaltens. Gewöhnliche Legacy-Ergebnisse bleiben unverändert.

Club-Tisch Buchhaltung konsultiert explizite Liga-Klassen für projizierte Teams. Es behält die ursprüngliche First-League / Foreign-League Gesamtbeschränkung; Zuordnung einer unteren Division Club in lokalen Slot 0 darf es nicht zu einem First-Division Club machen. Legacy Karrieren behalten ihren Positionspfad.

Kick-off Played-Marker Clearing wird zwischen dem Legacy-Treiber und dem projizierten Scoring-Pfad geteilt. Die begrenzte Operation räumt seine projizierten Teilnehmer; ein zukünftiger kompletter Spieltagbesitzer besitzt immer noch die globale Vorbereitungsbarriere für alle Tagesgruppen.

## Kurze Trupps und Wiederaufnahme Kickoff

Regelmäßig projizierte Spiele teilen sich den Core-Kickoff-Betrieb, der vom nativen Spieltagsfahrer verwendet wird. Es führt eine Mannmarkierung durch, überprüft beide passenden Trupps, lädt jede menschliche verfallene Seite auf, erhöht das bestehende Disziplin-High-Byte und stellt beide Trupps wieder her. Wenn beide Seiten kurz sind, bestimmt die spätere Seite der Quelle den Preis. Der freigegebene Ergebnisschreiber setzt die Kickoff-Leerraummaske und -punktzahl; Die Minutenuhr und die Effekte nach dem Spiel überspringen diese Befestigung und behalten eine Endminute von Null.

Die geplante Anwesenheitstransaktion führt diesen Vorgang aus, bevor die Menschenmengen berechnet oder gebucht werden. Eine verfallene Fixture hat null Anwesenheit und kein Gate Draw oder Einkommen. Ein gespeichertes `kickoff_disposition`-Gerät zeichnet spielbare, verfallene oder verfallene Heimspiele auf, so dass die nachfolgende Spieluhr niemals Markierungen oder Geldstrafen wiederholt. Entwicklungsstrom M fügt dieses Empfangsbyte nach der Anwesenheit jeder Einrichtung hinzu; 255 behält eine ältere unbekannte Quittung. Das Weltschema und die bestehende Disziplinrepräsentation ändern sich nicht. Alte Schnappschüsse vor der Teilnahme können fortgesetzt werden; ein älterer Schnappschuss mit bereits gebuchter Teilnahme und ohne Kickoff-Quittung kann das Spiel nicht sicher durch den Session-Eigentümer fortsetzen und lehnt dies ausdrücklich ab.

Initialisierte Laufzeit-Kader können null bis 24 tatsächliche kompakte Reihen enthalten: Der monatliche Vertragsablauf und die Pensionierung können den letzten Spieler freigeben. Das Master-Minimum bleibt elf, und der Datenloader lehnt einen bereits initialisierten `WORLD12.JSON` als New-Game-Master ab. Spieleridentitäten, Kompaktheit, Flaggen mit leeren Slots, Kapazität und Kreditbesitz bleiben streng. Ein kurzes oder leeres Laufzeitteam behält seine realen Aufstellungs- / Marktansichten bei und erhält die gleiche Quelle Kickoff verfällt; kein Ersatzspieler oder Vertragsverlängerung wird erfunden.

## Kontrollen

- Synthetische Home-, Auswärts- und Beide-Kurzrunden vergleichen den kompletten projizierten Zustand, die Geldbußen, die Restaurierung, die Ausschlüsse und den exakten RNG mit dem tatsächlichen Core `kick_off` plus seiner Uhr und seiner Abrechnung. Die gespeicherten Anwesenheitskontrollen umfassen eine Rückfahrt, eine Wiederholungsabsage und keine wiederholte Geldbuße oder ein Disziplinarzuwachs.
- Fünf Liga-Kontexte vergleichen die kombinierte Bewertung / Abrechnung API mit dem Scoring, gefolgt von direktem Original `process_group`, einschließlich der gesamten resultierenden Welt und der beiden RNG-Samen / Anrufzählungen.
- Vier Vollrunden-Szenarien umfassen neun-, zehn- und fünf-Fixture-Runden, deterministische Wiederholungen, Original-Fixture-Identitäten, Snapshots nach der Abwicklung und ein Rollback für inkonsistente späte Eingaben.
- Direct Original Positional Club-Table Vergleiche behalten niedrigere Division Summen / Treak Verhalten. Historische Gegner außerhalb des aktuellen Spiels, breite IDs, unbekannte Offset-Ablehnung und signierte Entwicklungs-Wrap werden abgedeckt.
- Edge-Tests überprüfen eine fünfte gelbe Suspension, One-Match-Verletzungserholung, Liga-Auftrittszählung und gelöschte Buchungs- / gespielte Flaggen.
- Real-data `world12_ai_validate ... --settle` führt sieben Geräte der gelieferten Welt aus und überprüft ihre Snapshots nach dem Spiel. Wetter und Anwesenheit sind explizite Sondeneingaben.

## Verbleibende Grenzen

Menschliche Taktiken/Finanzen/Managerstatistiken, optionale After-Match-Präsentationen/Auszeichnungen, generierte Wetter/Schiedsrichter/Teilnahmeauswahl und ganztägige/wöchentliche/monatliche Eigentümerschaft bleiben außerhalb dieses API. Ergebnisse kollidieren mit dem Vermächtnis ungespielten Sentinel ausdrücklich ablehnen Siedlung statt stillschweigend überspringen.

Der API erweitert nicht ein Karrieredatum, aktualisiert die Cursor-/Ergebnisse der Ligarunde oder bietet eine wiederholbare vollständige GUI-Karriere. Es liefert abgerechneten AI-Gruppenzustand und Ergebnisse für diesen zukünftigen Eigentümer. Snapshot-Checks beweisen die Erhaltung des Staates, keine vollständige Saison oder eine 1.2-Veröffentlichung.
