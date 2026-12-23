# Nationale Pokale

**Deutsch** · [English](CUPS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die 1.2-Adapter decken nun die Auswahl von inländischen Teilnehmern, die ursprünglichen Ziehalgorithmen und die Progression von Atomwerten / Stufen ab. Sie sind noch nicht der komplette Cup-Simulationspfad der Anwendung: Match-Simulation, Human-Manager-Effekte und andere Wettbewerbs- / Wirtschaftseigentum müssen noch integriert werden.

## Source Rules und Ownership

`KnockoutStage::from_source` liest die Flaggen der ursprünglichen Bühne, die Anzahl der Teilnehmer/Runden, den verknüpften Nachfolger und die Anzahl der gesetzten Clubs. Es überprüft das Quellland und die ursprüngliche Wettbewerbsidentität. Teilnehmer und Seed-Clubs nutzen den globalen 32-Bit-Club IDs. Der nationale Wettbewerb eines Landes kann keinen ausländischen Klub oder eine Nationalmannschaft enthalten.

Die gelieferten Quellen wurden gegen diese Stufen überprüft:

| Wettbewerb | Quellenstufen | Struktur |
| --- | --- | --- |
| Deutscher Cup | 0 | 64 Teilnehmer, sechs Runden |
| Deutscher Supercup | 23 | Zwei Teilnehmer, eine Runde |
| FA Cup | 0 → 28 | 48 qualifizierte Teilnehmer, zwei Runden; 12 Qualifikationsspiele plus 20 ausgesäte Clubs gehen in den 32-Club-Tasse |
| Liga-Cup | 25 → 26 → 27 | 24 qualifizierte Teilnehmer; 12 Qualifikationsspiele plus 20 Samen; vier zweibeinige Runden von 32 Vereinen; separates Einzelspielfinale |
| Englischer Supercup | 23 | Zwei Teilnehmer, eine Runde |

Die quellennummer ist lokal für sein land und seine konkurrenz. Deutscher Eintrag 0 und englischer Eintrag 0 teilen niemals veränderliche Zähler oder Ergebnisse.

Inländische Kalendermasken Route unabhängig: `0x20` ist der Nationalcup des Landes und `0x2000` seine Supercup. Englisch `0x4002` ist der League Cup; German `0x4002` bleibt ein Indoor-Event. Indoor-, europäische und nationale Teamtermine können nicht durch eine inländische Cup-Quote erfüllt werden.

Inländische Auslosung Präsentation erfordert mindestens einen menschlichen Manager mit einem aktuellen Liga-Club in diesem Land Leiter. Ein Manager in einer niedrigeren Division qualifiziert sich, auch wenn sein Verein nicht mehr im Cup-Feld ist. Nur in Deutschland Karrieren erhalten keine englischen inländischen Ziehungsanzeigen, nur in England Karrieren erhalten keine deutschen, und gemischten Ländern Karrieren erhalten beide. `cup_draw_notice` wendet die gleiche Regel auf die ersten Ziehungen an; `commit_day` gibt gefilterte Benachrichtigungen für nachfolgende Runden- / Etappenziehungen zurück. Return Legs und abgeschlossene Finals geben keine neue Auslosung aus. Die Einstellungen für die Quellanzeige können die Präsentation im zukünftigen Anwendungspräsentator weiter unterdrücken.

Dies ist nur ein Präsentationsfilter. AI-Länderergebnisverarbeitung, Bühnenlinks, gemeinsame Daten und RNG-Zustände bleiben mit oder ohne Publikum identisch. Synthetische Tests vergleichen beide Pfade direkt.

## Ergebnisse, Ziehungen und Transaktionsgrenzen

Jede Runde behält ihre Ausrichtung auf das erste Bein und die ursprünglichen Punkte-/Phasenwörter. Die vorhandene `bmh::cup_tie`-Berechnung bestimmt die Qualifikatoren, einschließlich des Aggregat- und des Abfahrtszielhandlings. Rückhaltevorrichtungen mit Rückbeinen kehren die ursprüngliche Paarung um. Ungelöste Bindungen werden abgelehnt, anstatt einen willkürlichen Gewinner zu erhalten.

Der Übergang zur niedrigen Stufe erfordert nach einer nicht-terminalen Runde ein vollständiges `next_draw`, das genau die vorherigen Gewinner enthält. Nachdem eine verknüpfte Etappe endet, muss `next_stage` mit dem Quelllink übereinstimmen und jede Qualifikation und jeden gesäten Club enthalten. Dieser Stufenvalidator verbraucht kein RNG.

Der Anwendungsbesitzer in `src/app/world12_cups.*` liefert diese Quittungen nun automatisch. Es inszeniert den Karriere- und Zufallsstrom, ruft die freigegebenen Original-Draw-Kernel auf, validiert alle Länderergebnisse / -links und veröffentlicht dann sowohl den Status als auch den RNG-Seed zusammen. Auch das Scheitern in England bremst Deutschlands bereits vorbereitete Auslosung zurück. Der Tag API erwartet den inszenierten Snapshot des Spielbesitzers nach dem Spiel; er simuliert keine Ergebnisse oder berücksichtigt fehlende RNG-Match-Unentschieden.

Erste Felder verwenden explizite Ranglisten für alle fünf Ligen in jedem Land, die anhand der genauen Mitgliedschaften der Welt validiert wurden. Deutschland wählt 18 + 18 + 14 + 14 Clubs aus. England wählt 20 + 20 + 20 + 8 für den FA Cup und 20 + 20 + 4 für den League Cup. Jedes englische Premier League Seed-Präfix wird separat von seinem Qualifikationsfeld gemischt; seine gespeicherte Reihenfolge wird umgekehrt, um dem Original rückwärts gelesenen des reservierten Präfixes zu entsprechen. Die Mitgliedschaftsbestellung darf nicht durch eine Laufkarriere ersetzt werden.

`game/cup_draw_rules.hpp` wird durch das Legacy und die getippten Pfade geteilt: Anfangsfelder verwenden eine GameRandom-Ziehung pro Slot; spätere Shuffles verwenden zwei Watcom-Ziehungen pro Teilnehmer. Spätere Paare verbinden die ersten und letzten verbleibenden Elemente. Die ursprüngliche Heimpriorität der unteren Division, die Ligagewichte und die Bestellung von Wechselanleihen bleiben erhalten. Die ursprüngliche Einreise-0-Beschränkung für spätere nationale Heimatbestellungen bleibt ebenfalls bestehen; englische Nachfolgestufen für den Eigenbecher/League-Cup werden nicht stillschweigend als deutsche Einreise 0 behandelt. Erste Beine und Terminal-Finale machen keine Next-field zieht. Die terminale Rückkehr der Quelle bleibt erhalten.

Die anfängliche semantische Bindungsordnung läuft unabhängig davon, ob ein Mensch die Auslosung sieht. Das Ausblenden einer AI-Länderpräsentation ist nicht die frühe Rückkehr der Legacy-Quelle. Die Sichtbarkeit des Displays kann daher die Teilnehmerauswahl, die Home Order oder RNG nicht ändern. Verbleibende Legacy-Übersicht / Manager-Buchhaltung und Finanz- / Titeleffekte benötigen immer noch ihre getippten Besitzer; Sie werden nicht durch Anzeigen einer Mitteilung implementiert.

`prepare_day` identifiziert jedes anstehende inländische Cup-Bein neben den Liga-Festivals des Tages. `commit_day` validiert die komplette Länder-/Liga-/Pokal-Charge auf einer inszenierten Karriere und veröffentlicht dann Ergebnisse, Etappenübergänge und das gemeinsame Datum. Fehlende Ergebnisse, fehlende Nachfolger, ungültige Ziehungen und veraltete/wiedergegebene Tickets bewahren die bisherige Karriere. Nicht unterstützte Nicht-Liga-Events blockieren weiterhin den Aufstieg explizit.

Das Entwicklungs-O1.2-Schnappschussschema `OBMH12S8` (S4–S7 bleiben ohne den neu erfundenen Zustand lesbar) behält Bühnenlinks, ausgesäte Teilnehmer, alle abgeschlossenen Bühnen-/Rundenergebnisse, bis die Rückgabebeine und Revisionen vorliegen. Die Read-Validierung überprüft die gesamte Stufenkette. Dies ist ein unveröffentlichtes Entwicklungsschema; es ist kein Migrationspfad für Legacy/1.1-Speicher oder eine vollständige Anwendungsspeicher-Implementierung.

## Nachweis und verbleibende Integration

Synthetische Tests umfassen gemischte deutsch-englische Cup-Tage, atomares Rollback mit gleichzeitigen Ligaergebnissen, veraltete Tickets, Aggregat- / Auswärtszielauflösung, Seed-Qualifikation, verknüpfte Etappen und verkürzte Saves. Ein komplettes Test-Score-Programm umfasst 63 Spiele im deutschen Cup, 67 FA-Cup und 73 League-Cup, wobei nach jedem Kalendertag gespeichert / neu geladen wird. Der Besitzer der automatischen Zeichnung überprüft zusätzlich 176 anfängliche GameRandom-Ziehungen und 420 später Watcom zieht über dieses Programm. Reversed Ranking-Eingaben beweisen, dass die Qualifikation dem Rang folgt und nicht dem numerischen Club IDs. Diese 203 Übereinstimmungen verwenden gelieferte Testergebnisse, nicht die Match-Engine.

`world12_cups_validate` prüft alle acht unterstützten Bühnendeskriptoren mit lokal gelieferten deutschen/FLTD-Quellregeln und einer typisierten Welt. Es erstellt auch die drei ersten Felder aus der gelieferten Weltmitgliedschaft und überprüft ihre typisierte Save-Roundtrip. Seine Deskriptorpaarungen sind synthetische Metadaten-Sonden; seine Mitgliedschaft Reihenfolge ist keine unabhängig verifizierte Vorsaison Tabelle. Es bestätigt keine gespielte Karriere. Private Input-/Output-Dateien bleiben außerhalb des öffentlichen Repositorys.

Der [shared European owner](EUROPEAN_CAMPAIGNS.de.md) behält separate vollständige Knockout-/Gruppenprogramme bei und verwendet tatsächliches Core-Scoring.

Der [German indoor owner](INDOOR.de.md) behält separat seine Quelle fünf Einladungen, Masters und dasselbe Datum durch die gemeinsame Core-Engine.

Noch erforderlich: endgültige sichtbare Match/After-Match-Integration, Supercup-Teilnehmerauswahl, nationale Wettbewerbsadapter, quellenkompatible Premiums/Titel/Manager-Rekorde, vollständige Anwendungsfortschritte und nativer Multiplayer QA.
