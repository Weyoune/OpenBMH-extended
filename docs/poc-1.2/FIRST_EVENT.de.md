# Erstes Ereignis einer Karriere

**Deutsch** · [English](FIRST_EVENT.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der typisierte Start-Controller inszeniert nun die Bestätigung des endgültigen Managers, alle vorhandenen Erstsaisondienste, das anfängliche leere Kalenderereignis und einen expliziten Original-Desktop-Anhang. Der normale Legacy-Eintrag bleibt getrennt; `--world12-dev` wählt diesen unfertigen Integrationspfad aus. Es ist noch kein spielbares Release.

## Eigentümer des Ereignisses

`Session::begin_first_event`-Delegierte zu `prepare_first_desk_event`. Es erfordert das erste Datum / Saison, eine komplette vorbereitete Clubwelt, keine bestehenden aktiven Schreibtisch / Veranstaltung, keine Kredite und keinen Termin am Tag Null. Ein echter Tag-Null-Termin wird abgelehnt, anstatt übersprungen. Es behält den Kalender-Cursor / Datum bei Null.

Die Transaktion zieht CurrentMatchday mit W, mischt den ursprünglichen Managerauftrag mit G, bereitet das unaufgeforderte Angebot des ersten Managers vor, öffnet den leeren Toto-Coupon und ruft die bereits geteilte DeskDate-Grenze auf. Sowohl RNGs, optionale Marktlistung / Angebot, Angebotsmitteilung und Desktop-Runtime-Commit unter einer Revision. Wiedergegebene oder unterbrochene Anfragen bewahren den akzeptierten Zustand. Das gespeicherte Ereignis zeichnet explizit seinen leeren Coupon auf; es fabriziert keine gespielten Spiele.

## Erste unaufgeforderte Angebote

Modus I unterdrückt den Angebotspfad wie im Original. Andere Modi ziehen die ratingabhängige Chance, wählen eine passende tatsächliche Kaderreihe aus, zitieren sie mit `market_value`, unterscheiden nur Gehaltsansätze, bewerten förderfähige AI-Clubs, sortieren mit Source Quicksort und zitieren das gewählte Gebot. Die gleichen `transfer_club_score`- und `computer_bid_amounts`-Kernel werden von den Legacy-/Typed-Berechnungen verwendet. Die historischen gewählten Index-Preisniveau-Witze, Vertragslaufzeiten, nicht unterzeichnete monetäre Arithmetik, High-Angebot-Verlosung und Gehaltsabmahnung Vergleich beibehalten werden. Eine zitierte Zeile ohne Bieter bleibt ein Angebot ohne eine anhängige Mitteilung, übereinstimmende Quelle.

Die Anzahl der Clubstärken/Positionen wird durch begrenzte Projektionen pro Club gelesen. Die volle Welt muss nie in einen gepackten 12-Bit-Player-Tisch passen. Spieler / Verkäufer / Bieter Referenzen bleiben global IDs. Die regionale Förderfähigkeit verwendet das tatsächliche Land und die spielbare / nicht spielbare Kapazität, die bereits durch die typisierte Transferinitialisierung verwendet wurde; dies ermöglicht beiden Ländern, ihre Identität zu behalten. Dieser Eintrag deckt absichtlich nur neue First-Day-Angebote ab: Der Status des späteren Kaufs für spätere / ausstehende Angebote, Verkaufsentscheidungen und Abrechnungen erfordern immer noch ihre Management-Eigentümer.

## Tierkörperbeseitigungsgrenze

`world12_initial_desktop` ist nur schreibgeschützt. Es projiziert den tatsächlichen menschlichen Zustand, persistente Layouts / Prestige, Bestände, bestätigte Optionen und aktiven Sitz in den vorhandenen Original-Desktop-Renderer. Der globale Club IDs bleibt von temporären lokalen Zeichenindizes getrennt. Der ausgewählte Kamm verwendet seinen expliziten Atlas / Zelle anstelle einer verengten Legacy-Abzeichenidentität. Ein typisiertes Setup-Override bewahrt die Flaggen Deutschlands und Englands und ermöglicht die bereits unterstützte Null-Dauer-Option, ohne die normale Zulassung zu schwächen.

Desktop- und Schubladenrender akzeptieren ein explizites numerisches Referenzbild für diesen Pfad. Ihre gewöhnlichen Konstrukteure nennen immer noch den vorhandenen verifizierten Legacy-Loader. `StartupFlow::attach_world12_career` überprüft alle bestätigten Namen/Porträts/globalen Club IDs vor dem Erstellen und Veröffentlichen des Bildschirms. Der Controller inszeniert die Session, bis die UI-Konstruktion erfolgreich ist.

Der Entwicklungseintrag zeigt nun den eigentlichen ersten Schreibtisch an. Ersteinsteiger/Ziehung/Ticket und unaufgeforderte Angebotsmitteilungen sind noch ausstehend, obwohl die gezogenen Ergebnisse/Eingänge beibehalten werden. Die meisten Desktop-Befehle und die darauffolgenden Kalendertage bleiben unintegriert und werden vom typisierten Besitzer abgelehnt; sie können nicht in Legacy-Management- oder Festplattenhandler durchfallen. End-session verwendet die bestehende quit-bestätigung. Markieren Sie das spielbare Paket nicht oder entfernen Sie das Entwicklungsflag mit der Stärke dieses Checkpoints.

## Beharrlichkeit und Kontrollen

`OBMH12S6` fügt das erste Ereignis, die Manager-Order, den offenen / leeren Coupon und die optionale Angebotsmitteilung zur Desktop-Laufzeit hinzu. S4 und S5 bleiben ohne erfundenen Ereigniszustand lesbar; WORLD12 JSON bleibt Version 15. Die Validierung prüft Ereignis- / Aktivsitz- / Bestellvereinbarung, tatsächliche Verkäufer- und Gebotsreferenzen und die leere Kalendergrenze von Tag Null.

Der Quelldatenvalidator führt den vorhandenen vollständigen Core `prepare_event` und `enter_event_desk` unabhängig gegen die typisierte Transaktion aus. Es umfasst gewöhnliche No-Angebot-Eintrag und erzwungene Angebot-produzierende Seeds, mit Kreditbedingungen und Gehalt-only-Ansätze, Vergleich von Angebot / Spieler / Bieter / Betrag / Begriff / Warnung, Prestige, Spieltagsnummer und beide RNG Samen / Ziehung zählt. Synthetische Session-Tests bieten beide Zweige in sechs Setup-Bereichen, globale IDs, speichern Roundtrips, Replay / Unterbrechung Rollback und Ablehnung eines Tages Null Termin. Aktuelle Eingabetests fügen zusätzlich englische und gemischte englisch/deutsche Desktop-Ansichten hinzu. Native Windows/macOS und die Vollsaison/Release QA bleiben offen.

## Englische Strength-Table-Korrektur

Inspektion des ersten gerenderten englischen Schreibtisches zeigte fast Null-Spieler-Technik / Zustand. Der FLTD-Übersetzer hatte ein vorhergehendes Ein-Byte-Objekt über die englische Ausrichtungs-Padung erweitert, anstatt die tatsächliche Achtzehn-Byte-Ligastärke-Tabelle abzubilden. Die ursprüngliche englische Kraft-Reset-Routine liest die Tabelle explizit bei `EnglishLeagueStrengthRanges`; Die Übersetzung kopiert sie jetzt in `LeagueStrengthRanges`. Es sind keine Tabellenwerte in der öffentlichen Quelle eingebettet.

Exportieren Sie `RULES-EN.DAT` für bestehende Entwicklungspakete. Der Loader lehnt eine englische obere Grenze der Null mit dieser Anweisung ab. Das private v9-Datenpaket ersetzt nur diese Regelressource in Bezug auf v8 (plus Manifest/Bericht); die Weltdatenbank und das Artwork bleiben byte-identisch. Dies korrigiert auch die gemeinsame englische Übersetzung, anstatt die winzige angezeigte Stärke als Rendering-Problem zu behandeln.
