# Architektur

**Deutsch** · [English](architecture.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH ist eine C++20-Engine mit grafischen und Konsolen-Frontends. Die Implementierung liest extern bereitgestellte Spieldaten; sie führt das ursprüngliche Programm nicht aus. Siehe [file formats](formats/README.de.md) für die Kompatibilitätsdarstellungen und [roadmap](ROADMAP.de.md) für das geplante typisierte Modell.

## Schichten

| Verzeichnis | Verantwortung |
|---|---|
| `src/formats` | Binäre Leser, Datensätze mit expliziter Breite, Paletten, Schriftarten, Bilder, Text, ausführbare Daten laden und speichern Container |
| `src/game` | Spielzustand, Zufallsgeneratoren, Karriereaufbau, Planung, Spielsimulation, Buchhaltung und wöchentlicher/monatlicher/saisonaler Verlauf |
| `src/app` | CareerSession, geteilte Aktionen, Revisionen, Eigentum, transaktionale Veröffentlichung und Rollback |
| `src/ui` | Ansicht von Projektionen, Rendering und Eingabeinterpretation für Spielbildschirme |
| `src/cli` | Befehlssprache, strukturiertes Protokoll, Konsolenfenster und Mehr-Client-Sitzführung |
| `src/audio` | Bank-Dekodierung, Synthese, Wiedergabe und Hinweise, ohne Befugnis, das Gameplay zu ändern |
| `src/launch` | Lokalisierung von Benutzerdaten, Archivextraktion, Editionsnormalisierung und Dateiauswahl |

`bmhcore` enthält das Format und die Spielebenen. `bmhui`, `openbmh_audio` und die Anwendungssitzung bieten wiederverwendbare Teile darüber. Frontends sollten Aktionen übersetzen und Ergebnisse anzeigen; sie sollten keine unabhängigen Transfer-, Kalender- oder Finanzregeln einführen.

## Sitzungsgrenze

`CareerSession` besitzt das Live-Spiel, die beiden zufälligen Streams und den Progressionszustand. Anfragen identifizieren den Manager und die beobachtete Revision. Gemeinsame Aktionen validieren diese Identität, den Stadium-Status und die zufälligen Effekte und veröffentlichen gemeinsam unterstützte Ergebnisse. Abgelehnte Anfragen dürfen keine Teiltransaktionen hinterlassen.

Einige Kalenderoperationen erfordern synchrone menschliche Entscheidungen. Ihre Moderatoren besitzen einen inszenierten Zustand, bis die Frage oder der Editor zurückkehrt. Ein Konsolenarbeiter gibt während der Pause die Kontrolle über den Eingabethread ab; Genau ein Thread arbeitet mit dieser Transaktion gleichzeitig. Stornierung, Ausfall und Prozessabschaltung müssen den Eigentümer freigeben und den Rollback-Vertrag der Transaktion beibehalten. Eine Ansicht darf nicht live lesen, als wäre sie der angehaltene inszenierte Zustand.

## Kalender und Übereinstimmungen

Der Turn-Treiber bewegt sich zwischen Manager Desks, Match-Uhren und Kalenderereignissen. Wöchentliche, monatliche und saisonale Verarbeitung kann Entscheidungen sowie Simulationsergebnisse liefern. Spielgruppen enthalten die Wettbewerbe des Tages; ein Manager kann nur in eine Gruppe eingreifen, an der das Team dieses Managers beteiligt ist. Eine Multi-Client-Match-Uhr rückt an einer Barriere vor, die von allen Sitzen geteilt wird.

## Vereinbarkeitszustand

Das aktuelle Spielmodell kombiniert interpretierte Vektoren mit festen Kompatibilitätsblöcken. Identifikatoren sind nicht austauschbar: Die stabile Identität eines Clubs, der aktuelle Runtime-Teamindex, die Kaderreihe und die Spieler-ID repräsentieren verschiedene Dinge. Bewacht jeden an seiner Grenze. Fixed Offsets gehören zu Datei / Layout-Code; bewahren Sie die Ganzzahlbreiten und die Signifikanz bei der Portierung von Berechnungen.

Legacy speichert serialisierende Blöcke in einer festen Reihenfolge und speichert Namenspools separat. UI-Besitzer, ausstehende Eingabe- und Frontend-Funktionen sind keine zusätzlichen Speicherfelder. Siehe [FBM](formats/FBM.de.md), [state records](formats/STATE.de.md) und [RNG](RNG.de.md).

## Weltweites Layout

Die Dimensionen der Spielwelt werden an einer Stelle, `src/game/world_layout.hpp`, beschrieben, anstatt als Zahlen, die über die Engine verteilt sind:

- `WorldLayout` hält die Team-ID-Bereiche (Liga-Clubs, Amateur-Clubs, ausländische Cup-Clubs ohne Mannschaften, das Pseudo-Team "kein Club", Nationalmannschaften) und den Slot-Tisch mit den Spielerpools dahinter.
- `LeagueSystem` hält die Ligastruktur des geladenen Spiels: Ligagrößen, Kalendergruppen, Aufstiegsleiter, europäische Plätze und die Cupstruktur. Die Sitzung installiert es von den Tabellen der Spielversion, so dass die gleiche Engine die deutschen und englischen Daten ausführt.
- `src/game/records.hpp` benennt die Größen der festen Datensätze (Manager-Rekord, Taktik-Board, Club-Rekord).

OpenBMH Classic verwendet immer nur `classic_world_layout()`, das die Zahlen des Originals zurückgibt; ein Test vergleicht sie und die Squad-Tabelle mit den ehemaligen Literalen. Code fragt `world_layout()` und `league_system()`, anstatt 138 oder 168 zu schreiben.

Dies ist eine Parametrisierung, noch keine größere Welt. Noch immer fixiert und für eine Edition mit mehr Ligen aufgehoben:

- Anzahl der Ligen (`kLeagueCount`) und Kalendergruppen (acht Wettbewerbsbits),
- den Ergebnisblock (ein fester Schritt pro Liga, `kLeagueResultsStride`) und den anderen Speicherblock für die klassische Welt; das Speicherformat ist unverändert und eine größere Welt benötigt ein eigenes Format;
- die ID von "no club" als Compiler-Time-Konstante (`kNoTeam`), fünf Manager-Records und einige Stack-Tabellen, die für die Classic Club-Anzahl dimensioniert sind,
- die Pro-Club-Tabellen des geladenen Zustands, deren Größen mit den Classic-Nummern verglichen werden.

## Öffentliche Schnittstellen und Validierung

The [console reference](CLI_CONCEPT/README.de.md) documents window commands. [protocol.md](protocol.de.md) describes structured requests, and [CONSOLE_CLIENTS.md](CONSOLE_CLIENTS.de.md) explains safe client ownership and batching. Bevorzugt gemeinsame Projektionen/Aktionen beim Hinzufügen eines anderen Frontends.

Synthetische Daten für öffentliche Tests und lokal bereitgestellte Anlagen nur für datenabhängige Prüfungen verwenden. Renderer-Tests, Simulationstests und Zielplattform-Laufzeitüberprüfungen beantworten unterschiedliche Fragen; dokumentieren, was jeweils validiert wird. Siehe [CONTRIBUTING.md](../CONTRIBUTING.de.md).
