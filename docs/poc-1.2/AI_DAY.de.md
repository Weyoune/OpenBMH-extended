# Ligaspieltag der KI

**Deutsch** · [English](AI_DAY.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`src/app/world12_ai_day.*` verbindet die tatsächliche original-abgeleitete AI-Bewertung und die Nachspielabrechnung mit dem eingegebenen Kalender-/Ergebniskoordinator. Es ist eine begrenzte Liga-only-Transaktion, nicht die Anwendung vollständige tägliche Karriere-Transaktion.

## Inputs und Veröffentlichung

Der Aufrufer liefert einen aktuellen `DayTicket`, einen Sitzungsumfang/eine Revision von ungleich Null, einen initialisierten Regelarbeitsbereich und autoritative Pro-Fixture-Bedingungen. Die Bedingungen identifizieren jeden geplanten Ligatermin und verwenden das absolute Karrieredatum des Snapshots, nicht den saisonalen Tickettag. Wetter, Schiedsrichter und Anwesenheitsgeneration gehören weiterhin dem zukünftigen Karriereinhaber; Kunden dürfen keine willkürlichen Match-Policy-Eingaben einreichen.

Der Service validiert den kompletten Snapshot, Besitzer, Ticket, Gruppengrößen und Daten. Jeder Teilnehmer, der sich im Besitz von Menschen befindet, wird abgelehnt, bevor ein Spiel läuft. Ein nicht verwandter menschlicher Manager verhindert kein leeres Ligadatum; Dies führt nicht zur täglichen Wirtschaft dieses Managers. Jeder Nicht-Liga-Termin wird abgelehnt, einschließlich europäischer / nationaler, Indoor- und Inlands-Top-Termine: Diese erfordern ihre eigenen Wettbewerbsinhaber.

Eine inszenierte Kopie führt jede geplante Liga in Kalenderreihenfolge auf ihrer vorhandenen gemeinsamen Original-Minutenuhr aus. Alle Gruppen teilen sich ein deterministisches Paar von RNG-Streams und die persistente Entwicklungsbilanz / -rotation. Nachdem alle Gruppen fertig sind, werden ihre Ergebnisse, Spieler-/Clubänderungen nach dem Spiel, beide Samen und ein Kalender-/Datumsübergang gemeinsam festgelegt. Leeren Ligadaten Voraus einmal ohne verbrauchen Spiel RNG.

Vor der Veröffentlichung überprüft der Dienst den Live-Snapshot und den Sitzungsbesitzer erneut. Fehler in einer späteren Liga, Kalender Commit oder endgültige Validierung veröffentlicht keine der früheren Änderungen des Kandidaten. Externe Änderungen, die während des Scorings vorgenommen werden, bleiben erhalten und verursachen Ablehnung. Die Veröffentlichung verwendet einen nicht werfenden Snapshot-Move und erhöht die Sitzungsrevision; das Wiedergeben einer angewendeten Identität wird abgelehnt. Geladene Sitzungen müssen einen neuen Laufzeitbereich verwenden.

## Überprüfung

Synthetische Tests vergleichen 261 tatsächliche Ersttermine in den deutschen/englischen, deutschen/premier-league-Ausfallback- und englischsprachigen Welten gegen die direkte Core-Liga-Gruppe APIs plus den Kalenderkoordinator. Speichern/Wiederholen müssen den kompletten Snapshot reproduzieren, einschließlich Entwicklung, Karten, Datensätze, Ergebnisse, Cursor und RNG. Zusätzliche Tests umfassen leere Termine, spärliche menschliche Sitze, menschliche Sperrung vor dem Flug, veraltete Eigentumsverhältnisse / Tickets, unvollständige oder falsche Datumsbedingungen, Misserfolg in der letzten Liga, erschöpfte Kalenderrevision nach dem Scoring, Nicht-Liga-Wächter und extern gewechselter Staat / Eigentümer.

`world12_day_validate <WORLD12.JSON> <German rules directory> <supplied FLTD.EXE>` ist eine private Datensonde. Es importiert die mitgelieferten tisch- und wochentags-ausgerichteten liga-kalender und wiederholt die ersten drei liga-daten für jeden dieser bereiche. Es entfernt und meldet ausdrücklich nicht-liga-termine für diese isolierte Überprüfung. Seine festen Wetter- / Teilnahmeeingänge und ausgeschlossenen Cup- / Nationalveranstaltungen sind kein Beweis für eine vollständige Karriere oder Original-Save-Äquivalenz.

Menschlicher taktischer Zustand und Spielbesitz, Cup / National / Indoor-Simulation, tägliche / wöchentliche / monatliche Finanzen, Beförderungsabrechnung und GUI-Fortschritt bleiben ausstehend. Dieses Paket aktiviert nicht das 1.2-Profil im alten GUI.

## Menschliche Erweiterung

`play_league_day` verwendet jetzt den gleichen vollständigen Besitzer mit expliziter menschlicher Politik und synchronen Moderatoren. Menschliche Gruppen laufen durch die dedizierte menschliche Quelle Projektion und Siedlung, nicht die AI Fabrik. Das Original `play_ai_league_day` lehnt menschliche Armaturen immer noch ab. Beide behalten die Liga-nur Wettbewerb / Wirtschaft Grenze; siehe [human match ownership](HUMAN_MATCHES.de.md).
