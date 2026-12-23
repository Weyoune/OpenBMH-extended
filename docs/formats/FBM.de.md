# Savegame Container: `.FBM`

**Deutsch** · [English](FBM.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`src/formats/fbm.cpp` liest den äußeren Container. `src/formats/savestate.cpp` teilt den decodierten Zustand; `src/game/save.cpp` schreibt die normale Speicherrepräsentation. Das Speichern geht durch `CareerSession`, so dass der Manager, die Phase und der engagierte Zustand validiert werden.

## Container-Layout

| Teil | Größe | Bedeutung |
|---|---|---|
| Plain Header | Variabel | Angaben zum Betriebsleiter/Datum der Ladeliste |
| Unterschriftenbereich | 10 Bytes | Acht-Byte-`KRON_FBM`-Signatur und zwei folgende Bytes |
| Erste ID | u32 | Containerkennung |
| Fassung | 6 Bytes | NUL-terminiertes Versionsfeld, `V2.24` oder der verifizierte Diamond `V3.7`-Marker für dieses Zustandslayout |
| Zweites ID | u32 | Speicherkennung |
| Zufallsbyte | u8 | Kopfwert |
| Erster Schlüssel | u8 | Roll-Cipher-Saat |
| Strom | Verbleibende Bytes außer Prüfsumme | Verschlüsselte Status- und Namenspools |
| Prüfsumme | u8 | Initialschlüssel plus alle decodierten Streambytes, modulo 256 |

Der Loader sucht nach der Signatur nach dem Plain Header und prüft die festen Felder passend. Eine schlechte Prüfsumme wird durch `Savegame::checksum_ok` dargestellt; Anrufer müssen entscheiden, ob sie das Speichern akzeptieren. Weder die Chiffre noch diese Prüfsumme bieten Sicherheit oder Authentizität.

Für jedes Byte entschlüsseln Sie mit `plain = (encrypted - key) XOR key` oder verschlüsseln Sie mit `encrypted = (plain XOR key) + key`. Reduzieren Sie alle Byte arithmetischen Modulo 256, dann subtrahieren `0x29` von dem Schlüssel vor dem nächsten Byte.

## Dekodierter Strom

Das unterstützte Layout enthält eine feste geordnete Blocktabelle, gefolgt von vier Namenspools. Blöcke haben keine Tags oder codierte Längen. Ihre Größen hängen vom Layout und der Datenbankzahl ab; `kBlocks` in `src/formats/savestate.cpp` ist die maßgebliche Reihenfolge. Einige Blöcke beschreiben feste Arrays und andere enthalten den Inhalt von Legacy-Tabellen, die dynamisch zugewiesen werden. Der letzte optionale Team-Record-Block ist nur vorhanden, wenn das gespeicherte Präsenzfeld ungleich Null ist.

Jeder Namenspool hat eine U16-Byte-Länge, gefolgt von so vielen Bytes, in Club-, Spieler-, Schiedsrichter- und Stadion-Order. Diese Pools behalten umbenannte Entitäten. Der Splitter weist fehlende/abgeschnittene Blöcke oder Pools ab und benötigt einen exakten Stromverbrauch. Siehe [STATE](STATE.de.md) für interpretierte Datensätze und [M3D](M3D.de.md) für Poolreferenzen.

## Optionaler OpenBMH-Zustand

Nach den vier Namenspools kann OpenBMH `OBMHEXT1` anhängen, eine u16-Blockzahl, dann jeder Block als u32-Kennung, u32-Bytelänge und Nutzlast. Es gibt höchstens einen solchen Container und der Decoder benötigt dessen genauen Verbrauch. Originale Speicher haben keinen Container. Die gesamte Verlängerung ist in der äußeren Roll-Chiffre und Prüfsumme enthalten.

Bekannte OpenBMH-eigene Abschnitte umfassen:

| Identifikator | Nutzlast | Zweck |
|---|---|---|
| `OBLC` (`0x4f424c43`) | Versioniertes Archiv mit variabler Länge | [Long-career player counters and title winners](LONG_CAREER.de.md) |
| `BRM1` (`0x314d5242`) | Vier kleine endian u32 monatsstartschlüssel (16 bytes). | Pro Manager monatliche High-Cash-Raubüberfall Wache |

Ein Raubschlüssel ist der absolute erste Tag des letzten blockierten Quellenkalendermonats. `UINT32_MAX` bedeutet unbekannt. Eine unbekannte High-Cash-Geschichte erhält einen ersten qualifizierenden Gnadenmonat; spätere Abzüge können höchstens einmal pro Kalendermonat auftreten. Manager haben unabhängige Schlüssel. Ein verkürzter oder doppelter BRM1-Abschnitt wird abgelehnt, bevor der Spielzustand veröffentlicht wird.

Diese Identifikatoren beschreiben OpenBMH-eigene Nutzlasten, nicht originale ausführbare Adressen. Der Behälter kann auch explizit unterstützte Kompatibilitätsblöcke, wie beispielsweise einen editionsspezifischen Becherzustand, aufnehmen. Nicht erkannte Nutzlasten sind keine allgemeine Persistenz API. Originalprogramme und ältere OpenBMH-Autoren können optionale Informationen ablehnen oder verwerfen: Halten Sie ein Backup bereit, bevor Sie ein neues Speichern mit ihnen öffnen.

## Editionskompatibilität

Diamond 3.7 verwendet das `V3.7` Container Label mit dem verifizierten deutschen V2.24 State Layout. Karriere-Laden, Speicher-Desktop / Vorbereitung Import und Browser-Informationen akzeptieren genau dieses Etikett sowie `V2.24`. Die Prüfsumme, die vollständige Block-/Pool-Struktur und die Datenbankdimensionen der installierten Edition sind weiterhin erforderlich. Ein akzeptiertes Versionslabel kann einen fehlerhaften oder nicht übereinstimmenden Zustand nicht gültig machen. Gewöhnliche native OpenBMH-Speicher verwenden weiterhin den kanonischen `V2.24`-Ausgabemarker. Unbekannte Etiketten werden getrennt von Prüfsummenfehlern abgelehnt.


Original Football Limited V2.20 speichert die Verwendung einer anderen Statusblockliste, obwohl die Signatur und die Roll-Chiffre geteilt werden. Sie sind nicht austauschbar mit dem V2.24-Layout. Das Lesen einer englischen Installation und das Importieren der Originalspeicher sind separate Funktionen; Bearbeiten Sie keine Versionszeichenfolge, um die Unterscheidung zu umgehen. OpenBMH eigene englische Karrieren verwenden die unterstützte Save-Darstellung der Sitzung.

Bewahren Sie ein Backup auf, bevor Sie ein Speichern mit einer anderen Engine-Version verwenden. Unbekannte Bytes, die wegen Kompatibilität beibehalten werden, sind keine sicheren Ziele für die direkte Client-Manipulation.

## Erweiterte Shared Career

Extended verwendet den separaten typisierten `O1.2`-Container und das `OBMH12S*`-Snapshot-Framing; dies sind keine originalen DOS-Save-Streams. Leser behalten unterstützte A-M-Schnappschüsse. `OBMH12SN` fügt individuelle Fixture Moves und gespeicherte Replay-Gruppenidentität hinzu. Abgeschlossene bewegte Ergebnisse behalten ihre ursprüngliche Liga / Runde / Spielzelle. Alte Leser lehnen N ab, und Markeränderungen können seine Felder nicht verwerfen.

Der Embedded World Codec ist unabhängig versioniert: Schema 43 fügt nullbare Manager-Balance-Pläne hinzu. Ältere abwesende Pläne bleiben unbekannt, bis sie explizit über den Planungsbildschirm gespeichert werden. Native UI/modal ownership bleibt nur Laufzeit. Siehe [Extended saves](../poc-1.2/SAVE_LOAD.de.md), [rescheduling](../poc-1.2/RESCHEDULING.de.md) und [planning](../poc-1.2/BALANCE.de.md).
