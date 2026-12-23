# Aufstellung, Taktik und Training

**Deutsch** · [English](PREPARATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der Entwicklungs-Desktop leitet nun die Original-Aufstellung, Taktiken und Trainingsmenüs durch die typisierte Sitzung. Das Öffnen eines Menüs inszeniert seine ursprünglichen Einstiegseffekte und eine neue Besitzerrevision, konstruiert seinen Renderer und veröffentlicht dann die inszenierte Sitzung. Menübefehle erfordern die tatsächliche ausstehende UI-Anfrage und aktive Manager/Club/Revision. Fehlgeschlagene UI-Konstruktion, veraltete Anfragen oder verweigerte Befehle bewahren die akzeptierte Sitzung. Das Schließen einer Spielerkarte gibt den übergeordneten Menübesitzer nicht frei.

## Gemeinsame Berechnungen und kanonischer Zustand

Lineup-Eintrag verwendet auto_lineup, prepare_lineup_entry und die unterstützte Initialisierung des benannten Benutzers wieder. Roster-Austausch, Platzierung, automatische Gewichte, Formationsauswahl/-lagerung, individuelle Aufträge und Set-Piece-Entscheidungen rufen die bestehenden begrenzten Source-Helfer auf. Die Markierung eines Gegners bleibt am ersten Vorbereitungstag nicht verfügbar, da kein Gegner existiert; keiner wird hergestellt. Verletzungs- / Regelentscheidungen, die eine zusätzliche Bestätigung erfordern, bleiben explizit abgelehnte Ergebnisse, bis ihr Eigentümer integriert ist.

Die Validierung und Berechnungen der Trainings-/Taktikenanforderung wurden unverändert aus der Legacy-Sitzung in freigegebene App-Helfer extrahiert. Legacy-Modalausschlüsse bleiben in dieser Sitzung; die typisierte Sitzung besitzt ihre separate Vorbereitungsmodale. Das Training eröffnet sich durch deterministische automatische Planinitialisierung. Plan/Typ/Bereich/Intensität/Fokus/Automatisierungs-Bearbeitungen und die acht Taktikeinstellungen behalten die bestehenden Quellregeln bei. Sie ändern weder den RNG-Stream noch den Kalender. Alle verifizierten finanziellen / taktischen / Match / Spieler ändern die Karte durch die getippte Projektion zurück; Global IDs tritt niemals in gepackte Zeilen ein.

Desktop-Projektionen verwenden eine stabile Spieler-Order basierend auf globalen IDs, anstatt aktuelle Roster-Reihen-Order. Ein Spieler behält daher die gleiche temporäre Zeichnung ID, während er sich zwischen den Reihen bewegt, einschließlich über UI-Bestätigungen hinweg. Match-Projektionen behalten ihre bestehende Ordnung. Boardmarken, benannte Taker und Wildererreferenzen werden explizit über die neue Karte neu installiert.

## Aufmachung

Original-Lineup, Training, Taktik, Pitch, Sprite-font und Spielerkarten-Renderer akzeptieren explizite Referenzbilder. Ihre gewöhnlichen Konstruktoren laden immer noch das verifizierte Legacy-Profil. Verschachtelte Pitchsheets, Kopier-/Bestätigungskonstruktoren und Spielerkartenunterlagen behalten diese Referenz bei. Clubwappen verwenden den expliziten Atlas und die Zelle, die von der typisierten Welt ausgewählt wurden. Vollständige Namen bleiben in den Daten und Spielerkarten; Lineup- und Trainingsnamen werden visuell auf die vorhandene Namensspaltenbreite verkürzt, um andere Spalten lesbar zu halten.

Der Menükontext enthält die tatsächliche Aufstellung, das Training, die Taktik, den Pitch und den Status der Spielerkarte. Es erfindet keine Bank- / Stadion- / Transferdaten für noch nicht integrierte Menüs. Die vorhandenen Konsistenzprüfungen für die Vorbereitung binden auch die globalen Manageridentitäten und den Crest-Atlas.

## Save Framing

S7 fügt das Per-Manager-Original-Anzeigewort (CareerSession_AnyOf_ExecutableField) hinzu, das auch durch das Legacy-FBM-Layout gespeichert wird. Es behält ausgewählte Pitch-Seiten über Menü-Re-Entry / Save Roundtrips. Der Leser akzeptiert S4/S5/S6, ohne einen neueren Ereigniszustand zu erfinden. Fehlende Pre-S7-Anzeigewörter behalten den anfänglichen Nullstandard bei. WORLD12 JSON bleibt Version 15.

Tägliche Dienste, nachfolgende Manager-/Event-Fortschritte, verbleibende Management-Menüs, erste Wettbewerbs-/Empfangs-/Angebotspräsentation und natives Release QA bleiben offen. Das Entwicklungspaket ist immer noch nicht spielbare Metadaten.

## Korrektur der Initialisierung der ursprünglichen Formation

Der GUI-Lauf zeigte eine Verfügbarkeitsmaske für eine Bildung von Null in neuen Karrieren. Die ursprüngliche CareerAddManager-Routine schreibt 0x0f in beide Rekord-Offsets 0x218 / 0x219 unmittelbar nach der Initialisierung des Start-Balance. Diese Schreibarbeiten fehlten in der gemeinsamen Umsetzung. Sie sind jetzt Teil von initialize_career_manager_funds und ermöglichen die vier bereitgestellten Outdoor-/Indoor-Presets sowohl in getippten als auch in älteren neuen Karrieren, ohne Zufall zu ziehen. Vorhandene gespeicherte Masken bleiben unberührt.

Der GUI-Taker-Test zeigte auch falsche Brückenversätze für die ersten beiden benannten Spieler. Die kanonische Drei-ID-Anordnung liest / schreibt jetzt 0xafc, 0xafe und 0xb08, die den vorhandenen Pitch-Settern und der Match-Engine entsprechen; 0xb04 / 0xb06 bleibt unberührt. Der Feldisolationstest überprüft diese Nachbarn.

Die drei Erweiterungssteuerungen sind für die eigentlichen Spielrollen (Strafen, Rebound und Freistoß) gekennzeichnet. Die ehemaligen Free-Kick / Penalty / Corner-Etiketten stimmten nicht mit ihren Offsets überein; es wird kein separates Eckfeld beansprucht.
