# Spiele mit menschlichen Managern

**Deutsch** · [English](HUMAN_MATCHES.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

World Schema 9 speichert optionale Richtlinien/Statistiken für menschliche Übereinstimmungen: Quelleneinstellungen, Steuer-/Gewinnboni, Druck auf die Menschenmenge, Tor-Notice/Abzugskennzeichen, Personalbewertungen/Historie, Streifen/Zeitenzähler, aktuelle Fixtures/Ergebnisse, Kopf-an-Kopf-Ergebnisse und benannte Abnehmer. Historische Club / Spieler Referenzen sind globale IDs. Frühere Welten behalten einen fehlenden Zustand, anstatt als initialisierte Menschen behandelt zu werden.

Die Legacy-Karriere und die typisierte Initial-Manager-Phase teilen sich den Initializer für die Source-Teameinstellungen. Die Match-State-Bridge liest/schreibt nur verifizierte Felder, löst Referenzen vor dem Schreiben auf, respektiert Equal-ID-Historienterminatoren und bewahrt die Kopf-an-Kopf-Historie außerhalb eines begrenzten Arbeitsbereichs. Andere Manager/Record Bytes bleiben unberührt.

## Gebundene menschliche Projektion

`AiMatchProjection::create` lehnt menschliche Teilnehmer immer noch ab. Die explizite `create_for_humans`-Fabrik erfordert eine vollständige Kontobasis, taktische Unterstützung und Übereinstimmungszustand. Es bildet spärliche globale Managersitze, Spieler und historische Referenzen zu einem begrenzten lokalen Arbeitsbereich ab; echte menschliche Quellenbewertungs- / Entwicklungsregeln bleiben aktiv.

Ligagröße, vorheriger Rang, runder Cursor und Cached-Prognosen werden pro Team geliefert. Somit können deutsch-englische Clubs, die eine logische Leiterklasse teilen, nicht die Positionstabellen des anderen lesen. Fehlende Prognosemodi sind Fehler, kein Rückfall auf eine deutsche Tabelle. Normale Legacy-Aufrufe behalten ihren bestehenden Pfad bei. Englische Promotionsbenachrichtigungen verwenden den tatsächlichen Liganamen; Quelldeutsche Hinweise behalten ihre bestehende Formatierung bei.

Formation-Tail-Inputs bleiben für jeden Manager unabhängig. AI-Formationen behalten den mitgelieferten Standardblock bei, auch wenn Manager-Null eine andere benutzerdefinierte Tabelle besitzt. Temporäre Spieler-/Namensreferenzen und Host-only-Callbacks werden nicht als Legacy-Karriere serialisiert.

Der vollständige Commit prüft die ursprünglichen Manager, Spieler, Vereine und den Entwicklungszustand sowie die Anzahl der lokalen Manager und die Identitätsfelder. Accounts, vollständige Taktiken, Spieler/Kartenwechsel, Geschichte/Statistiken und globale Referenzen werden gemeinsam veröffentlicht. Eine verspätete ungültige Referenz oder ein extern geänderter Manager lehnt die Veröffentlichung ab, ohne externe Änderungen zurückzuziehen.

## Rund- und Tagesbesitz

`simulate_and_settle_human_league_round` spielt die eigentlichen Core-Minutenphasen und erledigt die Entwicklung, Zahlungen und Managerdatensätze menschlicher Spieler. Synchrone Event-/Minuten-Moderatoren können das zukünftige GUI binden; der Präsentatorspeicher muss die bestehenden MatchEngine-Lebensdauerregeln einhalten. Unhandled menschliche Ereignisse scheitern explizit, es sei denn, eine isolierte Sonde bewusst in kopfloses Verfallverhalten entscheidet. Menschliche Teams werden niemals in AI-Teams konvertiert, um einen Lauf abzuschließen.

Die Runde API berechnet den inszenierten Snapshot des Tagesbesitzers: Sie behält den Cursor des Datums/Ergebnisses bei und veröffentlicht nur den Übereinstimmungszustand/RNG in diesen Kandidaten. Der Anrufer muss die Tagestransaktion abschließen, bevor er sie als abgeschlossenen Karrieretag ausstellt.

`play_league_day` erweitert den bestehenden atomaren AI-Tagesbesitzer mit menschlichen Richtlinien / Moderatoren. Komplette geplante menschliche und AI-Liga-Gruppen, Ergebnisse, Samen, Eigentümerrevision und ein Datum Übergang gemeinsam veröffentlichen. Wiederholungen, veraltete / externe Änderungen und Misserfolge in einer späteren Gruppe lassen die akzeptierte Karriere unverändert. Der AI-only API behält seine explizite menschliche Ablehnung.

Dieser Service bleibt nur in der Liga. Cup / National / Indoor-Termine, tägliche / wöchentliche Wirtschaft, frühere Erstellungsphasen und vollständige Desktop / Live-GUI-Bindung bleiben Abschlussarbeit. Einen Berechnungstest zu bestehen ist kein Playable-Release-Anspruch.

## Überprüfung

Der aktuelle Linux-Meilenstein besteht 25 gezielte Prüfungen, 56 tatsächliche synthetische Human / AI-Fixes (115 Tore, sechs menschliche Ereignispräsentationen), die isolierte Neun-Fixture-Realdatenrunde (17 Tore), Mixed-Day-Replay / Snapshot / Rollback und Zwei / Vier-Manager-Zustandsüberprüfungen. Die 15 120 unverändert-Core Prognose Vergleiche bleiben gleich. Fairplay-Punkte, kartierte und nicht kartierte Historien, ausgewiesene Global Player-Referenzen, Identitätsmanipulation und fehlgeschlagene Referenzveröffentlichungen werden abgedeckt. Dies sind Berechnungs- / Transaktionsprüfungen, kein menschliches GUI-Wiedergabe.

## Integrationsgrenze des Live-Editors

Die numerische `LiveScope` authentifiziert eine beobachtete menschliche Befestigung und ihre Quellminute mit separatem manuellen und tatsächlichen Eintrag mit roter Karte / Verletzung. Es teilt sich die klassischen Zeilen / Substitution und Tonhöhe / taktische Aktionen; veraltete Zeilen, ausgeschiedene numerische Fähigkeiten und Formationsautomatisierung werden abgelehnt. Ein unfertiger Scope stellt seinen projizierten Zustand, den beibehaltenen Gruppenspeicher und beide zufälligen Ströme wieder her. Ein abgeschlossener manueller Editor wird einmalig rerates; das eigentliche Ereignis behält seinen bestehenden EventImpl-Schwanz.

Menschliche Projektionen installieren und erfassen nun das Desktop-Display-Wort jedes kanonischen Managers. Lokale numerische Manager-Order wird nie zum gespeicherten Manager-Sitz. Die nativen UI-Adapter teilen sich die vorhandenen Original-Szenen- und Lineup-Moderatoren und akzeptieren explizite Referenzregeln, anstatt ein Legacy-Profil neu zu entdecken. Diese Stücke vervollständigen nicht selbst den Kalender / Live-Überblick oder qualifizieren eine GUI-Saison für das Beta-Gate.

## Bekannte Karriereökonomie an der Shared Match Grenze

Wenn eine Karrierewirtschaft vorhanden ist, installiert und erfasst die gemeinsame Outdoor-Scoring-Projektion jetzt ihre monatlichen Zähler, Postfächer, Kredite und beibehaltenen gemeinsamen Einstellungen zusammen mit den bereits im Besitz befindlichen Hauptfinanzen, Spielern und Taktiken. Ältere Armaturen / Welten ohne diesen Besitzer halten es abwesend; ältere unbekannte monatliche oder Abschreibungsfelder bleiben unbekannt. Eine späte Änderung an der akzeptierten Wirtschaft lehnt die Veröffentlichung ab, ohne diese Änderung oder einen zufälligen Strom zurückzuspulen.

Synthetische spärliche Sitze vergleichen die vollständige Welt nach dem Spiel mit einem direkten Kernuhr-/Siedlungs-Orakel mit einem Monat von nicht Null und einem Postfachzustand. Eine isolierte Datensonde mit vier Managern vergleicht siebzehn menschliche Ligarunden, alle Finanz- und Postfachfelder, sowohl endgültige Samen als auch gespeicherte Rundreisen, während 306 Ligaspiele berechnet werden. Dies fördert keine nicht verwandten Kalenderwettbewerbe oder beansprucht eine gespielte Saison.

Der eigene Pre-Match-Hook liefert auch den tatsächlichen inszenierten Snapshot nach Gate-Empfängen. Live-League-Familienfenster verwenden eine isolierte Anzeigeüberlagerung von realen aktuellen Werten und den vorhandenen Tisch / Paarungen / Stärken Sitzungsaktionen. Diese Ergebnisse haben keinen gespeicherten Progressionsbesitzer und werden niemals als Spieltagsergebnisse veröffentlicht. Nur explizit akzeptierte UI-Präferenzen kehren zur Übereinstimmungsprojektion zurück; ein unfertiges Fenster verwirft sie. Kalenderdaten bleiben ein separater Präsentationskontext. Inspektionsbereinigung in einer Live-Lese-Übersicht bleibt in diesem Overlay; Lineup-Mutationen erfordern den authentifizierten Live-Lineup-Bereich.
