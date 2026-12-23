# OpenBMH 1.0.3

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Diese Classic Maintenance Release behebt Start, Dialog und Match Präsentation, Transferhandling und mehrere Langzeitkarriere-Limits. Es verwendet die eigene unterstützte spielinstallation des spielers. Erweiterte Entwicklung lebt separat in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended).

## Änderungen

- Football Limited Startup liest seine eigene Kalenderepoche und vorbereitete Bildtabellen. Originale CD-Assets befinden sich, ohne den Dateinamen anzunehmen.
- Original Diamond 3.7 speichert mit dem verifizierten `V3.7` Containermarker die Ladung in die Karriere, Browserinformationen und Vorbereitungspfade. Unbekannte Versionen und Checksummenfehler werden separat gemeldet; Layout-Prüfungen bleiben streng.
- Der ursprüngliche Titel bleibt bis zu einem vollständigen Mausklick sichtbar, ohne Bälle zu laden oder automatisch zu erweitern.
- Karrieredialoge behalten ihren Szenenhintergrund, anstatt den schwarzen Bootdialog-Modus der ausführbaren Datei zu erben.
- Zielszenen behalten die vorherige sichtbare Partitur, bis das Ergebnis bekannt gegeben wird.
- Das Schließen einer Tabelle oder einer Paarungsübersicht besitzt die vollständige Geste mit der rechten Taste.
- Die Platzierung des Pitch verwendet erneut die Farben der bevorzugten Position und den originalfarbigen Cursor der Edition.
- Wählen Sie eine eigene Transferliste und verwenden Sie die Verkaufsaktion oder Enter, um bestehende Angebote vor dem Ablauf zu prüfen. Cancel bewahrt die Auflistung. Gelöschte Auflistungen können wieder angeboten werden; Ablehnungen erhalten sichtbares Feedback.
- Eine neue Kader Ankunft löscht Verhandlungsflaggen von dem vorherigen Bewohner seiner Reihe verlassen. Dies verhindert eine vererbte Ablehnung der Vertragsverlängerung.
- Optional gespeicherte Archive bewahren kumulative Spielerzähler und beobachtete Titelgewinner jenseits des ursprünglichen Byte / Worts und der Fenster der fünfzigsten Saison.
- Tägliche Zins- und Immobilien- / Fondsdividendenprodukte verwenden eine breitere Zwischenarithmetik; Die Gesamtsumme des Bankportfolios verwendet breite Anzeigewerte.
- Der hochkarätige Bankraub bleibt bestehen, höchstens einmal pro Manager und Kalendermonat. Sparen und Laden behält das Limit. Ein älterer Save mit unbekannter Geschichte erhält einen ersten qualifizierenden Monat der Gnade.
- Standard-Stadionblöcke erlauben jetzt insgesamt 144.000 Plätze. Die Stückpreise stammen aus der geladenen Edition; die Bauzeiträume steigen mit erweiterter Blockgröße.

## Validierung

Der Release-Workflow erfordert erfolgreiche Builds, konfigurierte synthetische Tests und Paketprüfungen für Windows x64, macOS ARM64 und Linux x64 bei der getaggten Revision. Berichte und Prüfsummen begleiten die Downloads. Fehlende externe Datentests werden als übersprungen gemeldet und nicht als erfolgreiche Spieltests gezählt.

Zusätzliche private Linux-Checks verwenden Original CD, Diamond und Football Limited Assets für Start und Einrichtung, szenengestützte Dialoge, Kalender / Neuplanung, Übertragungsentscheidungen, bevorzugte Positions-Feedback und Score-Offenlegung. Ein 144.000-Platz-Stadion wurde nach verschlüsseltem nativen Speichern / Laden gemacht. Diese Überprüfungen stellen keine manuelle Gameplay-Validierung unter Windows oder macOS oder eine vollständige Simulation der 200-300-Saison dar.

## Bekannte Grenzen

- Individuelle native Bargeld-, Einzahlungs- und Finanzhistoriefelder bleiben 32-Bit und können immer noch überlaufen. Breitere Berechnungen und aggregierte Anzeige lösen keinen Multi-Milliarden-Single-Account-Speicher; dieses Problem bleibt offen.
- Kalender und Umplanung werden in den geprüften Classic-Datensätzen geöffnet; der gemeldete Fehler bleibt offen, weil er nicht reproduziert werden konnte.
- Football Limited bleibt experimentell. Das ursprüngliche V2.20-Speicherlayout ist anders und wird durch die Diamond 3.7-Importkorrektur nicht aktiviert.
- Bereits verlorene Zähler und frühere Titelgewinner können nicht rekonstruiert werden. Der separate Manager-Errungenschaftsgraph behält sein ursprüngliches Fenster mit fünfzig Saisons bei. Originalprogramme und ältere OpenBMH-Schriftsteller können optionale Archiv- und monatliche Rauberweiterungen verwerfen; Sicherungen vor dem Austausch von Speichern aufbewahren.
- Die Zeileninitialisierungskorrektur löscht keine echten Ruhestands- / Ablehnungsflaggen in einer bestehenden Karriere oder legt eine feste 200-300-Jahreszeitenschwelle fest.
- Eine frühzeitige Annahme eines Menschen-Käufer-Darlehens bedarf noch seines separaten Zustimmungsflusses und ist aus der Vorschau des frühen Angebots nicht verfügbar.

Die öffentlichen Downloads enthalten Umsetzung, entsprechende Quelle und Hinweise; Original-Spielinhalte sind nicht enthalten.
