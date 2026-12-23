# Zum Projekt beitragen

**Deutsch** · [English](CONTRIBUTING.md) · [Dokumentation](docs/INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Verwenden Sie [issues](https://github.com/Weyoune/OpenBMH-extended/issues) für reproduzierbare Bugs und Vorschläge. Für einen Fehler, fügen Sie die OpenBMH-Version, Plattform, Spiel-Edition, erwartetes Verhalten und die kleinste Sequenz von Aktionen, die das Problem zeigt. Entfernen Sie persönliche Pfade und Kontoinformationen aus dem Diagnosetext.

Halten Sie proprietäre Spieldateien aus öffentlichen Einreichungen heraus: keine ausführbaren Dateien, Datenbanken, Handbücher, extrahierten Text, Grafiken, Aufnahmen oder gespeicherte Spiele. Bevorzugt synthetische Inputs und eine kurze Beschreibung. Wenn eine Untersuchung Daten in Privatbesitz erfordert, koordinieren Sie einen geeigneten Prozess mit den Betreuern, anstatt sie öffentlich anzuhängen.

## Änderungen und Überprüfung

Halten Sie Patches auf ein konkretes Problem konzentriert. Beschreiben Sie das resultierende Verhalten, relevante Kompatibilitätsentscheidungen und Validierung. Diskutieren Sie Architekturänderungen, Balanceänderungen und wesentliche neue Funktionen, bevor Sie in einen großen Patch investieren.

- Verwenden Sie C++20 und die Konventionen des umgebenden Codes; schreiben Sie neue Kommentare in Englisch.
- Behalten Sie das Gameplay in `src/game`, die Formatverarbeitung in `src/formats` und gemeinsame Sitzungstransaktionen in `src/app`. Frontends übersetzen Eingabe- und Anzeigeprojektionen.
- Bewahren Sie explizite Ganzzahlbreiten, Signiertheit, deterministischen Zufallsverbrauch und bewahren Sie Kompatibilität.
- Behandeln Sie fehlerhafte Eingaben, veraltete Revisionen und nicht unterstützte Modi explizit. Ersetzen Sie nicht stillschweigend erratenes Gameplay.
- Markieren Sie absichtliche Unterschiede mit `OpenBMH deviates from the original:` und erklären Sie sie in [compatibility documentation](docs/COMPATIBILITY.de.md).
- Verwenden Sie semantische Namen für Konzepte. Dateiversätze und Kompatibilitätslayout-Konstanten gehören zur Formatdokumentation; Implementierungshinweise sollten den Vorgang erklären, anstatt Disassembly-Etiketten zu zitieren.

## Validierung

Folgen Sie [BUILDING.md](docs/BUILDING.de.md), erstellen Sie die betroffenen Ziele und führen Sie die entsprechende CTest-Untermenge aus. Bevorzugt Tests mit synthetischen Daten, die von einer sauberen Kasse aus ausgeführt werden können. Tests, die die Spielinstallation eines Spielers erfordern, müssen von `BMH_DATA` abhängig sein; nicht verfügbare private Geräte dürfen nicht zu öffentlichen Abhängigkeiten werden. Zustand, der die Kontrollen durchgeführt hat und ihre Grenzen. Ein Build auf einem Betriebssystem etabliert kein natives Verhalten auf einem anderen.

Für UI-Änderungen, Übungs-Input und Zustandsübergänge sowie Rendering. Bei Session-Aktionen sind die abgelehnten/stalen Eingaben und das Rollback zu berücksichtigen, wenn diese Risiken relevant sind. Vermeiden Sie es, Tests eine Implementierung neu zu formulieren, ohne das Verhalten zu überprüfen.

## Lizenzierung

Beiträge zum eigenen Code und zur Dokumentation von OpenBMH finden Sie unter **GPL-3.0-only**. Reichen Sie nur Arbeiten ein, zu deren Beitrag Sie berechtigt sind. Behalten Sie bestehende Copyright- und Lizenzhinweise von Drittanbietern intakt; Anbietercode behält seine Upstream-Lizenz. Fügen Sie keine proprietären Ressourcen zu Tests oder Beispielen hinzu. Siehe [LICENSE](LICENSE) und [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.de.md).
