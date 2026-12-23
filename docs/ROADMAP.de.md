# Geplante Weiterentwicklung

**Deutsch** · [English](ROADMAP.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH rekonstruiert das ursprüngliche Hattrick-Erlebnis von Bundesliga-Manager mit den eigenen Spieldaten des Spielers. Entwicklungsprioritäten sind Kompatibilität, Zuverlässigkeit und zugängliche Wartung der Gemeinschaft.

## 1.0 Akzeptanz

- Validierung der deutschen CD-kompatiblen BMH- und unterstützten Diamond-Installationen, einschließlich der Einrichtung, des Managements, der Spiele und der Saisonübergänge.
- Originaldaten bewahren und Layouts speichern; absichtliche Fehlerkorrekturen dokumentieren.
- Überprüfen Sie Windows x64, macOS ARM64 und Linux x64 Builds und veröffentlichen Sie übereinstimmende Quellarchive, Lizenzen und Prüfsummen.
- Halten Sie Release-Beschränkungen und reproduzierbare Defekte im Issue Tracker sichtbar.

## Fortlaufende Instandhaltung

Priorisieren Sie reproduzierbare Gameplay, Speichern, Rendern, Eingabe und Plattform-Bugs. Halten Sie Verbesserungen fokussiert und decken unsichere Zustandsübergänge mit Regressionstests ab. Die Beiträge sollen die vertraute Oberfläche und die Inhalts- und Wettbewerbsstruktur der gelieferten Edition erhalten.

Football Limited bleibt experimentell. Verbesserungen erfordern unabhängige Überprüfungen der Original-Lade-, Präsentations-, Wettbewerbe-, Audio- und Speicherkompatibilität; die deutsche Akzeptanz begründet keine englische Akzeptanz.

Der SDL2-Grafikclient und die Konsole teilen sich die Spiel-/Sitzungsebene. Community-Clients und Automatisierung sollten das dokumentierte [console interface](CONSOLE_CLIENTS.de.md) verwenden und seine Eigentümerschaft und Revisionsprüfungen behalten.

Siehe [architecture](architecture.de.md), [compatibility decisions](COMPATIBILITY.de.md) und [contributing](../CONTRIBUTING.de.md), bevor Sie das gemeinsame Verhalten ändern. Kein proprietärer Spielinhalt gehört in öffentlichen Code, Tests oder Releases.
