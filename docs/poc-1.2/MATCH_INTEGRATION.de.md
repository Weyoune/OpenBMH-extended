# Einbindung der Spielberechnung

**Deutsch** · [English](MATCH_INTEGRATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die getippte Welt ruft nun das vorhandene portierte `MatchEngine` für die tatsächlichen AI-Liga-Scoring-Phasen auf. Für diesen begrenzten Vorgang benötigt er kein geliefertes Ergebnis mehr. Ein separates [post-match adapter](AFTER_MATCH.de.md) behandelt jetzt AI-Rekorde, Moral und Entwicklung, einschließlich kompletter Ligagruppen. Dies ist noch kein kompletter Matchday oder spielbarer Karriereadapter.

## Identität und Länderkontext

`AiMatchProjection` bildet nur die angeforderten Clubs/Spieler in einen begrenzten Legacy-Arbeitsbereich ab. Globale 32-Bit-Identitäten bleiben außerhalb aller gepackten lokalen Listenwörter. Unverwandte menschliche Manager können in der Welt existieren, aber eine Einrichtung, die einen von Menschen geführten Club enthält, wird abgelehnt, bis sein taktischer / finanzieller Eigentümer implementiert ist.

Lokale Clubnummern können nicht für Liga / Länderidentitäten stehen. `GameState::projected_match_clubs` bietet nur Laufzeiten, die Ligaklasse jedes Clubs, die Klima-/Ländercodes und das Limit für ausländische Spieler. Inländische Ligaklassen folgen dem Leiterindex des Landes; Europäische Klassen verwenden die bestehenden Auslandsliga-Slots. Die Ländercodes bleiben Deutschland 0, Spanien 1, England 2, Frankreich 3, Italien 4 und Portugal 5. Englische Clubs verwenden ihre englische Nationalität, wenn die ursprüngliche Ausländerregel aktiviert ist. Volles englisches Spiel verwendet inländische Ligaklassen 0-4 und die inländische Kappe; Fallback Premier League Spiel verwendet original ausländische Klasse 6 und die ausländische Club-Kappe. Spanien/Frankreich/Italien behalten die ausländischen Klassen 5/7/8. Crowd/Klimaberechnung und automatische Aufstellung verbrauchen diesen expliziten Kontext.

Der leere Kontext behält die ursprüngliche Positionssuche nach Legacy-Karriere bei. Ein projizierter lokaler Arbeitsbereich kann nicht mit dem alten `save_stream` exportiert werden; sein lokaler IDs ist kein Karriere-Save-Format.

## Bewertungsgrenze

`simulate_ai_league_match` erfordert eine AI-Festplatte der gleichen Liga, mitgelieferte Formationstabellen, explizites Wetter / Monat / Datum / Teilnahme, Schiedsrichtereigenschaften und Präsentationstasteneinstellungen. Es verwendet Original `prepare_team`, `auto_lineup`, `build_side_records` und den vorhandenen `play_matchday`-Phasentreiber wieder. Zielentscheidungen, AI-Substitutionen, Karten und Verletzungen kommen von diesem Motor, nicht von generierten Ergebnisdaten.

Die Funktion führt sowohl Zufallsströme als auch den projizierten Übereinstimmungszustand durch. Es veröffentlicht Spielerattribute / Kartenwörter, Dienstplanordnung / Flaggen, Clubformation / Match-Flaggen und niedrige Moralbits erst nach der Simulation und der vollständigen Weltvalidierung. Global Player Mitgliedschaft kann nicht zwischen Clubs durch diese Grenze zu bewegen. Stale Spieler / Club / Manager / RNG-Besitz, fehlgeformte Formationen und nicht unterstützte Short-Squad-Verluste werden abgelehnt, ohne Match-Effekte oder RNG zu veröffentlichen. Eine externe Änderung, die bei einem späten Commit erkannt wurde, bleibt intakt; sie wird nicht durch ein veraltetes Übereinstimmungsergebnis überschrieben.

Weltschema Version 3 führte Spieler `cards` und Verein `match_flags`/`morale` ein; Version 4 fügt globale Entwicklungsstands- und typisierte Vereinsrekorde hinzu. Früher importierte Welten bleiben mit anfänglichen Standardeinstellungen lesbar. Die bestehende Entwicklung O1.2 Snapshot bettet diese Felder durch den Weltcodec ein. Der Snapshot einer Sonde nach dem Scoring überprüft diesen Codec; es handelt sich nicht um eine wiederholbare vollständige Karriererettung im Spiel.

## Nachweise und Grenzen

- Sechzehn deterministische Synthetic-Fixture-Läufe (und ihre Wiederholungen) rufen tatsächliche Scoring-Phasen in deutschen, englischen, spanischen und portugiesischen Ligen hervor. Sie produzieren Ziele und erreichen 90-94 Minuten.
- Explizite Kontext-Nebenbewertungen / RNG werden direkt mit äquivalenten ursprünglichen Positions-Lookups verglichen, ohne die Bewertungsformel zu duplizieren. Ein Test nach aktivierter Fremdregel prüft, dass englische Reserven als inländische Spieler behandelt werden.
- Nur in Deutschland und nur in England werden die Scoring-, RNG- und Club/Spieler-Match-Mutationen ihrer behaltenen Spielgeräte genau wie in der kombinierten Welt reproduziert. Das Entfernen des nicht verwandten Landes ändert nichts an der lokalen Match-Klassifizierung.
- Projektionstests umfassen breite Identitäten, Dienstplan / Karte / Bildung / Moralbeharrlichkeit, veraltete Eigentümer, illegale Club-Mitgliedschaft, missgebildete Attribute und den Legacy-Save-Exportwächter. Ein Debug-Hook-Interleaving erzwingt einen späten, veralteten Commit nach einer realen Simulation und überprüft neutrale RNG / Veröffentlichung.
- `world12_ai_validate` führt sieben Geräte aus dem realen typisierten Master mit den mitgelieferten Referenzzustands- / Regel- / Referenzdaten aus und überprüft dann die Snapshots nach dem Scoring. Wetter/Anwesenheit sind explizite Sondeneingaben und nicht ein vollständig generierter Spieltag.
- Die ältere `week199_capture`-Diagnose führt **nicht ** die vollständige Original-Seitenaufzeichnungsäquivalenz (1/88 vollständige Datensätze). Ein separater sauberer `ada105f`-Build erzeugt für diese Änderung eine byteidentische Diagnoseausgabe, so dass die Diagnose keinen neu eingeführten Unterschied ausstellt. Es wird nicht als vorbeigehendes Original-Orakel gemeldet.

Noch erforderlich: der vollständige Besitzer des Spieltags, generierte Wetter- / Teilnahme- / Schiedsrichterauswahl, menschliche Wirtschaft / Managerstatistik und optionale Präsentation / Auszeichnungen, verfallene Abrechnung, menschliche Taktik / Live-Interventionen, Cup / Nationalmatch-Setup, Match-Event-Übersetzung und der typisierte GUI-Karriereadapter. AI Entwicklungs-/Moral-/Club-Rekorde werden durch die separate Abrechnung API abgedeckt. Kein Ligatag oder Karrieredatum wird von diesen begrenzten APIs vorangetrieben.
