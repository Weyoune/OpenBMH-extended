# Länder und Wettbewerbe

**Deutsch** · [English](GAME_SCOPE.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der Setup-Bildschirm verfügt über vier unabhängige Original-Steuerelemente: **Deutschland**, **England**, **International**, **Laden**. Deutschland und England kippen ihre Clubsysteme um. International behält die ursprüngliche weltnationalmannschaft/turnierbedeutung bei; es ist nicht der europäische club-cup-schalter. Die Ladung verändert den Umfang nicht.

Mindestens ein Scope muss weiterhin aktiviert bleiben. Die internationale Auswahl behält die ursprüngliche Einzelmanagerbeschränkung bei; ein Multiplayer-Setup muss mindestens ein Clubsystem beibehalten.

| Auswahl des Clubs | Aktive Hausleitern | Europäische AI Ligen | Liga-Clubs |
| --- | --- | --- | --- |
| Deutschland + England | Beide | Spanien, Frankreich, Italien | 234 |
| Nur Deutschland | Deutschland | Spanien, Premier League, Frankreich, Italien | 164 |
| Nur England | England | Spanien, Frankreich, Italien | 144 |
| Nur international | Keine | Keine | 0 |

England stellt nur seine vier Original-Spieler-sichtbaren Ligastufen (IDs 5-8) für neue Manager und Liga-Familien-Selektoren zur Verfügung. ID 9 bleibt intern für die bestehenden Armaturen, Tassen, Ranglisten und Jahresmodell. Zusätzliche Club Picker Seiten 5/6 bleiben getrennt. Diese Sichtbarkeitsregel entfernt nicht die interne fünfte Liga oder ändert `starting_league(England, 4)`. Numerische Dienste verwenden `simulation_leagues(TableGroup)`, wobei die vorherige vollständig bestellte Club / RNG-Traversal beibehalten wird. `table_leagues` ist ausschließlich die Ansichtsrichtlinie für Spieler.

International kann zusätzlich in jeder Club-Karriere-Kombination aktiviert oder deaktiviert werden. Europäische Klubwettbewerbe bleiben Teil des Klubspiels.

## Tatsächliches Entfernen, kein Anzeigefilter

`select_world_scope` schafft eine neue Karrierewelt aus dem kompletten unveränderlichen Master vor der Managerauswahl. Behinderte Deutschland wird vollständig entfernt, einschließlich seiner Amateur / Nicht-Liga-Einträge. Disabled England behält **nur die zwanzig Premier League Clubs ** als AI Opposition. Seine vier unteren Divisionen, Amateurpool, heimische Cups und Charity Shield fehlen; kein menschlicher Manager kann einen englischen Club auswählen. Die AI-only Premier League spielt 38 Runden ohne heimischen Abstieg.

Die Premier League verwendet immer die Liga ID 5 und den gleichen Verein / Spieler IDs. Mit England aktiviert gehört es ausschließlich zur englischen Tischgruppe; sonst nimmt es den ursprünglichen englischen internationalen Tischplatz ein, in der Reihenfolge Spanien, England, Frankreich, Italien. Es wird keine Duplikatliga oder portugiesische Liga erstellt. Ursprüngliche portugiesische Cup-Only-Gegner bleiben unabhängig von dieser Ligawahl.

Überlebender Verein / Spieler / Wappen IDs bleibt unverändert. Spieler, die ausschließlich zu entfernten Trupps gehören, werden aus den Karrieredaten des Clubs entfernt, anstatt stillschweigend zu freien Agenten zu werden. Nationalität ist kein Filter: Ein deutscher Spieler bei einem behaltenen englischen / anderen europäischen Club bleibt. National-only-Spiel bewahrt die ursprüngliche unabhängige Nationalität / Spielerpool und hat keinen Club-Transfer-Markt. Nationalmannschaftsrekorde folgen dem internationalen wechsel, so dass die deaktivierung der inländischen clubs eines landes die mannschaft dieser nation nicht von einem aktivierten nationalen turnier entfernt.

Das komplette Quellpaket behält beide Länder bei, so dass ein späteres *neues* Spiel eine andere Kombination wählen kann. Eine Laufkarriere kann nicht neu gestaltet werden; die Auswahl lehnt aktive Manager/Kredite und bereits gefilterte Quellwelten ab. Gespeicherte Welten kodieren die tatsächlich ausgewählten Entitäten, nicht eine Aktivierungsmaske über einem versteckten Zweitliga-System.

## Stabiles Schema und Progression

League IDs behält ihre dreizehn reservierten Katalogplätze (IDs 0-12). Disabled slots haben keine mitglieder, runden oder ergebnisse; es handelt sich um metadatenidentitäten, keine live-ligen oder ersatz-clublisten. Datenbankschema Versionen 2-8 speichern strenge Deutschland / England / International Scope Booleans; Versionen 3/4 fügen persistente Match / Development / Club-Record-Felder hinzu und Version 5 fügt optionale Manager-Finanzen hinzu und Version 6 fügt optionale verifizierte taktische Felder hinzu; Version 7 fügt vollständige numerische taktische Unterstützung und explizite globale Mann-Marking-Referenzen hinzu; Version 8 fügt einmalige Spielerinitialisierung und eine optionale Kontobasis hinzu. Profil `dual-classic-2` ist erforderlich; das pensionierte, unveröffentlichte Portugal-Profil wird abgelehnt. Snapshot-Magie ist `OBMH12S8` (S4–S7 bleiben ohne erfundenen neueren Zustand lesbar), wobei ältere Entwicklungslayouts explizit abgelehnt werden. Vollständige Masterwelten der Version 1 mit dem aktuellen Profil bleiben als Standard-Vollumfang lesbar. Scoped World/Save Roundtrips behalten die Auswahl. Entwickelte Welten und gespielte Club-Rekorde können nicht als neue Stammdaten neu erfasst werden.

Kalenderimporte lassen behinderte inländische Termine fallen. Gemeinsame europäische Club-Events erfordern Club-Spiel, während nationale Turniere / Freundschaften internationale erfordern. Die Kalender-/Speichervalidierung weist behinderte Länderereignisse zurück, die durch fehlerhafte Daten wieder eingeführt wurden. Die erste Cup-Auswahl liest oder verbraucht keine Zufälligkeit für ein ausgeschlossenes Land.

## UI Grenze und QA

Private `KB/SETUP12.VGA` enthält nun vier Spalten und zwei Zeilen der komplett mitgelieferten Original-Steuerelemente, einschließlich ihrer ursprünglichen durchgestrichenen Zustände und der Ladescheibe. Keine Ländersilhouetten oder Flaggentexturen werden neu gestrichen. Die UI-Vorschau verwendet `--league-symbol countries` (`dual` bleibt ein Vorschau-Befehlsalias).

Die Tests umfassen alle sieben gültigen Auswahlen, vollständige Koordinatorjahre für die Liga, das Fehlen von behinderten unteren / Amateurclubs und die Beibehaltung der AI-Premier League, stabile IDs, bedingte Cup-Initialisierung, nationale / europäische Kalenderfilterung und Codec / Save-Runde. Dies sind Test-Score-Koordinatorläufe, keine gespielten Karrieren.

Das neue Setup sendet eine typisierte Länderkarriereanforderung vor der Managerauswahl aus. Der Legacy-Single-Edition-Manager/Session-Adapter lehnt diese Anfrage ausdrücklich ab; er kann nicht stillschweigend das falsche Land oder eine versteckte kombinierte Welt starten. Die kompletten typisierten Manager/GUI-Karriere- und Nationalteam-Simulationsadapter bleiben ausstehend, so dass diese Auswahl-/Datenarbeit kein spielbares 1.2-Release ist.
