# Initialisierung der Spielwelt

**Deutsch** · [English](INITIALIZATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

World Schema 8 führte den Marker ein, der aufzeichnet, ob der neue Spielerpool initialisiert wurde. Es behält auch eine optionale anfängliche Kontobasis (Startkapital und Kontokennzeichen). Ältere Welten lassen diese Initialisierungsfelder abwesend/standardisiert; sie werden nicht stillschweigend regeneriert, sobald Manager oder gespielte Platten existieren.

## Spielerpool

`make_player_initialization_plan` leitet die ursprünglichen 54 Extra-Spieler-Einträge ab und ordnete die Gruppen des Squads aus dem unveränderlichen vollständigen Master vor der Bereichsfilterung. Das deutschlandeinzige Clubspiel folgt der Originalordnung Deutschland / Spanien / England / Frankreich / Italien, einschließlich des Premier-League-Fallbacks. Volles deutsch-englisches Spiel initialisiert die beiden inländischen Leitern, gefolgt von den verbleibenden internationalen Ligen. National-only-Spiel hält den gesamten Spielerpool; die Verwendung der Meistergruppen für anfängliche Stärken hält keine Vereinseinheiten, Spielautomaten oder Transfermärkte in diesem Modus.

Stärkebereiche stammen aus den mitgelieferten deutsch-englischen Regelbildern. Jeder Spieler wird durch die bestehende `generate_player`-Implementierung generiert; Interpolation und W / G-Draw-Order behalten die ursprünglichen Startregeln, einschließlich des bewussten New-Career-Attributs / Altersverhaltens. Namen, Nationalitätsmetadaten, IDs und die Mitgliedschaft im Dienstplan bleiben unverändert. Kein Spieler darf ausgelassen oder zweimal generiert werden.

Generation ist eine Transaktion mit beiden RNGs. Die initialisierten Marker, Attribute und Seeds werden erst nach vollständiger Validierung und Live-Owner-Checks veröffentlicht. Abgestandene/äußere Änderungen bleiben erhalten und Veröffentlichungen werden abgelehnt. Die Reinitialisierung und Neuausrichtung initialisierter Spieler wird blockiert.

## Manager Account und Board Phase

`initialize_manager_contracts` implementiert die bekannte `CareerAddManager`-Phase **after** Club-Stärke/Platzierung und Stadionauswahl. Es ist nicht der komplette Manager-Creation-Eigentümer. Es verwendet `new_board_entry`, das vorhandene automatische Lineup und den gemeinsamen `initialize_career_manager_funds`-Helfer wieder. Die Legacy-Karriere nennt die gleichen Fonds Helfer, die Erhaltung ihrer Schreibordnung und Werte.

Diese Phase setzt das Alter der Spieler mit den Source W-Ziehungen ein, generiert die Original 2-Jahres-Vertrags- / Gehalts- / Einzelauftragseinträge für jede belegte Reihe, behält die mitgelieferten anfänglichen Formationsmasken bei, startet die Assistenteneinstellungen aus den mitgelieferten anfänglichen Regeln und erstellt die anfängliche Aufstellung. Fonds folgen der Schwierigkeit und dem normalisierten inländischen Finanz-Tier. Initial Capital und Account Flags bleiben getrennt von aktuellen Bargeld-, Kredit- und kumulativen Zählern bestehen; gewöhnliche Buchungen behalten diese Baseline.

Der Anwendungs-Wrapper validiert Sitzplatz, Stable Club, Sitzungsumfang und Revision. World/account/board/ages/roster/cards, die Revision und der Watcom-Staat verpflichten sich zusammen. Ein geänderter Besitzer oder zufälliger Stream während der Initialisierung lehnt den Kandidaten ab, ohne die externe Änderung zu überschreiben. Bestehender Account/Taktischer Zustand kann nicht erneut initialisiert werden.

Unbesetzte anfängliche Markierungswörter werden auf den expliziten Nicht-Spieler-Senatinel normalisiert; nulled BSS darf keinen Link zum ersten globalen Spieler erfinden. Formationsdaten müssen tatsächlich geliefert werden, anstatt eine erste Tabelle zu synthetisieren.

## Nachweis und verbleibende Integration

Synthetische Überprüfungen umfassen alle sieben Bereiche, deterministisches Generieren / Laden, fehlerhafte Pläne, Wiederholung und externe Welt / RNG-Besitz. Vierzig weitere Manager-Fälle vergleichen die Konto- / Board-Phase direkt mit Core-Aufrufen in beiden inländischen Leitern und bei Schwierigkeiten 0/1/6/9, einschließlich anfänglicher Kapitalpersistenz und unterbrochener Besitzerrollback.

`world12_creation_validate` vergleicht den privaten Deutschland/Premier-League-Fallback-Datensatz mit dem direkten `startup_players`: Alle 3.334 Spielerdatensätze und beide RNG-Streams stimmen überein. Es vergleicht dann Managerverträge, Alter, Vorstand, anfängliches Konto, Lineup und RNG mit der direkten bekannten Source-Phase. Dies bestätigt nicht die frühere clubstärke/platzierung/stadionauswahl, nur national managerbesitz, vollständige menschliche spiele oder. GUI Berufsbindung. Diese bleiben Vervollständigungsgates, nicht erratene Standardwerte.

Schema 9 bewahrt zusätzlich die bekannten anfänglichen menschlichen Übereinstimmungseinstellungen, Mitarbeiterbewertungen und -historien durch den gemeinsamen Initialisierungsmechanismus für die Quellteameinstellungen. Die reale Schöpfungs-Sonde läuft jetzt eine isolierte menschliche Liga-Runde nach der bekannten Initialisierungsphase; es zertifiziert immer noch keine frühere Club / Stadion-Auswahl oder die komplette GUI-Karriere.

## Märkte und anfängliche Clubstimmungen (Schema 10)

`initialize_career_markets_and_moods` folgt der Generation der Startspieler und geht der Alters-/Freispieler- und Managerphase voraus. Beide Karrierewege teilen sich das Fonds-/Aktienpräfix, das zufällige Rühren und die Berechnung der anfänglichen Stimmung pro Club. Der getippte Pfad läuft die vorhandenen dreißig Börsentage. Zwölf vollständige Kurs-/Historien-/Trendaufzeichnungen, sechs vollständige Fondsaufzeichnungen und die Standard-Manager-Namen-Ordering werden beibehalten; alte Welten lassen diesen optionalen Zustand abwesend.

Die Clubordnung folgt den aktiven inländischen Leitern, der internationalen Ligaordnung, den inländischen Extraclubs, den verbleibenden Cupclubs und Nationalmannschaften. Ein begrenzter Kernarbeitsbereich führt die vorhandenen Kaderdurchschnitte und die Klubbalance aus, einschließlich der Auslosungen für ausländische Stärke für Nicht-Roster-Teams. Inländische extra-clubs behalten den leeren quad-durchschnitt; der nationalpool des hauptlandes behält diesen ursprünglichen sonderfall. Deutschland ist primär, wenn es ermöglicht wird, England in nur englischen Clubkarrieren. Stabiles IDs und Mitgliedschaften ändern sich in dieser Phase nie.

Die Phasenstufen alle Aktien / Fonds / Stimmung / Flagge ändert und beide RNG-Streams. Fehlende Referenzdatensätze, Wiederholungsinitialisierung, gespielte Karrieren oder verspätete Besitzer/RNG-Änderungen lehnen die Veröffentlichung ab. Die reale Deutschland/Premier-League-Fallback-Sonde vergleicht alle 445 Club-Stimmungen/Flaggen, den kompletten Aktien-/Fonds-Zustand und beide Zufallsströme mit `new_career_markets_and_moods`. Synthetische Vorrichtungen üben alle sieben Bereiche aus, inländische Extra- / Cup- / nationale Einheiten, Persistenz, Abwesenheit älterer Schemata und unterbrochenes Eigentum.

Der Meilenstein Markt/Stimmung allein beinhaltete noch nicht `new_career_players`; diese Club-Player-Phase wird unten implementiert. Clubplatzierung / Stärke / Stadion Auswahl und sichtbare GUI Karriere Eigentum bleiben auch offen. Die Markt-/Stimmungsvalidierung zertifiziert diese Phasen nicht.

Validierung des Meilensteins Markt/Stimmung: Alle 25 gezielten Linux-Regressionen und der grafische Anwendungs-Build-Pass. A private audit compiles the two pre-refactor market/mood routines from commit `396db0c` separately and compares sixteen seed pairs: 53,344 generated player records, 7,120 club mood/balance rows, all stock/fund bytes and both RNG streams match. Nachfolgende Account/Board und isolierte Mensch-Rund-Sonden gehen für jedes Paar. Die Initial-Angebots-Regression und zwei mitgelieferte Original-Save-Byte-identische Roundtrips gehen ebenfalls vorbei. Dies ist Linux / Source-Level-Beweis; native Windows / MacOS und volle sichtbare Karriere QA bleiben ausstehend.


## Alter, begrenzte freie Spieler und anfänglicher Überlauf (Schema 11)

`initialize_career_player_pools` folgt generierten Spielern und initialisierten Märkten. Roster-Order erhält das genaue Original-Altersbit OR und Vertrautheit zieht. Die 54 zusätzlichen Spieler nutzen dann die Regeneration der gemeinsamen Veröffentlichung: Behalten Sie die Bedingung / Technik / Form, räumen Sie Verletzungen und vorübergehende Fähigkeiten, behalten Sie die Nationalität / Position, setzen Sie den Erfahrungsbonus zurück und ziehen Sie das Veröffentlichungsalter. Die Identitäten der stabilen Spieler sind unverändert.

Die persistenten freien Pools haben 80 inländische und 20 ausländische Einträge. Inlandsspieler sind Spieler aus einem spielbaren Land, das in der Lage ist: Deutschland und England in einer kombinierten Karriere, Deutschland allein mit dem Fallback der Premier League, England allein in einer englischen Karriere. Dies sind explizite Shared-Market-Erweiterungen des ursprünglichen inländischen / ausländischen Splits. Pooleinträge sind kompakte, einzigartige globale IDs, getrennt von Club-Listen; fehlgeformte oder fehlende Referenzen werden abgelehnt. Welten durch Schema 10 lassen den neuen Zustand abwesend.

Ein voller Pool ruft den Original Candidate-Score-Kernel, First-Pass Foreign Skipping, Second-Pass Retry und Quicksort-Ordering auf. Spielbare inländische Leitern verwenden die ursprüngliche inländische Kapazität; AI internationale Clubs behalten die ausländische Kapazität. Alle typisierten Trupps verwenden die Positionsziele des Großrosters. Ein erfolgreicher Überlauf fügt den Spieler hinzu und führt die bestehende automatische Aufstellung durch einen begrenzten 24-Spieler-Arbeitsraum, wobei globale IDs, Rollenflags und Kartenreihensynchronisation beibehalten werden. Ein fehlender berechtigter Club lehnt die gesamte Operation ab; es gibt keinen unbegrenzten Überlaufpool. Frische typisierte Angebote sind leer, so dass die alte, veraltete Einsteiger-40-Bieter-Macke nicht für nicht vorhandene Angebote erfunden wird.

The Source `transfer_bid` now calls that same numeric score kernel, retaining its eligibility rules, late-season need, positional targets, entry-40 bidder count, draw order and subsequent offer handling. Die Shared Release/Age Helfer halten Native Classic auf der gleichen Arithmetik. Die bereits im Core vorhandene Vertragsreparatur für 21 Spieler steht weiterhin für die Initialisierung des Managers zur Verfügung.

`app::world12::initialize_club_player_state` veröffentlicht Generation, Märkte/Stimmungen, Alter, Releases, sowohl RNGs als auch eine Session-Revision zusammen. Ein abgestandener Umfang / Revision, unterbrochener Besitzer, fehlerhafter späterer Input oder erschöpftes Überlaufziel verlässt die akzeptierte frühere Welt und die Streams intakt. Clubplatzierung, ausgewählte Stärke/Stadion, Saison-Setup und der sichtbare GUI-Besitzer bleiben getrennte erforderliche Schritte. National-only Spieler-Pool-Besitz ist noch ausstehend und wird ausdrücklich von diesem club-spezifischen Betrieb abgelehnt.

Das Datenaufbereitungstool korrigiert auch einen entdeckten Importfehler im Initial-Slot: Alle vier Original-High-Bit-Flags bleiben erhalten, anstatt jeden Nicht-Starter als Ersatz zu behandeln. Neue englische Mannschaften markieren Reihen 11-16 als Bank und spätere Reihen als nicht ausgewählt. Das private v7-Entwicklungspaket korrigiert 954 Flaggen und behält dabei jede ID-, Spieler-, Ligamitgliedschaft und jedes Asset.

Validierung: Alle 25 gezielten Linux-Regressionen und der Build-Pass der Anwendung. Ein unabhängiges privates Audit stellt die Pre-Refaktor-Alters- / Release- / Transfer-Routinen aus `6dd9622` und früheren Marktroutinen zusammen und vergleicht sechzehn Seed-Paare: jedes generierte / gealterte / freigegebene Attribut, Bonus / Kartenwert, Endkader, begrenzte Free-Pool-Identität, Aktien- / Fondsbyte und beide RNG-Streams passen in der deutschen / Premier-League-Fallback-Welt zusammen. Forty-eight additional pre-refactor Native transfer/bid comparisons at rounds 0/12/24 match the entire serialized state and both streams, including high bids. Zwei Original-Saves bleiben byte-identisch, und die Initial-Angebots-Regression geht durch. Synthetische Tests umfassen sechs Vereinsbereiche, mehr als 4.095 Spieler, Second-Pass-Only-Platzierung, No-Room-Rollback, Snapshots, fehlerhafte Referenzen und veraltete / geänderte Sitzungsbesitzer. Dies sind keine nativen Windows / MacOS oder vollständige GUI-Karriere-Checks.


## Vollständige Erstbestätigung des Betriebsleiters (Schema 12)

Der [full manager owner](MANAGER_CREATION.de.md) umfasst nun identitätserhaltende Platzierung, Destination / Displaced-Club-Stärken, Stadion / Umwelt / Sponsor Initialisierung und die bestehende Vertrags- / Konto- / Aufstellungsphase in einer Transaktion. Karriereregeln und semantische Stadion / Jugend / Budget / Sponsorendaten bestehen fort; Wilderergeschichte verwendet expliziten Global Player IDs. Neunzig synthetische Bestätigungen, 288 unabhängige Vor-Refaktor-Vergleiche und echter Vier-Manager-Initialisierungspass. Die vollständige Bestätigung behält die gelieferten Formationsmasken bei, anstatt den früheren Hardcode-Wert des Teilhelfers aufzuerlegen. Die erste Saison-Setup und sichtbare GUI Karriere bleiben ausstehen.


## Ursprüngliche Wettbewerbsgrenze (Schema 13)

Der [first-season competition phase](INITIAL_SEASON.de.md) folgt nun bestätigten Managern: gemeinsames Core Lineup/Bilanz und nationale/europäische Auswahl, Inlandsziehungen, Kampagnenhistorie und gemeinsam bereitgestellter Kalender. Dies ist die Grenze vor dem Ticketverkauf und saisonalen Player / Reset / First-Step-Services, nicht ein fertiger Desktop. Ältere Karriere-Schnappschüsse behalten abwesende Saisongeschichte, anstatt sie zu erfinden.
