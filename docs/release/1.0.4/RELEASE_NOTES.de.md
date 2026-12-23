# OpenBMH Classic 1.0.4

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Diese Classic Patch-Version enthält die Desktop-, Speicher- und Werbekorrekturen, die nach 1.0.3 hinzugefügt wurden. Es erfordert die eigene unterstützte spielinstallation des spielers. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Änderungen seit 1.0.3

- Das mitgelieferte Classic Start-Artwork wird in seiner nativen Auflösung eingebettet und mit korrekten Proportionen, einschließlich High-DPI-Ausgabe, angezeigt. Ein kompletter linker oder rechter Mausklick geht weiter ins Spiel.
- Ein ungerahmtes Desktop-Kalender / Datumssteuerelement startet nun den nächsten Zug korrekt. Ungerahmte Eintrittspreis- und Automatisierungskontrollen verwenden ihre korrekten Ursprünge; versteckte Kontrollen und Einschränkungen der nationalen Teams bleiben durchgesetzt.
- Ziehen Sie ein Symbol aus einem gespeicherten Desktop-Ordner bewegt das ausgewählte Symbol, während der Ordner an Ort und Stelle bleibt. Die Entfernung von Ordner-Ecken verwendet die ursprüngliche Eingabegeometrie.
- Doppelklicken auf einen besetzten Speicherplatz öffnet die ursprüngliche Überschreibfrage. Die Ja/Nein-Tasten funktionieren vollständig mit der Maus. No bewahrt die vorhandene Datei; Yes schreibt den ausgewählten Slot.
- Werbeentscheidungen verwenden die ursprünglichen Hover-Umrisse und Hilfebereiche. Die Rückkehr aus einem Dialog aktualisiert den Zeigerzustand und entfernt die veraltete Hervorhebung.
- Die Automatisierung von fehlerhaft gespeicherten Formationen wird vor der Desktop-Projektion abgelehnt, ohne den Karrierezustand oder zufällige Streams zu ändern.
- Football Limited behält seine ursprüngliche Überschreibungsfrage während der Übersetzung englischer Daten bei. Der Launcher baut ältere übersetzte Caches automatisch neu auf.

## Validierung

Der Release-Workflow erfordert erfolgreiche Builds, konfigurierte Tests, Versions- und Paketprüfungen für Windows x64, macOS ARM64 und Linux x64 bei der genau markierten Revision. Downloads beinhalten Prüfsummen, einen Plattformtestbericht und eine entsprechende Quelle mit angehefteten Open-Source-Abhängigkeiten.

Zusätzliche private Linux-Validierung der Fixes verwendete Diamond 3.7 Daten und echte Mauseingabe. Die 211-Test-Konfigurationssuite führte 116 bestandene Tests aus, übersprang 95 Prüfungen, die andere private Vorrichtungen benötigten, und meldete keine Ausfälle. Gezielte Speicher-, Desktop- und Werbeeingabeprüfungen durchgeführt. Native vor / nach überprüft überprüft Maus-nur überschreiben Ablehnung / Annahme, Ordnerextraktion und eine echte Zwei-Manager-Kalender Handoff, mit gespeicherten Zustand Verifizierung. Eine originale Football Limited Datensonde verifizierte die übersetzte Überschreibfrage.

Diese Überprüfungen stellen keine manuelle Gameplay-Akzeptanz unter Windows oder macOS her. Die Ausgaben [#51](https://github.com/Weyoune/openbmh/issues/51), [#52](https://github.com/Weyoune/openbmh/issues/52), [#53](https://github.com/Weyoune/openbmh/issues/53) und [#54](https://github.com/Weyoune/openbmh/issues/54) bleiben für menschliche QA offen.

## Bekannte Grenzen

Die für [1.0.3](../1.0.3/RELEASE_NOTES.de.md) dokumentierten Kompatibilitäts- und Karrieregrenzen bleiben bestehen. Football Limited ist experimentell; das ursprüngliche V2.20-Speicherlayout wird nicht unterstützt. Sicherungen von Speichern aufbewahren. macOS-Pakete sind nicht signierte Terminalausführbare Dateien, keine notariell beglaubigten App-Bundles.

Es sind keine originalen ausführbaren Dateien, Datenbanken, Speicher, Grafiken oder Audio enthalten.
