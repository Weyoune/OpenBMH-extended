# Hinweise zu Drittanbietern

**Deutsch** · [English](THIRD_PARTY_NOTICES.md) · [Dokumentation](docs/INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH-eigener Code und Dokumentation verwenden GPL-3.0-only. Dies ersetzt nicht die Lizenzen der unten aufgeführten Komponenten. Ihre vorgelagerten Copyright- und Erlaubnishinweise bleiben in der Quelle und in [docs/licenses](docs/licenses/README.de.md). Die ausführbaren Daten, Grafiken, Texte und Audiodaten des Originalspiels werden vom Spieler separat bereitgestellt und von diesem Projekt nicht lizenziert oder vertrieben.

| Komponente | Version, die vom Build verwendet wird | Lizenz | Inklusive Bekanntmachung |
|---|---|---|---|
| [stb_image](https://github.com/nothings/stb/blob/013ac3beddff3dbffafd5177e7972067cd2b5083/stb_image.h) | 2.30, Anbieter Header; JPEG Decoder nur | MIT oder Public-Domain-Alternative | [stb_image.txt](docs/licenses/stb_image.txt) |
| [SDL2](https://github.com/libsdl-org/SDL/tree/release-2.32.10) | 2.32.10 oder ein explizit ausgewähltes System SDL2 | Zlib Lizenz | [SDL2.txt](docs/licenses/SDL2.txt) |
| SDL2 HIDAPI-Code | Inklusive SDL2 | BSD-3-Clause-Option; Upstream bietet auch GPL-3.0 und seine ursprüngliche Lizenz an | [license options](docs/licenses/SDL2-HIDAPI-options.txt), [BSD text](docs/licenses/SDL2-HIDAPI-BSD.txt), [original text](docs/licenses/SDL2-HIDAPI-original.txt) |
| SDL2 yuv2rgb-Code | Inklusive SDL2 | BSD-3-Klausel | [SDL2-yuv2rgb.txt](docs/licenses/SDL2-yuv2rgb.txt) |
| [miniz](https://github.com/richgel999/miniz/releases/tag/3.0.2) | 3.0.2 Amalgamisierung | MIT; eingebettete Public-Domain-Benachrichtigungen bleiben in ihrer Quelle | [miniz.txt](docs/licenses/miniz.txt), [source notices](docs/licenses/miniz-source-notices.txt) |
| [LZMA SDK decoder files](https://github.com/ip7z/7zip/tree/24.09/C) | Ausgewählte C-Dateien aus 7-Zip 24.09 | Public Domain, wie in den ausgewählten Dateien markiert | [LZMA-SDK.txt](docs/licenses/LZMA-SDK.txt) |
| [nativefiledialog-extended](https://github.com/btzy/nativefiledialog-extended/tree/v1.2.1) | 1.2.1 | Zlib Lizenz | [nativefiledialog-extended.txt](docs/licenses/nativefiledialog-extended.txt) |
| [Nuked OPL3](https://github.com/nukeykt/Nuked-OPL3/tree/765ec962e473aeb767e4cba74ffdc8f588ffbfe8) | Commit `765ec962e473aeb767e4cba74ffdc8f588ffbfe8` | LGPL-2.1-oder später | [LGPL-2.1.txt](docs/licenses/LGPL-2.1.txt), [copyright and source notice](docs/licenses/Nuked-OPL3-notices.txt) |

Die miniz-Implementierung bietet ein zlib-kompatibles API; es ist nicht die zlib-Bibliothek. OpenBMH verknüpft nicht direkt eine separate Zlib-Abhängigkeit. SDL2 und nativefiledialog-extended verwenden die **zlib-Lizenz**, die sich von der Verwendung von zlib-Code unterscheidet. Ein Systembibliotheks-Build oder ein Paket eines Distributors kann zusätzliche Laufzeitabhängigkeiten haben; seine Benachrichtigungen müssen mit den tatsächlich enthaltenen Bibliotheken übereinstimmen.

Nur die Public-Domain-C-Decodierungs-Submenge wird aus dem 7-Zip-Quellpaket übernommen. Diese Aussage beschreibt nicht alle 7-Zip: Andere Teile dieses Upstream-Projekts haben unterschiedliche Lizenzen und sind hier nicht enthalten.

Nuked OPL3 ist mit der Audio-Implementierung verbunden. Eine binäre Verteilung muss ihre LGPL-Benachrichtigungen behalten und die entsprechende Bibliotheksquelle und die Materialien bereitstellen, die zur Ausübung der Änderungs- und Relinking-Rechte des LGPL erforderlich sind. Für eine Source-Version sind die anbieterbasierte Implementierung und ihre Build-Dateien enthalten. Binäre Distributoren müssen auch die Source-Vertriebspflichten der OpenBMH GPL-Lizenz erfüllen. Das bloße Kopieren von Lizenztexten ersetzt diese Verpflichtungen nicht.

Native Plattformbibliotheken wie GTK unter Linux können zur Laufzeit erforderlich sein, auch wenn sie nicht gebündelt sind. Compiler-Laufzeitdateien, die in einem Binärpaket enthalten sind, behalten ihre eigenen Bedingungen bei. Siehe die Dateiliste des Pakets und die Plattformhinweise für die tatsächliche Verteilung.
