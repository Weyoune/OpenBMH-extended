# Europapokal

**Deutsch** · [English](EUROPEAN_CAMPAIGNS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der europäische Kampagnenbesitzer verwendet eine unabhängige `EuropeanCompetition`-Identität. Europäische Termine geben sich nie als `DomesticCup`, Indoor-Turnier oder Nationalmannschaftstermin eines Landes aus. Deutschland und England teilen sich für jeden europäischen Wettbewerb eine Kampagne.

## Programme zur Bereitstellung von Quellen

Die Deskriptoren werden aus den gelieferten deutschen / gemeinsamen Regeln gelesen, nach ihren Nachfolgern und parallelen Links. Unerreichbarer Vorlageneintrag 17 ist keine gespielte Champions League-Bühne.

| Wettbewerb | Quelleneinträge | Programm | Termine im Kalender | Matches |
| --- | --- | --- | --- | --- |
| UEFA Cup | 15 | 64 Clubs; sechs zweibeinige Knockout-Runden, darunter das Finale | 12 | 126 |
| Champions League | 16 → 31–34 → 18 → 19 | 16 qualifizierte Vereine plus acht Samen; vier Gruppen zu je vier; Viertelfinale und Halbfinale über zwei Beine; ein Finale | 13 | 77 |
| Cup-Sieger-Cup | 20 → 21 | 32 Klubs; vier zweibeinige Runden; ein Finale | 9 | 61 |

Die gemeinsamen Kalenderbits sind `0x40`, `0x80` und `0x100`. Der tatsächlich gelieferte Kalender hat genau diese 12/13/9 Termine. Source-Fixture-Tabellen bleiben externe Daten; der Vier-Club-Runden-Zeitplan hat keinen generierten Produktionsrückfall. Die erste Kampagneninstallation verbraucht die bereits gezeichneten 64/24/32-Felder und fügt keine RNG-Aufrufe hinzu. Die acht reservierten Samen der Champions League behalten die rückwärts gelesene Reihenfolge der Quelle bei.

## Kanonischer Zustand und Ergebnisse

World Schema 35 speichert die ursprünglichen Teilnehmer jeder Kampagne, erreichbare Skalar-Bühnendeskriptoren, alle gezeichneten Team-Slots, beide Source-Score-Arrays, gespielte Bein-Cursor, reservierte Samen, Revision und Gewinner / Zweitplatzierter. Alle Clubs verwenden globale 32-Bit-Identitäten. Unabgespielte Slots bleiben unbekannt und Score-Arrays behalten den unabgespielten Sentinel. Eine ältere Welt lässt den gesamten Kampagnenbesitzer abwesend; ein späteres europäisches Datum kann die fehlende Geschichte nicht herstellen.

`prepare_european_groups` zeigt aktuelle First / Return-Leg oder Parallelgruppen-Fixtures und deren genaue Quelle / Revisionsbesitz. `current_european_members` und `european_club_status` unterscheiden überlebende Clubs, eliminierte Teilnehmer, frühere Inhaber und abgeschlossene Gewinner. Die Eliminierung löscht nicht die Teilnahme oder frühere Ergebnisse. `DayTicket.european` und `PreparedGroup.european` behalten diese Identität durch Kalender- und Wettervorbereitung. Vorbereitete europäische Veranstaltungen verwenden Snapshot `OBMH12SH`, einschließlich expliziter Pool-Präsenz und Schreibtischphase; ältere Snapshot-Formate bleiben lesbar.

`commit_european_results` baut einen begrenzten, identitätsmapped Core Workspace neu auf. Die vorhandenen `advance_cup`-, `cup_tie`- und Gruppen-Tabellenkernel besitzen Aggregat- und Fernzielentscheidungen, Quellenziehungen, Gruppenqualifikation und verknüpfte Phasen. Ungelöste Knockout-Beziehungen, unvollständige Parallelergebnisse, geänderte Regeln, veraltete Revisionen, Zyklen und fehlerhafte Score / Cursor-Speicherung lehnen die Transaktion ab. Die Manager-Saisonrunde Byte und zwei Cup-Titel werden durch den gleichen Core-Übergang projiziert. Schema 35 behält diese nativen Titelwörter explizit bei; unbekannte ältere Managerhistorie bleibt unbekannt und kann nicht durch ein Ergebnis zurückgesetzt werden.

`play_competition_day` validiert die komplette Liga/Inland/Europa-Charge, führt tatsächliche Core-Scoring- und After-Match-Berechnungen durch und veröffentlicht Ergebnisse, Ziehungen, Spieler/Manager-Änderungen, beides Samen, Datum und eine Sitzungsrevision zusammen. Europäische Gruppen behalten separate Source-Deskriptoren auf einer gemeinsamen Minutenuhr, einschließlich paralleler Champions-League-Gruppen. Synchrone Live-Hooks werden unverändert durchfahren. Der Besitzer wählt niemals den kopflosen Niedergang für seinen Anrufer. Ein abgesagter Moderator oder ein geänderter Sitzungsbesitzer behält die akzeptierte Karriere.

## Nur Rating-Gegner

`AiMatchProjection::create_for_european` hält echte Liga-Kader in der bestehenden begrenzten Roster-Projektion. Tatsächliche ausländische Clubs außerhalb der Liga belegen die Original-Slots, die nur für die Bewertung geeignet sind, und liefern ihr gespeichertes Stärkebyte an Core. Originale Bewertungsziehungen, No-Player-Event-Handling und Moraländerungen bleiben daher im Einsatz. Es werden keine Platzhalterspieler oder Ersatzergebnisse generiert. Nationalmannschaften und nicht unterstützte Nicht-Liga-Kaderlayouts bleiben getrennte Eigentümer. Die geplanten Schreibtisch- und Gate-Einkommensbesitzer verwenden die gleiche explizite Projektion.

## Validierungsumfang und verbleibende Gates

Öffentliche Tests verwenden verfasste Clubs, Spieler, Fixture-Zeitpläne und Ergebniseingaben. Der Kampagnentest folgt allen 264 Source-Matches, überprüft die 236 Watcom-Aufrufe und führt jede Ergebnisgrenze um. Der Match-Test berechnet alle 264 Übereinstimmungen mit der echten Core-Engine für AI- und Human-Manager-Fälle, einschließlich der reinen Bewertung von Gegnern, und speichert und lädt dann jedes Datum neu. Expliziter Headless-Abstieg ist eine Testpolitik, kein Produktionsstandard.

Diese begrenzten Programme sind nicht drei gespielte Karriere-Saisons oder native GUI-Akzeptanz. Nationale / Indoor-Termine, jährliche Qualifikation und vollständige Saisonübergangsbesitz bleiben getrennte Tore. Die Präsentation der gespeicherten europäischen Kampagne in Wettbewerbsfenstern und dem endgültigen nativen Live/Kalender QA muss diesen kanonischen Zustand verwenden; ein anfängliches Feld allein ist keine aktuelle Klammer.
