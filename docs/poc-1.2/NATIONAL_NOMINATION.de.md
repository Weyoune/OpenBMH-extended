# Nominierung der Nationalspieler

**Deutsch** · [English](NATIONAL_NOMINATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die geplante gemeinsame Nominierung hält Club und nationales Eigentum getrennt. Ein `NationalSquad` besitzt zwanzig ausgewählte Global Player Referenzen, eine 24-Slot-Liste, seine taktische Unterstützung und Spielrekorde. Club-Listen und Verträge sind unverändert.

Selection verwendet zuerst Heimclubs und dann Expatriates in kanonischer Liga. Der gemeinsame Original-Kernel behält 3 Keeper, 5 Verteidiger, 7 Mittelfeldspieler und 5 Stürmer in aufsteigender Stärke. Gleiche Schwellenwerte behalten den älteren Kandidaten. Die Verfügbarkeit bewahrt das Original OR zwischen Verletzung und Suspension; der Stärkebonus des ausländischen Clubs bleibt bestehen. Fehlende Positionsquoten lehnen die Transaktion ab, anstatt einen nicht verwandten Spieler vom Slot Null zu duplizieren.

Die Initialisierung und automatische Aufstellung von Boards verwenden einen begrenzten numerischen Arbeitsbereich und die gleichen Kernfunktionen wie Classic. Globale Club-/Spieleridentitäten geben niemals 12-Bit-Listenwörter ein. Die gewöhnliche Einzelmanager-Coaching-Regel wählt das Land dieses Managers aus; das Hinzufügen eines Managers entfernt diese implizite Ernennung bei der nächsten Nominierung. Bekannte nationale Kontexte wählen den ersten qualifizierten Trainer pro Land aus dem tatsächlichen gespeicherten Managerauftrag aus.

`prepare_national_appointment` authentifiziert Revision, Umfang, Kalenderticket und gespeicherte Ereignisreihenfolge. Jedes vertretene Land verpflichtet sich mit dem Zufallssamen oder der gesamte Antrag wird abgelehnt. Der Termin steht noch auf der Terminvereinbarung. Eine gecoachte Anfrage kann den ungecoachten Close-Pfad nicht verwenden. Uncoached-Abschluss läuft leere Spieltag-Setup, Option Radfahren, Original Order Shuffling und Event-Schließung; kein nationales Spiel oder künstliche Punktzahl erstellt wird. Tägliche Finanzierung / Training bleibt die nächste gerettete Phase.

World Schema 24 fügt `national_squads` hinzu; frühere Schemata behalten unbekannte / leere Nationalstaaten bei und lehnen nicht leere neuere Nutzlasten ab. Snapshot `OBMH12SC` fügt gespeicherte Ereignisreihenfolge und Spieltagsnummer hinzu, einschließlich eines expliziten Pending-Progress-Flags. Frühere Snapshot-Schemata bleiben lesbar. Eine fehlende alte Ordnung kann nicht durch eine neu gemischte Sitzordnung ersetzt werden. Bestehende Initial-Event-Snapshots können diese Reihenfolge von ihrem tatsächlichen Ereignis wiederherstellen, wenn sie geschlossen wird.

Die aktuelle Verifizierung umfasst zwölf direkte Core-Vergleiche, die 4.680-Spieler-Synthetic-Welt, beide Länder, Sparse-Sitze, Einzel- / Mehrfachmanager, fehlerhafte Referenzen, Rollback, Codec- / Snapshot-Migration und eine echte Vier-Manager-Fortsetzung zu ihrer nächsten Ernennung. Die gespeicherte menschliche nationale Vorbereitung und die vollständige geplante Spieltransaktion werden auch mit spärlichen aktiven Trainern und regelmäßigen Saves ausgeübt. Native GUI und Whole-Career-Release-Beweise bleiben getrennte Kontrollen.
