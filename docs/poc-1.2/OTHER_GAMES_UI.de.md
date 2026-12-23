# Anzeige anderer Spiele

**Deutsch** · [English](OTHER_GAMES_UI.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die 1.2 Übersicht behält die Original 320×240 Oberfläche und zwei Spalten von vier Wettbewerbskontrollen:

| Links | rechts |
| --- | --- |
| DFB-Pokal | WM/EM-Qualifikation |
| UEFA-Cup | Super-Cup |
| Champions League | FA Cup |
| Pokalsieger-Cup | League Cup / Koka Kola Cup |

Deutschland/England-Kontrollen folgen den ausgewählten Clubsystemen. Nationale Qualifikation folgt International. Europäische Seiten erfordern Clubplay. Nicht verfügbare Wettbewerbsdaten werden explizit als nicht initialisiert angezeigt; keine europäischen / nationalen Leuchten werden vom UI-Adapter hergestellt.

## Geteilte Super-Cup Seite

Die beiden Wettbewerbe bleiben getrennte Motorenwettbewerbe und getrennte gespeicherte Ergebnisse. Nur ihre Menüseite wird kombiniert. Da beide Länder aktiviert sind, haben der deutsche Super-Cup und der englische Wohltätigkeitsschild individuelle Länder-/Wettbewerbsüberschriften und Panels, die durch einen Zeilenabstand von 60-nativen Pixeln getrennt sind. Der Whitespace ist keine Match-Hitbox. Dies vermeidet eine gemeinsame Halbfinale-ähnliche Halterung oder Aggregat-Score.

Mit einem Land deaktiviert, nur das Land der final bleibt und verwendet die ursprüngliche zentrierte finale position. Ein fehlendes Unentschieden wird innerhalb des eigenen Abschnitts markiert, anstatt Teams zu erfinden oder das andere Finale zu unterdrücken. Es wird kein zweiter runder oder vollständiger blickschalter für die kombinierte finalseite eingeführt.

## Bestehende Rendering- und sichere Identitäten

`world12_other_games_state` projiziert den getippten Snapshot in das bestehende `OtherGamesScreen`. Original-Assets, Sprite-Buttons, Pfeile, Zeilentext, Kronenmarkierungen, Score-Phase / Return-Leg-Formatierung und Club-Detail-Etiketten werden wiederverwendet. Club-Durchschnitte nennen den gleichen Core-Helfer wie die Legacy-Übersicht; Rendering zieht keine Zufälligkeit oder mutiert die Welt.

UI-lokale Zeilen-Token werden separat dem globalen 32-Bit-Club IDs zugeordnet. Anfragen tragen eine typisierte Manager / Club / Revision / Umfang / Sequenz-Identität. Team-Info-Anfragen tragen den globalen Club ID und geben niemals den lokalen Token als Motor ID weiter. Legacy dispatch lehnt typisierte anfragen ausdrücklich ab. Die typisierte Navigation unterstützt die acht Selektoren, Original-Detailfenster, die vollständige Ansicht und die gespeicherten Inlandsbecherstufen/Runden. Wiederholen der aktiven Selektorzyklen Blöcke von sechzehn Teilnehmern; die Pfeile wechseln die Runde und wickeln sich in der ersten / letzten geplanten Runde. Versteckte Kompakt-Steuerungen werden verworfen. Der Fensterbesitzer erweitert seine Sequenz nach jeder akzeptierten Navigation.

Der bestehende Projektions-/Renderingpfad mit Einzeledition verbleibt unter seinem Quelllayout. Seine Geometrie-/Aktionstests laufen immer noch gegen die mitgelieferte Referenzinstallation.

## Session und Desktop Integration

Menüart 5 wird nun durch die eingegebene Sitzung sowohl von einem aktivierten Desktop-Symbol als auch von seinem sichtbaren Ordner aus geöffnet. Der vorhandene Renderer erhält die mitgelieferte Laufzeitreferenz explizit; das Öffnen sucht nicht nach einer originalen ausführbaren Datei. Die Sitzung inszeniert die Seite, ihren übergeordneten Desktop und Renderer vor der Veröffentlichung. Aktionen authentifizieren den kanonischen Manager/Club, die Root-Revision/den Umfang und die Fenstersequenz. Wiedereröffnung zieht die alte Generation in den Ruhestand, einschließlich der Anträge, deren Überarbeitung später in die aktuelle geändert wurde. Durch das Schließen wird der gleiche Desktop wiederhergestellt. Manuelle Spielspeicher können nicht in Besitz genommen werden, während dieses Menü geöffnet ist.

World Schema 32 fügt das optionale Per-Manager `other_games_view` Source Byte hinzu. Ältere Snapshots behalten ein unbekanntes Byte, bis der Originalmenüeintrag es auf Detail/Teilnehmer Null (`0x80`) initialisiert. Selector-Paging und Detail-/Abschließen-Änderungen behalten das Source-Byte-Schreiben bei; runde Pfeile setzen nur den lokalen Teilnehmer-Cursor zurück. Spielergebnisse, Finanzen, Datum und beide zufälligen Streams bleiben durch die Übersichtsnavigation unverändert. Aktive Fenster selbst sind nicht serialisiert.

## QA und Integrationsgrenze

Datenfreie Tests umfassen die Auswahlreihenfolge, die Entfernung des Bereichs, zwei unabhängige Punkte, fehlende Ziehungen, Wide Club IDs, Detail-Paginierung und veraltete Navigation. Zusätzliche Tests mit geliefertem Vermögen machen alle acht Seiten wieder und üben sowohl die letzten Hitboxen, die nicht klickbare Lücke als auch den FA Cup-Selektor aus.

`world12_other_games_demo` exportiert sieben Original-Asset-Ansichten aus bereitgestellten privaten Daten. Die Supercup-Werte sind explizite **synthetische UI-Beispiele **, nicht gespielte Karriereergebnisse; generierte Bilder / Originalinhalte werden nur im privaten QA-Repository gespeichert.

Der eigentliche desktop-anschluss hat jetzt single-english und beide mixed-country-actor-checks, einschließlich eines rahmenlosen ordners, aller selektoren, teilnehmer-runden-steuerelemente, zukünftige nicht gezeichnete runden, vollständige ansicht, speichert und veraltetes windows rollback. Ein echter Linux SDL Load/Click/Save-Lauf vergleicht den kompletten gespeicherten Snapshot mit dem unabhängig überprüften GUI-Ergebnis plus den vier vorhandenen manuell gespeicherten W-Ziehen. Die Meilenstein-Regression bestanden 167 Tests, mit 95 nicht verfügbar-special-fixture überspringt und keine Ausfälle. Screenshots und Matching Saves sind privat unter `bmh_4k_ui/docs/qa/extended-competition-overview`.

Visible Club Klicks öffnen jetzt [the Original roster inspection](CLUB_INFORMATION.de.md) mit Data A / Data B und der gleichen Übersicht beim Ausstieg wiederhergestellt. Source Roster-Eintrag Auswahl / Verletzung Flagge schreibt für diesen Club bestehen bleiben; andere Gameplay bleibt unverändert. Verschachtelte Spielerkarten, Clubstatistiken und Kategorieänderungen bleiben getrennte typisierte Besitzer. Europäische und nationale Wettbewerbspläne / Ergebnisbesitzer und Rund-Date-Präsentation bleiben ebenfalls offen. Fehlende Wettbewerbsdaten oder eine zukünftige, nicht gezogene Runde erhalten niemals erfundene Vorrichtungen, Noten oder Daten. Die sieben-View-Demo oben bleibt eine separate synthetische UI Sondieren, nicht Beweise für eine gespielte Karriere. Volle Live/Jahres/Beta-Gates bleiben offen.
