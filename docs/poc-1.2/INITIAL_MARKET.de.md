# Transfermarkt zum Spielstart

**Deutsch** · [English](INITIAL_MARKET.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`initialize_first_season_market` folgt der ersten Wettbewerbs- und Manager-Service-Vorbereitung. Es veröffentlicht den Source League-Position Shuffle, den Initial Market, die Listenparität, den Verhandlungsspiel-Seed-Checkpoint, den finalen W-Seed und eine Revision zusammen. Es wird nicht am ersten Tag vorangetrieben oder ein grafischer Desktop angehängt.

Die Identität des Clubs/Spielers und zuvor zugewiesene Cup/Titel-Identitäten bleiben unverändert. Jeder Liga-Mitgliedschaftsvektor erhält die Original-Zufalls-Swap-Sequenz, einschließlich der wiederholten Ziehung, wenn die Position in Bytegröße unverändert ist. Tatsächliche Vorrichtungen verwenden dann diese neuen Positionen. Global Cup Teilnehmer und Inhaber weiterhin auf die gleichen Clubs beziehen.

Der bestehende Kern und typisierte Besitzer teilen die Einstiegszählerzuweisung, wechselnde Club-Scans, Positionsüberschusswerte, Quicksort, 35 Spieler-Wahlversuche, Endversuchsverhalten und Zitatarithmetik. Free-Agent-Optionen verwenden den berechtigten, nicht gelisteten Pool in seiner gespeicherten Bestellung. Menschliche Clubs sind von automatischen Club-Listings ausgeschlossen. Alle aktuellen 1,2-Kader haben 24 Slots, wie in erweiterten 1.1: die physische Großtrupp-Gruppe enthält alle Ligavereine; die Kleingruppenanforderung behält den Source-Fallback und seine ursprünglichen kleinen Positionsziele bei.

World Schema 15 speichert vierzig regelmäßige plus vier spezielle optionale Reihen. Spieler-, Verkäufer- und vier Bieteridentitäten sind explizite globale Referenzen. Gebühren, Gehälter, Prozentsatz der Nachfrage, verbleibende Wochen, Bedingungen und sieben Bonuswerte sind Skalare. Kein gepacktes natives spieler-clubwort oder roh. 0x58-Byte-Listung wird gespeichert. Ein begrenzter One-Player-Arbeitsraum verwendet die Marktbewertung wieder, ohne die gesamte Welt auf 4.095 IDs zu beschränken. Erste Reihen lassen die vier speziellen Slots und Bieteridentitäten leer.

Fehlende Kandidaten, Duplikate, ungültige Referenzen, Wiederholungen oder verspätete Besitzerwechsel lehnen sowohl den Shuffle- als auch den Listing-Kandidaten ab. Die akzeptierte Welt und das Saatgut bleiben unverändert; es wird kein Ersatzangebot oder Match-Ergebnis hergestellt.

Der tatsächliche deutsche/Ausfall-Validator vergleicht gemischte Mitgliedschaften, jeden Eintrag/Spieler/Verkäufer, Preis/Dauer, Parität/Checkpoint, RNG-Streams und Snapshot mit Native Core. Das Referenz-17/91-Startup erzeugt elf Listings und verbraucht in ersten Schritten W=1906. Ein unabhängiges Audit kompiliert die Vor-Refaktor-Auswahl-/Listungs-/Shuffle-Routinen aus `b82eefd`; sechzehn Seed-Paare bestehen. Aktualdatenprüfungen initialisieren auch alle sechs Club / National-Optionsbereiche. Synthetische Fälle umfassen deterministische Wiederholungen, menschliche Ausgrenzung, konservierte Cup / Titel / Spieleridentitäten, Snapshot-Persistenz und vollständiges Rollback, wenn kein AI-Club einen Spieler versorgen kann.

Kalenderdienste für den ersten Tag, sichtbare Desktop-/Menü-/Sitzungsadoption und die verbleibenden Wettbewerbs-/Wirtschafts-/Saison-/Release-Gates bleiben offen. Die anfängliche Marktvorbereitung allein ist kein spielbares 1.2-Release.

Validierung dieses Meilensteins: Alle 27 zielgerichteten Linux-Regressionen und der grafische Anwendungs-Build-Pass. Die sechs real-data scoped startup/market snapshots gehen, das initial-Angebot Vorgänger bleibt G364823/3131 W840250195/12390, und zwei gelieferte Original speichert Roundtrip-Byte-identisch. Es wird keine native Windows/macOS- oder Sichtbarkeits-Karriere-Bereitschaft beansprucht.
