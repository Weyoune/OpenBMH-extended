# Standalone Community Daten

**Deutsch** · [English](STANDALONE.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die 1.1 Community Edition kann von `COMMUNITY.OBD` ohne ein installiertes DOS-Spiel starten. Die stabile Hauptlinie und die lose Classic-Installationsunterstützung bleiben getrennt.

`COMMUNITY.OBD` ist ein komprimiertes Read-Only-Ressourcenpaket. Es enthält die Master-Datenbank, Text, Palette, Formationen, Desktop-Layout, Schriftarten, indexierte Bilder / Wappen und Audio-Container, die von OpenBMH benötigt werden. Dies sind Spielinhalte, nicht Anwendungscode. Speicher, Highscores und Benutzerlayouts bleiben normale beschreibbare Dateien außerhalb des Bundles.

`RUNTIME.DAT` des Pakets verwendet das `OBMHDAT1`-Schema: Datensegmentbasis/Länge, Kalenderepoche, aufgelöste Badge/Umgebungsrichtlinien, Datensegmentbytes und explizit benannte Hilfslabels. Der Exporteur verwirft die DOS-Header-, DOS/4GW-Lade- und Maschinencode-Objekte. Kalender und verifizierte Editionsrichtlinien sind Werte und nicht gespeicherte Code-Fingerabdrücke. Dies ist keine umbenannte oder eingebettete BMH-Ausführung.

Der Classic Adressansicht Adapter liefert weiterhin die vorhandenen Engine/UI Tischleser. Es liest Ressourceneinträge direkt aus dem komprimierten Bundle, ohne die ausführbaren Originaldateien oder eine zwischengespeicherte DOS-Installation auszupacken. Bündelpfade sind fallunempfindlich und lehnen doppelte/pfadüberschreitende Einträge ab; komprimierte/unkomprimierte limitgebundene Zuweisungen. Ursprüngliche lose Installationen behalten ihren Ladeweg.

Offline-Vorbereitung aus privat bereitgestellten Ressourcen:

```sh
cmake --build build --target export_community_runtime
python3 tools/poc/bundle_community.py --source /path/to/prepared-data \
  --exporter /path/to/build/export_community_runtime --out /path/to/new/community-data
```

Nur erforderliche Ressourcentypen sind enthalten. DOS-Programme, Installateure, Editor-Ausführungen, Original-Speicher, Backup-Verzeichnisse, Handbücher und nicht verwendete Bildformate sind ausgeschlossen. Importprovenienz bleibt in `IMPORT-REPORT.json`; `PACKAGE.json` zeichnet die Hashes der gebündelten Ressourcen auf. Ein gebündeltes `OBMHPROF.INI` wählt das erweiterte Ligaprofil aus, so dass keine zusätzlichen losen Originaldateien benötigt werden.

Generierte ausländische Wappen verwenden jetzt die mitgelieferte Original-Hintergrundtextur. Transparente Kanten werden vor der Palettenreduzierung auf diese helle Textur zusammengesetzt; tatsächliche schwarze Logodetails bleiben schwarz. Die vorherigen schwarzen Rechtecke und der Licht-auf-Dunkel-monochrome Workaround werden entfernt.
