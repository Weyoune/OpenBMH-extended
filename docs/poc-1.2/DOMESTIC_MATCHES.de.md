# Ligaspiele im Inland

**Deutsch** · [English](DOMESTIC_MATCHES.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der gemeinsame Spielläufer akzeptiert nun verifizierte inländische Knockout-Beine sowie Ligarunden. Es verwendet Core Team Vorbereitung, Seitenbewertungen, Minutenphasen, zusätzliche Zeit, Schießereien, Moral, Spielerentwicklung und Manager Aufzeichnungen. Liga-only-Caller behalten ihren alten Pfad und haben Regressionsabdeckung.

Der Arbeitsbereich ermöglicht bis zu 64 Clubs innerhalb der nativen Big-Squad- und 12-Bit-Spielergrenzen. Dies umfasst alle 32 deutschen Erstrunden und die 24-Spiele-Erstphase des English FA Cup, einschließlich des späteren Übergangs. Komplette AI/Mensch-Eröffnungs-Prüfungen berechnen jedes Spiel, ziehen das nächste Feld mit dem Quell-Eigentümer und behalten die Spieleridentitäten durch Speichern/Laden.

Der Cupbesitzer liefert die gespeicherte Bühne und die entsprechenden Landesregeln. Der Adapter überprüft Teilnehmer, Flaggen, runden / Bein-Cursor, Quellvorgängerstufen, Datum, Wetter, Schiedsrichterdaten und Präsentationsrichtlinien. Erste Beine können einen Gewinner nicht durch zusätzliche Zeit gewinnen; Rückkehr Beine behalten nach Hause / weg Orientierung und die erste Bein tatsächliche Punktzahl Worte. Ein menschliches Ereignis braucht seinen Moderator oder eine explizite Politik des Kopflosen Niedergangs. Reserve-/Nationalmannschaften ohne Ligaplan benötigen noch eine eigene Projektion und werden hier abgelehnt.

Erste Karrieren enthalten nun jedes aktivierte Land fester Champion / Cup-Halter Super-Cup-Feld. Super-Cup und Charity Shield sind separate Phasen ohne Draw-Popup. Ihre bestehende kombinierte Ergebnisseite bleibt eine Präsentationsgruppierung.

`play_domestic_cup_day` berechnet komplette Ländergruppen in kanonischer Kalenderreihenfolge, veröffentlicht dann alle Partituren, Nachfolgerziehungen, Zufallsströme und genau einen Kalendervorschuss. Eine fehlende Gruppe, ein verspäteter Fehler im zweiten Land oder ein erneuter Eigentümerwechsel können keinen Teiltag veröffentlichen. Die nächste tägliche Servicephase wird gespeichert. Der gleichwertige Liga-Tage-Besitzer behält nun auch diese gespeicherte Progressionsgrenze. Session-Einstiegspunkte lehnen anfängliche Desktops, offene Menüs und ausstehende Dienste ab. Jede Liga-/Cup-Gruppe hat ihre Core-Minutenuhr; dies ist kein Anspruch auf einen sichtbaren, ineinander verschachtelten All-Group-Match-Controller.

Die Validierung umfasst deutsch/englische AI- und Human-Finals, multiple Seeds, abteilungsübergreifende Teilnehmer, Return-Leg-Auflösung, Codec/Snapshot-Roundtrips, partielle und abgestandene Chargen, Late Source-Rule Failure und externe Eigentümermutation. Die echte Vier-Manager-Sitzung geht von der Nominierung bis zu beiden Finals am 17. Tag weiter, berechnet sie, speichert / lädt nach, berechnet dann zwölf komplette Ligarunden am 24. Tag und speichert die nächste ausstehende Servicegrenze. Diese Sonden verwenden tatsächliche Spieler / Regeln und tatsächliche berechnete Werte, mit deklarierten QA-Wetter-, Massen- und Schiedsrichterbedingungen.

Vollständige Vorbereitung auf das Vorspiel, maßgebliche Wetter- / Schiedsrichter- / Massengeneration, Gate-Quittungen, Wettbewerbsprämien / Trophäen, sichtbares Live- / Ergebnis-Eigentum und vollständiges jährliches Spiel bleiben Release-Gates. Die Sonden sind weder eine vollständige GUI-Karriere noch ein Beweis für drei gespielte Jahreszeiten.
