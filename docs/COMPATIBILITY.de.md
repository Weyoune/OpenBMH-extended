# Entscheidungen zur Kompatibilität

**Deutsch** · [English](COMPATIBILITY.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH zielt darauf ab, das vertraute Spiel zu erhalten, während es mit fehlerhaften Eingaben und unsicheren Randfällen explizit umgeht. Eine Rekonstruktion kann treu bleiben, ohne einen Crash zu reproduzieren oder so zu tun, als würde man einen unbekannten Weg einschlagen.

- Namen, Text, Grafiken und kompatible Datentabellen stammen aus der Installation des Benutzers. Die gängige Gameplay-Implementierung folgt der dokumentierten Diamond 3.7-Engine-Richtlinie; die ursprünglichen Programmanweisungen werden nicht ausgeführt oder als separate Engines ausgewählt.
- Sicherheitskontrollen lehnen Transaktionen ab, die die erforderliche Rückgabekapazität ausschöpfen, veraltete Identitäten verwenden oder einen gültigen Status verlieren würden. Nicht unterstützte Operationen berichten über ihre Begrenzung, anstatt ein Ergebnis zu erfinden.
- Der Kalenderverlauf behandelt Grenztage und saisonale Übergänge, ohne sich auf unsichere Festtagsannahmen zu verlassen.
- Speicher werden aus dem engagierten Sitzungszustand geschrieben. Sparen wiederholt nicht absichtlich unzusammenhängende Spielaktionen.
- Die Rekonstruktion verwendet zwei deterministische Zufallsgeneratoren mit expliziter Ganzzahl-Semantik. Dies unterstützt reproduzierbare Runs, ist aber kein Versprechen einer vollständigen Bit-für-Bit-Äquivalenz zu jeder Originalausgabe oder über geänderte Engine-Versionen hinweg.

Vorsätzliche Änderungen im Code sollten den Marker `OpenBMH deviates from the original:` verwenden und ihren Zweck erklären. Das Hinzufügen eines neuen Verhaltens oder einer Änderung des Gleichgewichts erfordert eine konkrete Beschreibung und relevante Tests; diese Seite ist nicht berechtigt, erratene Regeln zu ersetzen.

Der [generated differences catalogue](DIFFERENCES.de.md) listet diese Marker mit Links zu ihren Quelldateien auf.

## Bestätigung des Ausstiegs aus dem Antrag

Das Schließen des Fensters, das Beenden mit Escape oder das Bestätigen der Desktop-Befreiungssteuerung öffnet einen nativen Bestätigungsdialog. BMH-Daten verwenden deutschen Text und Football Limited-Daten verwenden Englisch. Enter, Escape und Schließen der Bestätigung stornieren den Ausgang; nur die explizite Quit/Beenden-Taste erlaubt das normale Herunterfahren. Stornierung hält den aktuellen Dialog oder Match-Besitzer am Leben, ohne eine Wendung oder implizites Speichern. Eine nicht verfügbare native Nachrichtenbox storniert ebenfalls die Anforderung. Dies gilt für freiwillige Bewerbungs-Exits, einschließlich der bei Animationen eingegangenen Quit-Events; die normale Abfertigung der Karriere bleibt getrennt.

## Gemeinsame Motor- und Quelldaten

Geladene ausführbare Bilder behalten ihre eigenen Regeltabellen bei. Die Karrierestärkebereiche werden aus allen neun Paaren der mitgelieferten Originaltabelle gelesen.

Die gängige Engine verwendet das sechsbudgetige monatliche Umgebungsmodell Diamond 3.7 für jede unterstützte Quelldatenedition, einschließlich Diamond 3.6 und Football Limited. Die Fingerabdrücke der Originalprogrammanweisung wählen keine andere Engine aus oder blockieren kompatible Daten. Die sechs numerischen Budgetinkremente werden aus der mitgelieferten Tabelle gelesen und nur dann zusammen installiert, wenn alle vorhanden sind und ungleich Null sind; fehlerhafte Layouts bleiben abgelehnt. Bestehende gesparte Pauschalsummen-Akademieverträge behalten ihre etablierte Buchhaltung bis zur Bearbeitung. Die englische Übersetzung liefert die tatsächliche englische Geometrie, Schritte und Suffixe für dieses gemeinsame Modell. Die alte Floppy-Ausführbarkeit bleibt nicht unterstützt, und Football Limited bleibt experimentell. Erweiterte Daten-only-Profile folgen dem gleichen validierten numerischen Modell; das ältere gespeicherte Fähigkeits-Flag bleibt lesbar für Format-Kompatibilität und blockiert dieses Menü nicht mehr.

Die Freigabeabnahme einzelner Editionen wird getrennt von deren Anerkennung erfasst. Die Kompatibilität mit der Quelle und automatisierte Tests stellen keine vollständige Validierung des Originalspiels oder der Plattform dar.

OpenBMH weicht vom Original ab: Der grafische Start zeigt den mitgelieferten statischen 137.VGA-Titel mit seiner eingebetteten Palette, ohne die DOS-Ladeanimation. Es wartet auf einen vollständigen linken oder rechten Mausklick vor den Spieloptionen. Der Titel wird nicht auf einem Timer vorangetrieben; seine bestätigende Presse und Veröffentlichung werden verbraucht, so dass sie auch eine Setup-Option nicht ändern können.

Setup stellt gewöhnliche szenengestützte Managerdialoge wieder her, bevor eine Karriere erstellt oder geladen wird. Der nur bootfähige schwarze Dialogmodus der ausführbaren Datei ist Prozesszustand und wird nicht aus nativen Speicherdateien wiederhergestellt. Die übersetzten Daten von Football Limited umfassen eigene verifizierte Kalenderjahres- und Wochentagsoperanden; deutsche Epochen werden nicht als Ersatz für die englische Ausgabe verwendet.

## Diamant 3,7 ausländische Wappen

Die mitgelieferte Edition kontrolliert, ob ausländische Ligavereine einzelne Originalwappen oder das ursprüngliche neutrale Wappen verwenden. OpenBMH erkennt das verifizierte Diamond 3.7-Zeichentor und verwendet seine Datenbank-/Speicher-Selektoren und W-Atlanten. Ältere Ziehtore behalten ihr eigenes Verhalten; es wird kein externes Wappenpaket benötigt.

Die automatische Aufstellung installiert den mitgelieferten Regelschalter für ausländische Spieler neben den Karrieretischen. Wenn aktiviert, stellt es das ursprüngliche Drei-/Zwei-Spieler-Limit, Reserve-Swaps mit Board-Koordinaten-Erhaltung und das Short-Lineup-Ergebnis wieder her, wenn inländische Reserven nicht verfügbar sind. Dies verbraucht keine zusätzlichen zufälligen Ziehungen.

Neue Karrieren korrigieren die ursprünglichen All-Null-EM-Qualifikationsplatzhalter zu den ursprünglichen Platzhaltern der Nationalmannschaft. Gelieferte Nicht-Null-Samen und wiederhergestellter Savegame-Zustand werden durch diese Initialisierung nicht umgeschrieben.

## Entwicklung 1,2 monatliche Dividenden

Typisierte Karrieren in geteilten Ländern schreiben dem Konto jedes Fondsinhabers seine eigene monatliche Dividende zu. Das Original behält stattdessen nur den Betrag des letzten Inhabers und verbucht ihn nach den aktiven Managern in den Datensatz. Diese Korrektur wird explizit für die Typd1.2-Verarbeitung ausgewählt; der gewöhnliche Classic-Aufrufer behält seine bestehende Richtlinie bei. Siehe [monthly services](poc-1.2/MONTHLY_SERVICES.de.md).

## Tägliche Zinsen bei großen nativen Salden

OpenBMH weicht vom Original ab: Tägliche Schulden und Einlagenzinsen verwenden 64-Bit-Zwischenarithmetik vor den ursprünglichen Ganzzahl-Divisionen. Die Bilanzplanvorschau verwendet die gleiche Berechnung. Originaltarife, Division Order und Zufallsverbrauch bleiben unverändert. Kontostände und kumulierte Statistiken behalten die native 32-Bit-Speicherrepräsentation bei; Diese Änderung fügt keine unbegrenzten Kontostände hinzu oder ändert die ursprüngliche Richtlinie für den hohen Bargeldabzug. OpenBMH weicht vom Original ab: Der Legacy-Transfermarkt ermöglicht es einer eigenen Auflistung, eingehende Angebote vor ihrem wöchentlichen Ablauf zu öffnen. Wählen Sie den Spieler und verwenden Sie die Verkaufsaktion (oder Enter). Stornieren Sie die Auflistung und Angebote unverändert; die Akzeptanz verwendet die bestehende Käuferberechtigung, die Gehaltsqualifikation der Spieler und die Transaktionsregeln. Human-Käufer-Darlehen erfordern immer noch ihre separate Zustimmung und Zuteilung Kontext und sind nicht verfügbar in dieser frühen Überprüfung. Viewing/Canceling verbraucht kein RNG. Die wöchentliche Auktion bleibt unverändert.

Die Transferübersicht verarbeitet pro Aktion einen ausgewählten Spieler und gibt in der Fußzeile Aktionsfeedback wieder. Eine gelöschte erfolglose Auflistung kann sofort wieder aufgeführt werden; es gibt keine zusätzliche Abklingzeit. Die Manager Listing Action lehnt einen vollständigen gewöhnlichen Markt ab, ohne eine reservierte Spezialangebotszeile zuzuweisen. Dies sind explizite Anwendungsergebnisse anstelle der destruktiven Überlauf- / Dialogpfade des Originals.

OpenBMH weicht vom Original ab: Ein neu initialisierter Eintrag im Squad Board löscht die von seinem vorherigen Bewohner hinterlassenen Flaggen für den Ruhestand, abgelehnte Verhandlungen und Monatsverarbeitung. Das Original lässt dieses Byte bei der Wiederverwendung der Zeile intakt, so dass Einkäufe und Akademieankünfte eine Ablehnung der Erneuerung erben können. Die echten pensionierungs-/verweigerungsflaggen bestehender spieler bleiben wirksam. Der erste Akademievertrag bleibt zwei Jahre; eine junge Ankömmling kann sofort jede unterstützte Verlängerungsfrist verhandeln. Dies korrigiert den Mechanismus der wiederverwendeten Reihe; Es stellt keine feste 200-300-Saisonschwelle fest oder repariert mehrdeutige Ablehnungsflaggen in bestehenden gespeicherten Karrieren.
## Stadionverlängerung in1.0.3

The user-requested stadium extension raises standard A–H maxima to14/24/14/20/ 14/24/14/20thousand places (144,000total), keeping larger supplied custom limits where the saved byte fields can represent them. Die ursprünglichen Stückpreise bleiben Edition-Eigentum. Die Basisbauzeit jedes Standes beträgt mindestens zwei Wochen pro 1.000 Plätze seines erweiterten Maximums und ist nie kürzer als die ursprüngliche Zeit der Edition. Die Auftragnehmerverkürzung bleibt unverändert.

The original Diamond3.6/3.7 table's14k stands really used25weeks versus30weeks for8k and37weeks for18k. Das waren Originaldaten, kein falscher Timer. Erweiterte Limits / Zeitpolitik ist eine absichtliche Verbesserung. Der UI validiert jetzt Zitate gegen die tatsächliche Edition und diese gemeinsame Politik anstelle von hartcodierten Diamond-Preisen und -Größen. Bestehende acht Kapazitäts-/Konstruktionsbytes und Speicher werden beibehalten.

Die Summen und Gewinne der Bankfinanzen verwenden 64-Bit-Read-Only-Projektionen und Währungsformatierung, einschließlich der Werte über ein signiertes natives Kontowort hinaus. Gesparte Bargeld, Einlagen, Kreditfelder und Bestände behalten ihre ursprüngliche Breite. Dies verhindert, dass ein positives kombiniertes Portfolio negativ erscheint; es erholt sich nicht von Beträgen, die bereits in einem nativen gespeicherten Feld übergelaufen sind.

Live-Ball, Set-Piece und Schussanimationen behalten sichtbare Anzeigetafeln mit dem Chancesvorschauwert bis zur Ergebnisansicht. Die Simulation verpflichtet immer noch Ziele, Statistiken und zufällige Ziehungen an ihren bestehenden Grenzen. Die Entlassung nach dem Spiel besitzt die vollständige Mausgeste, einschließlich der Freigabe nach der Zeigerbewegung, bevor die folgende Kalenderentscheidung geöffnet werden kann. Der Pitch verwendet die ursprünglichen Positions-Distanz-Tabellen jeder Edition, Atlas-Swatches und Pointer-Bitmap für die Platzierungsrückmeldung; Dieser Anzeigezustand ist nicht serialisiert.

Der Extended typisierte Vorbereitungspfad teilt sich diese Tonhöhenprojektion. Die Integration des menschlichen Live-Spieltags und des Transfers nach dem Spiel wird durch diese Änderung nicht eingeführt; der Scoreboard / Release-Fix gilt für den bestehenden Legacy-Live-Moderator.

OpenBMH weicht vom Original ab: kumulative Mensch-Club-Auftritte, Ziele und Assists haben optionale 64-Bit-Zähler. Original-Byte/Wortfelder behalten ihre Modulo-Darstellung für die Kompatibilität von Gameplay/Layout; Roster-Projektionen verwenden die breiteren Werte. Das Tracking beginnt mit den überlebenden Legacy-Werten, so dass hohe Bits, die bereits in einem importierten Speicher verloren gegangen sind, nicht wiederhergestellt werden können. Eine neue Ankunft löscht die Gesamtsummen des vorherigen Kaders. Club Promotion Remaps Gegeneigentum.

Titelinhaber und Cup-Gewinner-Listen behalten alle beobachteten Jahreszeiten in der gleichen optionalen OpenBMH-Save-Erweiterung. Der Original Nine-by-Fifty-Tisch bleibt ein rollendes Fenster. Das Archiv erfasst dieses Fenster, bevor es sich verschiebt, und die Titelliste kann durch die archivierten Zeilen geblättert werden. Späte Legacy-Importe beginnen mit ihren überlebenden fünfzig Jahreszeiten; frühere Gewinner sind unbekannt und werden nicht hergestellt. Gespeicherte Gewinnernamen sind historische Momentaufnahmen, so dass spätere Umbenennungen und Promotion sie nicht ändern können. The separate manager-achievements graph retains its Original fifty-season view.

Diese Datensätze verwenden eine versionierte `OBMHEXT1`-Erweiterung nach den Original-Namenspools; siehe [save format](formats/LONG_CAREER.de.md). Originalprogramme und ältere OpenBMH-Schriftsteller bewahren dieses Archiv nicht. Behalten Sie ein OpenBMH-Backup, wenn Sie Karrieren mit diesen Autoren austauschen. Der native Kalender hat immer noch seine bestehende signierte 16-Bit-Saisongrenze; Dieser Patch beansprucht keinen unbegrenzten Kalender.
## Monatliche High-Cash-Verlustgrenze

OpenBMH weicht vom Original ab: Der hochkarätige Bankraub kann höchstens einmal pro Manager und Kalendermonat auftreten. Die ursprüngliche Schwelle über 100 Millionen und der Zufallsverlust von 10-20 Millionen bleiben bestehen. Eine blockierte Wiederholung verbraucht keine zufällige Ziehung. Die Monatsgrenzen folgen dem gleichen Quellenkalender, der von der täglichen Verarbeitung verwendet wird, und der Schutz wird im optionalen BRM1-Bereich von OBMHEXT1-Speichern gespeichert.

Ein älterer Save hat keine Aufzeichnungen über vergangene Raubüberfälle. Sein erster qualifizierender High-Cash-Monat erhält eine Gnadenfrist ohne Verlust oder zufällige Auslosung; nachfolgende Spars behalten diese Wache. Der nächste Kalendermonat kann den gewöhnlichen Verlust auslösen. Import kann nicht darauf schließen, ob ein Ereignis bereits vor diesem Feature aufgetreten ist. Frische Geschichten erhalten den gleichen anfänglichen Gnadenmonat.

Erweiterte typisierte Karrieren behalten die gleiche pro-Manager-Wächter in ihrer kanonischen Wirtschaft und schema22 Welt-Codec. Schema21 und frühere Geschichten laden als unbekannt und erhalten die gleiche Gnadenpolitik. Lokale Motorprojektionen kartieren den Wachmann nach globalem Managersitz, so dass Manager in verschiedenen Ländern kein Limit teilen.

OpenBMH weicht vom Original ab: monatliche Fonds-/Eigentumsdividenden multiplizieren den Stückpreis mit dem Dividendenfaktor in 64 Bit vor der bestehenden Ganzzahldivision. Die monatlichen und jährlichen Vorschau- und Wochenangebote verwenden das gleiche erweiterte Produkt. Die Rundung pro Einheit und die ausgewählte Legacy-/Typed-Empfängerpolitik sind unverändert. Dies korrigiert den Zwischenüberlauf für darstellbare Dividenden; Konto, Einzahlung, Immobilienbuchwert und monatliche Gesamtsummen verwenden immer noch ihren nativen 32-Bit-Speicher und können überlaufen. Es ist keine vollständige Finanzierung mit großem Gleichgewicht. Erweiterte typisierte Karrieren behalten die gleichen breiten Club / Spieler-Statistiken mit vollem globalen IDs in World Schema 23. Human Match Updates, Desktop-Sortierung, gemeinsame Line-up-Projektion und getippte Snapshot-Speicher / Laden verwenden die kanonischen Zähler. Ältere Schemata beginnen mit den überlebenden nativen taktischen Werten, wenn sie zuerst beobachtet werden; verlorene hohe Bits bleiben unbekannt. Die getippte Archivierung der Titelhistorie bleibt nicht verfügbar, und die Titelliste des Referenzspiels wird nicht als getippte Karrieregeschichte dargestellt. Siehe [long-career save format](formats/LONG_CAREER.de.md).


Release-gesteuerte Incoming-Transfer-Moderatoren erfordern eine passende Presse, die innerhalb dieses Modals beobachtet wird. Eine verwaiste oder wiederholte Freigabe aus der vorherigen Ergebnistabelle kann ein Angebot nicht ablehnen oder seine Bestätigung ablehnen. Wiederholtes Drücken während ein Knopf gehalten wird, bildet immer noch eine Geste; frische Links-/Rechtsklicks behalten ihre Aktionen bei.

## Erweiterte Indoor-Option und EIN-Import

OpenBMH weicht vom Original ab: Der EIN-Importeur von Extended wendet die gleiche saisonale Ablehnung auf eine geänderte Q5-Indoor-Option als Mausbearbeitung an. Der Original-Bulk-Einstellungen-Loader könnte diese Überprüfung umgehen. Erweitert darf nicht zulassen, dass eine Datei einen bereits im Besitz befindlichen Kalender- / Wetter- / Spielbeleg während des inklusiven Saisontages 110-230 ungültig macht. Das Bulk-Loader-Verhalten der nativen Classic-Karriere ist unverändert. EIN bleibt das ursprüngliche 180-Byte-Format; es werden keine Assets, Quellkalenderdaten, Wettbewerbsergebnisse oder Zufallszustände synthetisiert.

## Überschreiben der Hostdatei Bestätigung

Der Datei-Picker verwendet die Original-Überschreibfrage und das Ja / Nein-Button-Layout erneut. Ein separater Ja-Klick oder Enter bestätigt; wiederholte Doppelklicks nicht. OpenBMH weicht vom Original ab: Hostdateioperationen verwenden die Systemidentität des freigegebenen Dialogs, da der Picker keine Live-Manager-Porträtprojektion besitzt.


## Erweiterte typisierte Tabellenpräferenzen und Intervalle

OpenBMH weicht vom Original ab: ältere Entwicklungs-Snapshots haben das getippte Tischmenü nicht freigelegt oder sein Anzeigewort beibehalten. Beim ersten Eintrag initialisiert sich sein unbekannter Wert mit dem Original-Neulingskarriere-Standard `0x11`; es wird kein Gameplay-Historie abgeleitet. Das Weltschema 33 behält dann alle sechzehn Präferenzbits bei.

Der Wechsel zu einer anderen typisierten Liga beginnt mit einem eigenen gültigen Intervall für die aktuelle Runde, so dass eine 38-Runden-Englische Auswahl nicht in eine 18-Runden-Gruppe übergehen kann. Die Same-League-Auswahl behält die bestehende Ansicht bei. Die typisierte Liga-Familie schließt ohne die unintegrierte Legacy-Familien-Trydown / Zufalls-Rühre. Legacy-Tabellensteuerungen und Rendering behalten ihren bestehenden Pfad bei. Unter [country tables](poc-1.2/TABLES.de.md) finden Sie unterstützte Kontrollen, Umfangsrichtlinien, Eigentumsüberprüfungen und verbleibende Prognose- / Live-Overlay-Grenzen.

## Erweiterte typisierte Ligafamilie

OpenBMH weicht vom Original ab: Entwicklungs-Snapshots before world Schema 34 haben keine typisierten Stärken oder Paarungspräferenzen. Ihr erster Eigeneintrag verwendet die Original-Neulingskarriere UI-Standards `0x1ff` und `1`, dann behält das komplette Wort / Byte. Die typisierte Familie behält das Land / die Liga über ihre bestehenden Original-Kinderbildschirme, ruft jedoch nicht die unintegrierte Familien-Kurzzeit-Zufallsstimmung hervor. Die eingegebenen Ergebnisse enthalten keine Datensätze mit verschobenem Ergebnis, so dass die verschobene Ansicht leer ist. Prognose- und aktive Wetter-/Schiedsrichter-Overlays bleiben solange nicht verfügbar, bis ihre tatsächlichen RNG/Präsentationen und Live-Event-Besitzer existieren.

Der native Manager-Selektor von Football Limited verwendet auch die separate, vom Spieler sichtbare Ligazahl der Quelle: vier wählbare Divisionen, wobei der fünfte interne Slot für die Simulation beibehalten wird. Neue Manageranfragen für die versteckte Ebene werden vor Setup-Änderungen oder zufälligen Ziehungen abgelehnt. Bestehende Karrieren werden durch diese UI-Beschränkung nicht neu klassifiziert. Der typisierte Länderselektor behält seinen Länderkatalogbesitz und die gleichen vier sichtbaren englischen Divisionen.

### Gemeinsame englische Spiele an deutschen Indoor-Terminen

OpenBMH weicht vom Original ab: Die gemeinsamen Karriereprozesse fallen mit englischen Outdoor-Terminen zusammen, bevor die Quelle German Indoor am selben Kalenderdatum vergeht. Beide behalten ihre realen Fixtures, Scoring-Modi und Lineups. Nur das Indoor-Programm wiederholt seine Quelle drei/zwei Durchgänge; gewöhnliche Ergebnisse und tägliche Dienstleistungen treten einmal auf. Der ausstehende Pass/Kalender-Besitz bleibt im eingegebenen Snapshot bestehen. Siehe [indoor ownership](poc-1.2/INDOOR.de.md).

OpenBMH weicht vom Original ab: Die Bereinigung der Club-Inspektion innerhalb einer Live-Liga-Übersicht bleibt in ihrem Display-Overlay erhalten. Es kann nicht stillschweigend die laufende Aufstellung ändern; Match-Änderungen verwenden den eigenen Aufstellungs- / Substitutionsbildschirm. Ausdrücklich akzeptierte Tisch-/Pairings-/Stärkeneinstellungen bestehen für den kanonischen Viewer weiterhin, einschließlich eines Managers außerhalb des aktuellen Match-Batchs.

## Erweiterter Eintrag für den Laufleiter

OpenBMH weicht vom Original ab: Eine Übernahme des AI-Clubs bewahrt die Ligamitgliedschaft, die gespielten Spiele und das Alter der Spieler anstelle des ursprünglichen Neugeschäfts. Persönliche Verträge, Fonds und Formationen aus der tatsächlichen Quelle werden initialisiert. Bestehende Kredite bleiben verbindlich. Siehe [running managers](poc-1.2/RUNNING_MANAGERS.de.md).

## Erweiterte Einzelverkleidungsbewegungen

OpenBMH weicht vom Original ab: Wiederholungskollisionen vergleichen vollständige stabile Clubidentitäten in beiden Ländern und vermeiden Low-Byte-Aliasse zwischen Ligen. Die tatsächliche ursprüngliche Replay-Berechnung und einzelne Ergebniszellen bleiben erhalten. Siehe [rescheduling](poc-1.2/RESCHEDULING.de.md).
