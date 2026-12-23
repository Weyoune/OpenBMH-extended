# Manager anlegen

**Deutsch** · [English](MANAGER_CREATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der typisierte Club-Karrierebesitzer akzeptiert nun das Ergebnis Land / Club-Wahl durch `app::world12::add_initial_manager`. Platzierung, Stärke, Einrichtungen, Umgebung, Sponsoren, Verträge, Konten, Aufstellung, gespeicherte Karriereeinstellungen, beide zufällige Streams und eine Sitzungsrevision werden gemeinsam veröffentlicht. Dies ist die erste Bestätigungsphase; Die Einrichtung der ersten Saison und der sichtbare Karriere- / Sitzungsbesitzer bleiben getrennte Abschlusstore.

## Platzierung und Identitäten

Nur aktivierte spielbare deutsche/englische Länder können einen Manager liefern. Die ausgewählte Startliga muss zu diesem Land gehören. Sitze werden in der Reihenfolge bestätigt, mit einzigartigen Clubs und Porträts; akzeptierte frühere Manager können nicht verschoben werden. Eine spätere Bestätigung muss den gleichen persistenten Modus, Schwierigkeitsgrad, Dauer, geplante Managerzahl und Fremdspielerregel verwenden.

Das Ziel der oberen Quellabteilung ist `1 + manager` für die Dauer 0/1, ansonsten `9 + manager`. Eigene und reservierte Plätze werden übersprungen. Reservierung liest das `CompetitionCalendar`-Positionswort des gelieferten Landes und seine `0x4001`-Bits. Andere Startabteilungen verwenden den Original-Zufallsauswahl- und Vorwärtsreservierungsscan über dreizehn Plätze, begrenzt auf die tatsächliche Gruppengröße für die englische Gruppe mit zehn Teams. Ein fehlender förderfähiger Platz scheitert ausdrücklich.

League-to-League-Bewegungen ordnen die Mitgliedschaft neu an, während die Spieler und stabilen Identitäten der Clubs erhalten bleiben. Ein ausgewählter Extra-Club hat keine Mannschaft: Wie in der Quelle Liga / Extra-Austausch, erbt er die Mannschaft des verdrängten Liga-Clubs, und dass verdrängte Club wird ein Extra-Club. Kein Spieler ID ändert sich. Der verdrängte Ligaverein erhält seinen ursprünglichen zufälligen Stärke-Reset, wenn er einen Kader hat; der gewählte Klub erhält die angeforderte niedrigere / mittlere / obere Stärke von der gelieferten Reichweite seiner Zielliga.

## Numerische Initialisierung und Persistenz

Native Classic und der typisierte Besitzer teilen sich die Stärkeberechnung und den Facility Initializer. Stadionkapazität, Standzustand, Anlagenbytes/-levels und einjährige Upgrades stammen aus dem mitgelieferten Länderregelbild. In der gleichen Source-Phase werden die drei Jugendteams, sechs monatliche Umweltbudgets, Vorstandsgeduld, Trainingsplan und die drei anwendbaren Startsponsorenverträge initialisiert. Bestehende Mitarbeiterbewertungen, Vertrags-/Altersgenerierung, Anfangskapital/Kredit und automatische Aufstellung bleiben mit dem festgelegten Manager-Initialisierungscode geteilt.

Weltschema 12 behält diesen Zustand und die Karriereregeln bei. Ältere Schemata lassen diese optionalen Felder abwesend. Numerische Datensätze werden in explizite Stadion-, Umgebungs- und Sponsorenfelder übersetzt; Namen und Vereinsidentitäten bleiben im vorhandenen typisierten Manager. Die fünf Wilderei-Historie-Einträge sind explizite Global Player Referenzen, nicht zehn ungeprüfte Bytes. Sie werden in begrenzte taktische / Live-Arbeitsbereiche abgebildet und bei Commit aufgelöst, einschließlich Referenzen außerhalb der teilnehmenden Trupps.

Formationsmasken behalten nun die gelieferten Ausgangsquellenwerte bei. Der frühere Teilhelfer zwang beide Masken auf 15; die vollständige Bestätigung behält nun die Referenzwerte bei, ohne eine Ersatzmaske aufzusetzen. Leere anfängliche Markierungswörter verwenden weiterhin die explizite No-Player-Normalisierung, die bereits für die Konto- / Board-Bridge dokumentiert wurde.

Menschliche Projektionen installieren und behalten die Karrierefelder, wenden hartnäckige Modus / Schwierigkeiten / Fremdregeln an und lehnen unpassende oder extern veränderte Karriereeinstellungen ab. Eine veraltete Bestätigungsrevision oder ein späterer Fehler bewahrt die akzeptierte Welt, Einstellungen, Mitgliedschaft und beide RNG-Streams.

## Nachweise und Grenzen

Neunzig synthetische Bestätigungen umfassen beide Länderleitern, drei Dauern und drei Stärken. Zusätzliche Fälle betreffen vier gemischte Ländersitze, geerbte Extra-Club-Kader, reservierte Plätze, Platzierung von zehn Teams, globale Wildereireferenzen, Projektionspersistenz und unterbrochenes / spätes Versagen Rollback.

Der private Creation Validator vergleicht achtzehn vollständige Managerbestätigungen mit Native Core über ausgewählte First / Lower / Extra Clubs, Startabteilungen und Laufzeiten. An independent audit compiles the pre-refactor manager body from `4c87662`: sixteen seed pairs give 288 matching confirmations, including player/roster/card state, facilities, youth/budgets, sponsors, finance/tactics and both RNGs. Leere unbenutzte Markierungsreferenzen verwenden in diesem Vergleich die deklarierte No-Player-Normalisierung.

The real combined 4,734-player dataset also initializes four German/English managers using both supplied country rule images, computes thirty-three human/AI fixtures in both countries' top and lowest leagues and roundtrips scores, round cursors, RNGs and the world in an isolated league-round snapshot. Alle 26 gezielten Linux-Regressionen und der grafische Anwendungs-Build-Pass; zwei Original-Saves bleiben byte-identisch und die Initial-Angebots-Regression geht durch.

Dies zertifiziert nicht sichtbare GUI-Karrierebesitz, die Setup- / Ziehungssequenz der ersten Saison, vollständige Karrieredienste / Wettbewerbe, nationales Eigentum, komplette Saisons oder native Windows / MacOS-Versionen. Aus diesem Initialisierungs-Meilenstein folgt kein Playable-Release-Claim.
