# Wetter am Spieltag

**Deutsch** · [English](MATCH_WEATHER.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Vorbereitung primitiven deckt die gleichen Kern Monat / Region Temperaturtabelle, zwei Wetter zieht, unsigned-byte Schneeregel und Schiedsrichter Auswahl als native Spieltag Setup. Native Vorbereitung delegiert zu diesem Primitiven, ohne die gültige Übereinstimmungs-Ziehungsreihenfolge zu ändern. Ein erschöpfter/kurzer Pool wird vor dem Zeichnen abgelehnt, anstatt in die ursprüngliche unbegrenzte Wiederholungsschleife einzusteigen.

Die Shared World kann 117 Leuchten an einem Datum planen. Die Verfügbarkeit von Schiedsrichtern ist daher länderspezifisch: Das Programm jedes Heimatlandes hat eine eigene Maske über dem mitgelieferten 50-Einreisekatalog. Deutsche und englische Vollrunden benötigen jeweils höchstens 45 der 49 wählbaren Einsendungen; Spanien/Frankreich/Italien benötigen neun. Eine doppelte Auswahl innerhalb eines Landes ist verboten. Die Quelleigenschaften und -namen sind gemeinsame Ressourcen; separate reale nationale Referenzdatenbanken werden nicht beansprucht.

`prepare_fixture_weather` strahlt Identitäten und Poolgrößen vor, bevor es Zufälligkeit verbraucht, bewahrt die globalen Fixture-Identitäten und veröffentlicht beide zufälligen Streams erst nach vollständiger Vorbereitung. Der Kalenderbesitzer speichert sein Ergebnis in einem überprüften PreparedEvent, bevor er einen Pre-Match-Schalter anzeigt. Snapshot SD behält die genauen Fixture-Identitäten, das Wetter, die Land-Schiedsrichter, die Quelleigenschaften und die zufälligen Streams nach der Vorbereitung. Eine beladene Zubereitung kann nicht neu gezeichnet werden. Sichtbare Pre-Match-Desk-Integration bleibt ein separater Schritt.

## Nur Daten-Ressource

Aktuelle Standalone-Exporte umfassen `REFEREES.JSON` in COMMUNITY.OBD. Es enthält:

- `format`: `openbmh-referees`;
- `version`: 1;
- `names`: genau fünfzig nichtleere Quellcodierungszeichenfolgen;
- `properties`: genau fünfzig Quellbytewerte.

Der Exporteur liest den Originalkatalog von der gelieferten Basis OBD. Es wird keine Master-M3D-Datenbank oder Original-Ausführbarkeit für die Laufzeit benötigt. Runtime Loading weist fehlende, fehlerhafte oder nicht unterstützte Kataloge mit einer expliziten Rekonstruktionsanweisung zurück. Ältere Entwicklungspakete müssen re-exportiert werden; ihre Player / Welt IDs sind unverändert. Das Paket bleibt `playable:false`, bis alle Release-Gates passieren.

Die Tests umfassen alle 117 Geräte, die Einzigartigkeit des Landes, die Quellkenntnisse, wiederholbare zufällige Ströme, späte ungültige Anfragen, ungültige Ressourcenversionen/Dimensionen, Null-/Ein-Grad-Schnee gegenüber negativen Temperaturbytes und Poolerschöpfung. Die tatsächliche Daten-only-Sitzungsregression geht auch mit dem privaten neuen Export über.

## Vorbereitete Ereignis-Snapshots

`prepare_event_weather` validiert die geplanten Ticket- und Original-Pokal-Metadaten vor dem Zeichnen. Komplette Liga-/Pokalgruppenumgebungen verpflichten sich unter einer Überarbeitung, ohne das Datum zu verlängern. Der SD-Leser überprüft Gruppenart, Runde/Bein, Revision, Fixture-Identität/Ordnung, gültigen Regen und eindeutige Schiedsrichter pro Land; verkürzte, geänderte Kalender und doppelte Präparate werden abgelehnt. S4-SC-Snapshots bleiben lesbar.

Die eigentliche Vier-Manager-Sitzung bereitet beide Tag-17-Finale mit Quellen-Schiedsrichterressourcen vor, schreibt SD, nimmt es wieder auf und lehnt eine zweite Wettervorbereitung ab. Diese Branche behauptet nicht, dass gespeicherte Bedingungen bereits von einem vollständigen sichtbaren Pre-Match / Gate / Live-Besitzer verbraucht werden.
