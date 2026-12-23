# Sitzungsverwaltung

**Deutsch** · [English](SESSION_BOUNDARY.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`app::world12::Session` besitzt nun die ausgewählte Welt, sowohl persistente RNG-Samen, Sitzungsumfang / Überarbeitung, Manager-Bestätigungen und die vollständige bestehende Erstvorbereitungspipeline. `serve_startup` verbindet die ursprünglichen `StartupFlow`-Anforderungen mit diesem Besitzer. Es behandelt akzeptierte Setup, Land / Club-Auswahl, neuere Kontexte zwischen Managern und endgültige Vorbereitung durch den ursprünglichen Markt. GUI-Übergaben führen eine Sitzungskopie vor der Veröffentlichung durch; veraltete Bestätigungen und fehlgeschlagene Starts bewahren den akzeptierten Status.

## Laufzeitdaten ohne Legacy-Master

`load_runtime_resources` liest den eigentlichen Master ausschließlich aus WORLD12.JSON. Deutsch RUNTIME.DAT liefert das vorhandene numerische / Rendering-Referenzlayout; RULES-EN.DAT liefert übersetzte, nur datenbasierte englische Regeln und deren explizite Kalenderrichtlinien. Es werden keine M3D.MAN, BMH.exe oder FLTD.exe im Laufzeitpaket benötigt.

`startup_reference_state` weist den dokumentierten Core-Arbeitsbereich zu und kopiert numerische statische Daten, Menüs und Formationstabellen. Seine Dienstplan-Slots sind leer, String-Pools haben keine tatsächlichen Identitäten und es besitzt keine Manager. Typisierte Adapter projizieren begrenzte Weltidentitäten in diesen Arbeitsbereich. Das Referenzlayout-Profil ist explizit und wird mit Laufzeitdimensionen verglichen; das Paket wird nicht als Legacy-Karriere zugelassen.

Exportieren Sie englische Regeln einmal mit `world12_export_english_runtime <supplied FLTD.EXE> <RULES-EN.DAT>`. Dies schreibt Daten / Richtlinien, nicht DOS / LE Header oder Code. Das private Vorbereitungsskript akzeptiert `--english-runtime`, um diesen Export einzuschließen. Das private v9-Paket korrigiert die in v8 hinzugefügte englische Stärketabelle; Stammdaten und Grafiken bleiben unverändert und ihr Manifest deklariert immer noch `playable: false`. Bestehende v8-Regeln müssen reexportiert werden.

## SDL Entwicklungseintrag

Für den aktuellen Integrations-Checkpoint:

```sh
OpenBMH --world12-dev --data <prepared-directory> --seed 91
```

Das Verzeichnis muss den typisierten Master, die englischen Regeln und die Länder-Einrichtungs-Assets enthalten, entweder lose oder in COMMUNITY.OBD. Dieser explizite Entwicklungseintrag öffnet den Original-Setup/Manager UI und ruft den gleichen typisierten Startcontroller auf wie die Eingabetests. Nicht verwendete Legacy-Match- / Post-Match-Viewer sind nicht für diesen Pfad konstruiert. Normale Legacy-Validierung und Start bleiben getrennt.

Die letzte Vorbereitung inszeniert nun das [first empty event and typed Original desktop](FIRST_EVENT.de.md). Der erste Schreibtisch wird mit dem aktuellen Sitzungszustand angezeigt. Ersteinsteiger/Ziehschein-Präsentation, Management-Kommandos und spätere/Live-Adoption benötigen noch Integration. Dieses Entwicklungsflag ist keine spielbare Version; halten Sie das Paket nicht spielbar, bis diese Tore passieren.

## Nachweise

Sechs synthetische Sitzungsbereiche umfassen Initialisierung, stabile Auswahlidentitäten / -revisionen, Bestätigungswiederholung und Rollback mit unvollständigem Start. Das eigentliche Standalone-V8-Paket wird durch Original-Setup getestet -> England toggle / Picker -> akzeptierter Manager -> vollständiges Startup / Markt -> Snapshot, einschließlich einer FBM-Container-Roundtrip auf der Festplatte. Ein Zwei-Manager-England / Deutschland-Pfad überprüft neuere Auswahlkontexte und beide Managerländer.

Die ausführbare Linux SDL-Datei wurde ebenfalls unter Xvfb mit dem gleichen Entwicklungsflag geöffnet; die tatsächliche Einrichtung und die Screenshots von England wurden aufgenommen und inspiziert. Diese Tests verwenden keine Legacy-Master-Datenbank oder Original-Ausführbarkeit im Laufzeitverzeichnis. Windows/macOS, First-Day/Desktop-Gameplay und Release-Reife bleiben ungeprüft/unvollständig.

Validierung dieses Integrations-Checkpoints: Alle 28 zielgerichteten Linux-Regressionen und der grafische Anwendungs-Build-Pass. Die realen v8 Ein-/Zwei-Manager-GUI-Eingabepfade, die tatsächliche SDL-Einrichtung/England-Umschaltung, der vorgefertigte Snapshot auf der Festplatte, sechs Quelldaten-Start-Scopes, Initial-Angebot-Vorgänger und zwei byteidentische Original-Speicher-Roundtrips gehen durch. Alle v8-Archiv-Hashes werden überprüft; nur RULES-EN.DAT wurde relativ zu v7 hinzugefügt, und es ist kein Legacy-Master / keine ausführbare Datei vorhanden. First-Day/Desktop Gameplay und natives Release QA bleiben offen.

## Desktop-Persistenz

Vorbereitete Sitzungen beinhalten jetzt das [desktop runtime](DESKTOP_STATE.de.md). Layouts werden während des gleichen inszenierten Vorbereitungs-Commits kopiert. Eine erste DeskDate-Transaktion ist für den zukünftigen Event-Eigentümer verfügbar, mit überprüfter Revision, beibehaltenen Zufallsströmen, Prestige und Autospeicherstatus. `serve_startup` ruft nun den Besitzer des ersten Ereignisses vor dem Read-Only-Desktop-Anhang an; Dieser Besitzer bereitet seine Bestellung, sein erstes Angebot und leere Pools vor DeskDate vor. Die erste Wettbewerbs-/Erhaltspräsentation steht noch aus.

## Zubereitungsbesitz

Derselbe inszenierte Controller öffnet und mutiert nun die Original-Lineup/-Pitch, Taktiken und Trainingsmenüs durch [preparation ownership](PREPARATION.de.md). Lokale Spieler IDs bleiben über alle Roster-Neuanordnungen stabil; alle ausstehenden Anfragen, Akteur / Revisionsmetadaten und globalen Manager-Identitäten werden vor der Veröffentlichung überprüft. Bank, Stadion, Transfer, verbleibende Desktop-Befehle und spätere Tage sind immer noch separate Integrationsgates.

## Speichern/Ladenbesitzer

Der ursprüngliche Dateidialog jetzt Routen getippt speichert durch [staged file transactions](SAVE_LOAD.de.md). `Session::resume` bindet den zurückgehaltenen Snapshot, ohne den Eintrag für die Karrieregenerierung oder den Desktop auszuführen. Ein frisch gerenderter Desktop und eintönig neuerer Besitzer werden validiert, bevor die laufende Sitzung ersetzt wird.
