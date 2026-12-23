# Erste Saison

**Deutsch** · [English](INITIAL_SEASON.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`app::world12::prepare_initial_competitions` treibt eine vollständig bestätigte Clubkarriere durch die ersten Ziehungen des Wettbewerbs voran. Es ist eine gestaffelte Grenze vor Saisontickets, saisonalen Spieler- / Reset-Services, Fixture-Position-Shuffling, Transferlistenerstellung und Ersttags-Fortschritt. Es erklärt nicht den Desktop oder die komplette Karriere bereit.

## Ausgangsbestellung

Der Besitzer berechnet zunächst die Bildung jedes Ligavereins und die automatische Aufstellung unter Verwendung der vorhandenen Kernfunktionen über begrenzte Spieler- / Managerarbeitsbereiche neu. Mitgliedschaft IDs und Einstellungen werden kopiert, bevor diese Workspace-Commits die Kandidatenwelt ersetzen; Iteration leiht sich niemals einen ungültigen Container.

Es zieht dann das Saison-Null-Vier-Nationen-Turnier, weist die europäischen Meister / Cup-Sieger / Inhaber / Liga-Plätze, füllt die drei europäischen Felder und führt die ersten inländischen Ziehungen. Native Classic und der typisierte Pfad teilen sich die nationale Auslosung, die Auswahl der Liga-Teilnehmer und die Kontrolle der Feldfüllung. Die europäischen Felder behalten die Source-Order: UEFA Cup (64), Champions League (24, mit den sechzehn Qualifikationspositionen nach dem Acht-Einstiegs-Präfix gemischt), Cup Winners' Cup (32).

Die Source UEFA Füllschleife zieht einen weggeworfenen Kratzschwanz über seine veröffentlichten 64 Schläger hinaus. Diese Ziehungen treten immer noch auf, einschließlich doppelter Ablehnung. Typisierte Scratch-Identitäten haben einen separaten Namensraum, so dass sie nicht versehentlich den neuen englischen Club IDs aliasieren oder hartnäckige Teilnehmer werden können. Der Snapshot behält nur echte, unterschiedliche Clubidentitäten. Das Ausschalten des nationalen Spiels entfernt sein gespeichertes / vorzeigbares Feld, bewahrt jedoch die nicht verwendete Initialisierungsenropie.

Der deutsch-nur/premier-league-fallback-pfad entspricht der native source-grenze. Kombiniertes Spiel verwendet beide inländischen Leitern, gefolgt von den verbleibenden europäischen Ligen. Im rein englischen Spiel fehlen deutsche Vereine: Deutschlands vier reguläre UEFA-Platzierungen ziehen jeweils einen in die vier verbleibenden Top-Ligen; der Pokalsiegerplatz geht an den ersten noch nicht zugewiesenen Primarliga-Club. Die verbleibenden Felder nutzen die bestehenden Reserve-Country-Clubs. Es wird keine portugiesische Liga eingeführt.

## Staat und Veröffentlichung

World schema 13 behält qualifizierte Teilnehmer, gefüllte europäische Listen, Erstinhaber und das aktivierte anfängliche nationale Feld, alle mit dem globalen Club IDs. Manager Karriere Zustand behält auch die numerische fünfzig-by-drei-Byte-Saison Rekordbereich. Ältere Welten lassen diese optionale Geschichte abwesend; Scoring kann nicht stillschweigend fehlende Karrieregeschichte produzieren.

Der Eigentümer zeichnet die anfängliche Teilnahme an der Kampagne in Europa und im Inland auf, installiert den mitgelieferten validierten Kalender und speichert beide endgültigen RNG-Samen. Inländische Draw-Notizen behalten den bestehenden Human-Country-Präsentationsfilter. Die Welt, Cup-Etappen, Geschichte, Kalender, Saatgut und eine Session-Revision veröffentlichen gemeinsam. Replay, unvollständige Manager/Reservepools, unbekanntes Qualifier-Layout, ungültige Zeitpläne und verspätete Besitzerwechsel lehnen den gesamten Kandidaten ab.

## Nachweise und verbleibende Arbeiten

Alle sechs Kombinationen von Club-Land und National-Optionen werden mit synthetischen und tatsächlichen Daten übergeben, einschließlich der ausschließlichen englischen Auslassung deutscher Clubs, 120 einzigartiger europäischer Clubs, Snapshot / History / Kalender-Persistenz, Wiederholung und spätem Ausfall Rollback. Der private Source Vergleich stoppt Native Classic bei der Inlandsziehungsübersicht vor dem Ticketverkauf. Sechzehn unabhängig zusammengestellte Vor-Refaktor-Vergleiche aus `a982467` entsprechen nationalen / europäischen / inländischen Feldern, Qualifikations- und Kampagnendatensätzen, Lineup-Kartenreihen, RNG-Samen und Draw-Counts. Für diese Grenze verbraucht das Referenzsamenpaar 17/91 G = 180 und W = 470. Alle 27 zielgerichteten Linux-Regressionen und der Build-Pass der Anwendung; der Initial-Angebots-Check und zwei Original-Save-Byte-identische Roundtrips bleiben intakt.

Die anfängliche Nutzlast ist bereit für die Präsentationsbindung. Saisontickets, verbleibende saisonale Aufzeichnungen / Werbung / Spieler-Reset, erste Schritt-Shuffling / Transfer-Liste, nur nationales Eigentum und der sichtbare getippte Desktop / Sitzung sind weiterhin erforderlich. Kalenderanhängung zertifiziert hier keine tägliche Wirtschaft, vollständige Wettbewerbssimulation, Mehrsaisonspiele oder eine Veröffentlichung.


## Erstverwaltung (Schema 14)

`initialize_first_season_manager_services` folgt nun der Draw-Grenze. Es verkauft die Saisontickets jedes Managers, bevor es einen Manager zurücksetzt, der der ursprünglichen Bestellung entspricht. Eine begrenzte Relationsprojektion liefert die tatsächliche europäische Teilnahme, den inländischen Meisterschafts-/Pokalinhaber und die europäischen Inhaber zu den vorhandenen Popularitäts-/Werbeberechnungen. Beide Länderleitern verwenden ihre explizite lokale Ligaklasse und ihren runden Kontext. Der englische Pokalsiegerplatz der kombinierten Karriere nutzt nun seinen inländischen Inhaber konsequent; der deutschsprachige Fallback behält die ursprüngliche zufällige Auswahl des ausländischen Pokals bei.

Der bestehende Ticketverkauf, StartingSponsors, der Saisonmanager-Reset, die Werbeangebotsgeneration und alle 24 taktischen Vertrautheitsziehungen durchlaufen gemeinsame Core-Routinen. Der anfängliche datums-null-pfad altert nicht oder zieht spieler nicht aus. Der Besitzer setzt das anfängliche Fairplay/die anfänglichen Ergebnisse zurück, behält den endgültigen W-Seed und gibt Ticketbelege zurück. G unverändert ist. Fixture shuffling, der anfängliche Markt und die tägliche / Desktop-Progression bleiben spätere Schritte.

Schema 14 behält Ticketzählungen / Einkommen, alle dreißig Zwölf-Byte-Skalar-Werbeangebote, siebzehn reguläre Werbeverträge und die Stärke / Position Geschichte / Zählung. Der Vertragsbereich stoppt bewusst vor der Verlängerung des designierten Spielers. Betrag / Monat Bytes der drei separat benannten Sponsoren sind kanonische Null in den hinterlegenden Zeilen und aus ihren expliziten Feldern wiederhergestellt. Inländische Champion / Cup-Inhaber-Identitäten sind globale IDs, so dass spätere Mitgliedschafts-Shuffling ihre Bedeutung nicht ändern kann. Ältere Schemata lassen diese neuen Felder abwesend und beanspruchen keine abgeschlossenen Dienste.

Initial Services, Marker, Finanzen/Taktik/Match/Karrierefelder, Bekanntmachungen, Seeds und eine Revision werden gemeinsam veröffentlicht. Wiedergabe und geänderte Besitzer lassen den akzeptierten Zustand intakt. Synthetische Abdeckung umfasst alle sechs Vereinsbereiche plus zwölf Kombinationen von Modus 1/2/3, Dauer 1/5 und Schwierigkeitsgrad 0/9 in der niedrigsten englischen Liga. Der Aktualdatenvalidator deckt die sechs Quelldatenbereiche ab und vergleicht die deutsche Ticket-/Reset-Grenze direkt mit Native Core. Sechzehn unabhängige Pre-Refaktor-Ticket-/Popularitäts-/Werbe-/Reset-Vergleiche entsprechen dem kompletten beibehaltenen Saisonzustand, Finanzen/Taktik und Zufallsstrom. Die Referenz 17/91-Resetgrenze verbraucht nach Wettkampfvorbereitung W = 108.

Validierung des Meilensteins des schema-14-Manager-Service: Alle 27 zielgerichteten Linux-Regressionen und der grafische Anwendungs-Build-Pass. Die sechs Ist-Daten-Summit-Sonden umfassen die neue Service-Grenze und Snapshot-Roundtrip. Zwei Original-Saves bleiben byte-identisch, und die Initial-Angebots-Vorgängerprüfung bleibt G364823/3131 W840250195/12390. Es wird kein nativer Windows/macOS- oder Playable-Release-Anspruch impliziert.


## Erster Schritt Shuffle und Markt (Schema 15)

Der [initial market owner](INITIAL_MARKET.de.md) folgt nun Ticket-/Reset-Diensten. Es bewahrt globale Identitäten, während es Fixture-Positionen mischt und erstellt explizite Transferlisten durch gemeinsame Original-Auswahl- / Preisregeln. Der Verhandlungs-Checkpoint und der W-Zustand bestehen atomar fort. Der Besitz des ersten Tages und des sichtbaren Desktops / der Sitzung bleibt ausstehend.
