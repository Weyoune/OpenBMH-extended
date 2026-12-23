# Text, Kodierung und Editionen

**Deutsch** · [English](09-texte.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Installation liefert Spieltext und Namen. Der Befehlsvokabular bleibt über Editionen hinweg stabil; er wird nicht in die Anzeigesprache des ausgewählten Spiels übersetzt. Deutsche und englische Installationsdaten können unterschiedliche Texte, Ligainhalte, ausführbare Layouts und Währungsdarstellungen aufweisen. Die englische Unterstützung bleibt experimentell, wie im [release notes](../release/1.0/RELEASE_NOTES.de.md) beschrieben.

Legacy-Bytes werden an der Anzeigegrenze decodiert. Client-orientierter Text soll UTF-8 sein, während sich Speicher- und Datenbank-Offsets auf Legacy-Byte-Pools beziehen. Vermeiden Sie die Verwendung eines angezeigten Namens als persistente Kennung: Namen können bearbeitet, mehrdeutig oder anders dargestellt werden. Bevorzugt die ID-Domäne, die vom aktuellen Befehl benötigt wird.

Strukturierte Aufzeichnungen trennen Daten von Prosa. Kunden sollten sich aus IDs, Enums, numerischen Feldern, Frageoptionen und Fehlercodes entscheiden, anstatt nach einem übersetzten Satz zu suchen. Bewahren Sie rohe Antwortbytes bei der Untersuchung eines Kodierungsproblems und vermeiden Sie die Veröffentlichung proprietärer Textsammlungen oder vollständiger Spielprotokolle, die den ursprünglichen Inhalt enthalten.

[TEXTD](../formats/TEXTD.de.md) beschreibt die Struktur der Textdatenbank. Ersatztext erfordert eine unabhängige Umverteilungslizenz. In diesem Repository ist kein extrahiertes Textinventar enthalten.
