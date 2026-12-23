# Hallenturniere

**Deutsch** · [English](INDOOR.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die gemeinsame Karriere hält das Original German Indoor Programm unabhängig vom English League Cup. Beide verwenden Legacy-Wettbewerbsnummer 11 und eine `0x4002`-Kalenderzelle in ihrer jeweiligen Quelle, so dass der typisierte Besitzer die deutsche Kalenderdomäne explizit behält. Der Eintritt ins Q5 bleibt unverändert: Null gibt deutsche Halldaten zu; ein nicht Null gespeichertes Byte unterdrückt sie. Englische Cup-Dates bleiben im Besitz.

## Quellenstruktur und Auswahl

Die mitgelieferten Diamond-kompatiblen Regeln beschreiben diese Phasen:

| Einträge | Format | Pässe | Matches |
| --- | --- | --- | --- |
| 25–26 | Zwei Gruppen von vier | Drei Gruppenrunden | 12 |
| 27 | Zwei Halbfinale | Eine Runde | 2 |
| 28–29 | Final- und Drittplatzierung | Eine Runde | 2 |

Fünf Einladungsturniere werden von den Masters gefolgt: 96 Spiele über dreißig Pässe. Die zwölf tatsächlichen deutschen Kalenderzellen treten in aufeinanderfolgenden Paaren auf. Das erste Datum besitzt drei Gruppenpässe, das zweite Halbfinale und Klassifikationspässe. Tägliches Training, Interesse und Datumsvorschuss einmal pro Kalendertag, nicht einmal pro Hallenrunde.

Die erste Auslosung findet beim ersten geplanten Event nach Bundesligarunde 17 statt, auch wenn der erste Hallentermin später liegt. Quelle `indoor_tournament_draw`, `indoor_tournament_reset`, `masters_qualification` und `advance_cup` besitzen die Auswahl, Shuffles, Host-Vermeidung, Einladungslimits, Stärkeklasse, Punkte und Titel / Preiseffekte. Die gemeinsame Engine wird für kompatible Daten wiederverwendet; es gibt keine separat abgestimmte Indoor- oder Edition-spezifische Match-Engine.

Der Namespace der Auswahl behält die ursprüngliche physische Ordnung bei: alle neunzig deutschen Liga-Slots, dann Spanien, die englische Premier League, Frankreich und Italien. Englische untere Divisionen werden nicht zu zusätzlichen Gäste-Slots, nur weil sie in der gleichen Welt verwaltet werden. Echte Vorbesitzer außerhalb dieses regulären Gästenamens behalten explizite zusätzliche Referenzen; sie werden nicht zu zufälligen Gästen. Alle kanonischen Teilnehmer, Gastgeber und Inhaber nutzen den globalen Club IDs.

Die ersten vierzig physischen deutschen Positionen behalten Source Einladung / Punkt Eigentum, einschließlich der vier Positionen jenseits der ersten beiden achtzehn-Club-Ligen. Die Masterqualifikation behält ihren Direct-List / Einladungsalias quirk; Der typisierte Besitzer löst diese physischen Werte explizit auf, anstatt dem neuen englischen IDs zu erlauben, sie versehentlich zu aliasieren.

## Common Core Scoring und Ownership

Hall Scoring verwendet die gemeinsame Core Kickoff, Match Engine, Phasentreiber und Post-Match-Verarbeitung. Es stellt den echten Indoor-Modus ein, liest den Innenblock der mitgelieferten M3.DAT-Formationen, behält den Keeper plus fünf gepaarte Feldpositionen und Rotationsspieler und läuft zwei zwanzigminütige Hälften. Es erfindet keine kleineren Dienstpläne oder Ersatz für Außenformationen. Source Kickoff besitzt seinen normalen Short-Squad-Verfallpfad. Die Teilnahme ist die Original-fixierte 10.000; gewöhnliche Stadiontor-Einkommensberechnungen werden für Hallenspiele nicht wiederholt.

Jede parallele Gruppe behält ihren Quelldeskriptor auf der gemeinsamen Minutenuhr. Trusted `before_matchday`, Live-Event und Minute Hooks erhalten die eigentliche Indoor-Projektion. Fehlende menschliche Präsentation wird nicht stillschweigend durch kopflose Politik ersetzt; isolierte Sonden entscheiden sich ausdrücklich für diese Politik.

World Schema 37 besitzt Source-Deskriptoren, frühere Inhaber, Auswahl-Slots, Masters-Rubber-Identitäten, Einladungs-/Punkt-Arrays, Gastgeber, alle sechs Turnierhistorien und den ausstehenden Date-Pass-Besitzer. Ältere Welten behalten unbekannten Indoor-Zustand. Eine Source Draw kann fehlende ältere Geschichte nicht auf eine erfundene Saison zurücksetzen. Vorbereitete Indoor-Gruppen haben eine unabhängige Identität und Snapshot-Rahmen `SI`. Wetter, Schiedsrichterpool, Teilnahme, Turnier / Pass Revision und Elternkalender Quittung bleiben durch Save / Load gebunden.

OpenBMH weicht vom Original ab: Wenn der zusammengeführte englische Kalender einen Outdoor-Wettbewerb an einem deutschen Hallentermin anberaumt, wird das ordentliche Programm zuerst festgelegt, gefolgt von den drei Source Hall-Pässen. Ein eingeladener englischer Club kann daher seine echte Outdoor-Befestigung und seine spätere Hallenbefestigung mit separaten Lineup / Kartenkontexten spielen. Es wird keine Befestigung entfernt oder neu gezeichnet, um den Zusammenstoß zu vermeiden. Der ausstehende Datumsbesitzer gibt genau diese aktuellen gewöhnlichen Ergebnisse in der gespeicherten Kalendervalidierung zu und verhindert die Wiederholung auf nachfolgenden Hallenpässen.

## Validierungsumfang

Öffentliche Vorrichtungen verwenden urheberrechtlich verfasste Daten, direkte Original-Arbeitsbereich-Feld-/Ergebnis-/Punkt-Vergleiche, genaue RNG-Prüfungen, vollständige Bewertung und gleiche Datenspeicherbelege. Tatsächliche Daten-Sonden berechnen echte siebzehn Runden Winterwertung vor jedem 96-Match-Programm, einschließlich gemischter zwei / vier-Manager-Fälle; alle Pass-Checkpoints bleiben privat. Diese isolierten Sonden fördern keine nicht verwandten Kalenderprogramme. Komponenten-Scoring-/Serialisierungsprüfungen stellen keine native Live-Akzeptanz, ein voll gespieltes Karrierejahr oder das Beta-Release-Gate her. Nationale Programme und jährliche Erneuerung bleiben getrennte Eigentümer.
