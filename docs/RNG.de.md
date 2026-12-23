# Zufallsgeneratoren

**Deutsch** · [English](RNG.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH verwendet zwei explizite zustandsfähige Generatoren in `src/game/random.hpp`. Frontends erzeugen keine Gameplay-Zufälligkeit. Speicher- und Rollback-Operationen müssen den relevanten Generatorzustand und den Aufrufauftrag beibehalten.

## Allgemeiner Generator

Der Kompatibilitätsgenerator verwendet eine 32-Bit-ungezeichente lineare Rezidivierung:

```text
seed = seed * 0x41C64E6D + 0x3039        (modulo 2^32)
r = (seed >> 16) & 0x7FFF
n = hi - lo + 1
product = signed32(unsigned32(r) * unsigned32(n))
result = lo + product / 32768
```

Das Produkt wird mit 32 Bits umwickelt und die signierte Division kürzt gegen Null. Für einen leeren Bereich gibt er die untere Grenze ohne Zeichnung zurück. Der anfängliche Seed eines Laufs wird von der Session / CLI explizit geliefert, wenn Reproduzierbarkeit erforderlich ist.

## Spielgenerator

Der zweite Stream hat eine separate Rezidivierung und kann durch definierte Spieloperationen reseeded werden:

```text
seed = signed32(unsigned32(seed) * 16 + 0xA7) % 4000000
product = signed32(unsigned32(seed) * unsigned32(hi - lo + 1))
result = product / 4000000 + lo
```

Signierte Division bricht gegen Null; Überlauf in den angegebenen Produkten wickelt sich bei 32 Bit vor signierter Interpretation. Ersetzen Sie dies durch Gleitkomma-Arithmetik oder eine Standard-Bibliotheksverteilung ändert sich die Ergebnisse. Negative Zwischenwerte müssen ihre spezifizierte Semantik beibehalten.

Das Beobachten oder Rendern eines Wertes sollte keine Zufallszahlen ziehen, es sei denn, das Öffnen des tatsächlichen Spielvorgangs erfordert dies. Transaktionsfehler stellen beide Streams mit dem Spielzustand wieder her. Ein Seed allein ist keine vollständige Wiederholungsspezifikation: Engine-Version, Daten, Optionen und Befehlsreihenfolge sind ebenfalls wichtig.
