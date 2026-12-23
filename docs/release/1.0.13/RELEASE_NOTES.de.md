# OpenBMH Classic 1.0.13

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Diese Veröffentlichung gibt das Stadion auf die Größe des Originals zurück und führt zu einer großen internen Säuberung. Abgesehen vom Stadion spielt das Spiel genau wie [1.0.12](../1.0.12/RELEASE_NOTES.de.md): die gleichen Karrieren, Turn-by-Surve und die gleichen Bilder. Die erweiterte Entwicklung bleibt in [OpenBMH-Extended](https://github.com/Weyoune/OpenBMH-extended) getrennt.

## Stadion: 96.000 Plätze wie im Original

- **Die Blocklimits sind wieder die der Spielausgabe.** Die Versionen 1.0.3 bis 1.0.12 erlaubten 14/24/14/20 Tausend Plätze pro Block, insgesamt 144.000. Ab 100.000 Zuschauern konnte das Live-Match die Anwesenheit nicht richtig anzeigen: Das Original-Display hat Platz für fünf Ziffern. Die Limits werden nun aus den Spieldaten wie geliefert genommen: Diamond 3.7 gibt 8/18/8/14 Tausend pro Block, zweimal, was 96.000 Plätzen entspricht. Auch die Bauzeiten folgen der Edition (30/37/30/25 Wochen für einen auf einmal gebauten Block).
- Die dokumentierte Abweichung "größeres Stadion" ist von [DIFFERENCES](../../DIFFERENCES.de.md) verschwunden; [COMPATIBILITY](../../COMPATIBILITY.de.md) beschreibt die Regel.

## Motorprüfungen mit Original

- **Indoor-Turnierstärken erklärt.** Die Teamstärken beim Auftakt eines Indoor-Matchs unterschieden sich in einigen Runden von einer Aufnahme der echten 3,7. Die Ursache ist das Wetter, das das Original von der letzten Chance des vorherigen Spiels hält (Regen oder Frost senkt Spieler, deren Zustand unter ihrer Technik liegt), nicht der Motor. Das Vergleichswerkzeug trägt nun das Wetter über, und die Runden stimmen überein.

## Internes

Nichts in diesem Abschnitt ändert das Spiel. Jeder Schritt wurde mit dem vorherigen verglichen: neun Karrieren mit jeweils 110 Runden (State Checksum per Turn, deutsche und englische Daten), 86 aufgezeichnete Runden der realen 3.7, ein Spaziergang durch die Bildschirme mit einer Checksum pro Bild und das Fensterprogramm, das von einem Skript gespielt wird.

- **Kleinere Dateien mit benannten Funktionen.** Das Fensterprogramm (`main.cpp`, 4.500 Zeilen), die Anforderungsfunktion des Controllers (2.000 Zeilen) und die Karrieresitzung (9.000 Zeilen) werden nach Themen mit einer benannten Funktion pro Moderator oder Anforderung in Dateien aufgeteilt.
- **Geteilte Helfer.** Die Pixelschleifen von etwa vierzig Bildschirmen (`ui/draw.hpp`), die Textcodierung (`formats/text_encoding.hpp`) und der Kontrollhelfer der Tests existieren einmal statt als Kopien.
- **Weltlayout.** Die Dimensionen der Spielwelt (Team-ID-Bereiche, Slots, Ligagrößen, Aufstiegsleiter, Rekordgrößen) werden an einer Stelle (`game/world_layout.hpp`, `game/records.hpp`) anstelle von Zahlen beschrieben, die über den Motor verteilt sind. Classic verwendet die Zahlen des Originals; siehe "Weltlayout" in [architecture](../../architecture.de.md).
- **Build.** Unter Windows überschreibt der Asset Viewer das Spiel nicht mehr im Build-Verzeichnis (beide waren `openbmh.exe` in einem Dateisystem, das den Fall ignoriert), und die App-Quellen werden einmal anstatt einmal pro Test kompiliert.
