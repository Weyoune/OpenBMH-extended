# Zeitfortschritt und Spielstand

**Deutsch** · [English](CLOCK_PROGRESS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`finish_initial_event` schließt den authentifizierten letzten Manager-Desk, nachdem ausstehende Angebote und Autosave-Besitz gelöst wurden. Es läuft die vorhandenen leeren KickOff / Play / FinishEvent Kernel: Lineup / Bank-Status, gespielte Flaggen und Markierungsreferenzen müssen aktualisiert werden, auch wenn es keine Armaturen gibt. Canonical Squad / Pool gespielt Flaggen sind jenseits der begrenzten menschlichen Arbeitsbereich gelöscht. Kostenlose Scratch-Angebote werden veröffentlicht; die beibehaltene Entry40-Bieterhistorie bleibt intakt.

Der Kalender wird dann genau einmal vorgeschoben und zeichnet auf, dass die tägliche Verarbeitung ansteht. `advance_clock_step` veröffentlicht eine authentifizierte gespeicherte Phase:

1. Tägliche Finanzierung und Source DayStepRest-Dienste.
2. Der zusätzliche Post-Event-Aktien-Tick, falls erforderlich.
3. Kalenderprüfung. Ein ruhiges Datum rückt in eine weitere anstehende Dienstphase vor. Ein geplanter Termin endet für seinen Wettbewerbseigentümer.
4. Die jährliche Grenze endet für Auszeichnungen und den Abschlussschalter vor einem zusätzlichen Post-Event-Markt-Tick.

Die Uhr speichert das vorherige Datum, den Saison-Ursprung, die verifizierte Epoche, den letzten globalen Manager, die Art und Phase des Eintritts. Die Snapshot-Validierung bindet sie an den gespeicherten Kalendercursor, lehnt einen gleichzeitigen aktiven Schreibtisch ab und überprüft geplante / jährliche Grenzen. Referenten können keinen anderen aktiven Manager verwenden. Aktuelle wöchentliche Titelbeziehungen sind explizite Anrufereingaben. Es wird keine menschliche Entscheidung oder ein Wettbewerbsergebnis erraten.

`seek_next_event` führt die komplette mehrtägige Suche durch und veröffentlicht sie unter einer Revision. Ein später wöchentlicher / monatlicher Ausfall oder ein geänderter Anrufer verwirft alle früheren ruhigen Daten, Entscheidungen, Finanzen und zufälligen Verbrauch. Es sucht nie Vergangenheit eine bereits im Besitz geplante Veranstaltung oder Jahrestisch.

Snapshots mit Fortschritt verwenden **SB**. Bestehende Pre-Desktop/Initial-Desk-Schnappschüsse schreiben weiter **SA** und S4–SA bleibt lesbar. Das JSON-Schema der Welt bleibt21. Jede Uhrphase Roundtrips, auch vor der Finanzierung und vor dem zusätzlichen Aktien ticken, so dass die Wiederaufnahme diese Aktionen nicht wiederholt. Der Lebenslauf auf Sitzungsebene akzeptiert die gespeicherte Uhr und überprüft ihre Epoche anhand der gelieferten Regeln. Dies macht den alten Desktop-Dateidialogpfad noch nicht zu einem Clock-Status-Bildschirm.

## Validierung und verbleibende Integration

Synthetische Tests umfassen jede Phase Save Fortsetzung, atomare versus schrittweise Suche, Leerspiel-Bereinigung, physische Kratzerbesitz, frühere Manager Ablehnung, eine späte fünfte Woche Misserfolg, ausländische / Stale Besitzer, schlechte Epochen, fehlgeformte / abgebrochene Snapshots und Stoppen an echten geplanten / jährlichen Grenzen.

Das Ist-Daten-Kern-Orakel vergleicht neun Phasen vom ersten leeren Kickoff über wöchentliche / Training / Interesse und beide Aktieneinstiegspfade, wobei der vollständige menschliche Zustand, der Spielerzustand, die Post, die Aktien und beide zufälligen Ströme beibehalten werden. Es endet am Tag4 vor der nationalen Nominierung. Die eigentliche Vier-Manager-Sitzung erreicht auch Tag4 mit einem Save / Resume nach jeder Phase. Kein Vergleich spielt dieses nationale Ereignis.

Der bestehende GUI behält bewusst seinen Last-Desk-Schutz, bis die geplanten Wettbewerbs- / Schreibtischvorbereitungs- und Präsentationsbesitzer angeschlossen sind. Die nationale Nominierung am 4. Tag ist kein ruhiges Datum: Sie muss die echte nationale Mannschaft auswählen, den nationalen Rekord behalten und das berechtigte menschliche Trainereigentum handhaben. Nachfolgende Fixtures, Toto, Manager Desks, Live-Matches und jährliche Übergänge bleiben erforderlich, bevor eine playable1.2-Version veröffentlicht wird.
