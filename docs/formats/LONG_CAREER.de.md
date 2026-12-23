# Optionale Langzeit-Karrierestatistik und Titelarchiv

**Deutsch** · [English](LONG_CAREER.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der vorhandene `OBMHEXT1`-Container kann Block `0x4f424c43` enthalten (OpenBMH-eigene, keine Gastspeicheradresse). Original-State-Blöcke und alle vier Namenspools behalten ihre Größen und Reihenfolge. Es wird keine Erweiterung ausgegeben, bis ein Archiv benötigt wird. Payload-Integer verwenden Little-Endian-Codierung:

| Feld | Kodierung |
|---|---|
| Payload Version | u32, derzeit 1 |
| Rekordzahl Spieler/Klub | u32 |
| Bekannte Saisonrekordzahl | u32 |
| Jeder Spieler/Klub-Rekord | u32 Taste, dann sechs u64 Zähler |
| Jeder Saisonrekord | u32 absolute Null-basierte Saison, dann neun Namen |
| Jeder Name | u16 Byte Länge gefolgt von Original-codierenden Bytes |

Der Player Key ist `(runtime_club << 12) | player_id`. Die sechs Zähler sind Liga, Nationalcup und Europacup-Auftritte, Gesamtauftritte, Tore und Assists. Club-Swaps Remap-Schlüssel; die Initialisierung des neuen Squad-Eintrags setzt den Club-Rekord des neuen Spielers zurück. Die Original-Byte-/Wortfelder werden weiterhin normal aktualisiert.

Die Saisonnamen folgen den neun Original-Titelkategorien. Ein leerer Name ist eine bekannte Saison ohne Inhaber für diese Kategorie. Fehlende Saisonrekorde sind unbekannt, keine Behauptung, dass kein Wettbewerb stattgefunden hat. Namen sind im Besitz von Snapshots zum Zeitpunkt der Vergabe / Erfassung, unabhängig von zukünftigen Club-Nummer und Namenspool-Änderungen. Ein Legacy-Import trägt nur sein überlebendes Fenster bei; es werden keine früheren Informationen abgeleitet. Die Titelliste verwendet die früheste bekannte absolute Saison beim Paging und kompensiert den nativen Rolling-Fenster-Jahres-Offset.

Der Decoder lehnt unbekannte Versionen, verkürzte Nutzlasten, ungültige / doppelte Identitäten und Jahreszeiten, doppelte Blöcke und nachlaufende Bytes ab, bevor er den Archivstatus veröffentlicht. Saisondatensätze bleiben innerhalb des nativen signierten 16-Bit-Kalenderbereichs. Die umgebende FBM-Prüfsumme deckt die Erweiterung ab. Ältere Autoren können Erweiterungen verwerfen; Original-Spiel Roundtrip Erhaltung wird nicht versprochen.

## Erweiterte typisierte Karrieren

World Schema 23 speichert `player_statistics` als Zeilen, die separate globale `club` und `player` IDs und ein Sechs-Elemente-`counters`-Array in der obigen Reihenfolge enthalten. Jeder Zähler ist eine unsignierte Dezimalzeichenfolge, die alle 64 Bits ohne JSON-Sign-Integer- oder Gleitkomma-Konvertierung erhält. Diese Schlüssel sind volle 32-Bit-Identitäten; Sie werden nie in einem Legacy-Zwölf-Bit-Roster-Schlüssel kombiniert. Schemata 1–22 laden ohne erfundene breite Zähler. Ein nicht leeres Statistikfeld mit einem älteren deklarierten Schema wird abgelehnt und nicht stillschweigend verworfen. Schema 22s pro-Manager-Räuberschutz bleibt unabhängig und erhalten.

Menschliche Übereinstimmungen und Desktop-Projektionen importieren nur explizit zugeordnete Club/Spieler-Paare in ihren begrenzten lokalen Arbeitsbereich. Desktop-Player-Sorting baut diese Zuordnung neu auf. Die vollständige Veröffentlichung des Match-State-Codes bildet die resultierenden Zähler zurück zu global IDs und überprüft veraltete, fehlende, gefälschte und abnehmende Zählerdaten, bevor die Kandidatenwelt veröffentlicht wird. Eigene Transferankünfte können ihren neuen Club-Rekord zurücksetzen; andere implizite Resets werden abgelehnt. Attribut-only AI verpflichtet kanonische Zähler zu bewahren und lehnen nicht-eigene lokale Zähler Edits ab.

Die gemeinsame Roster-/Line-up-Projektion sieht daher die gleichen breiten Zähler nach der Veröffentlichung von Übereinstimmungen, Snapshot-Speichern/Laden und Desktop-Neuordnung. Die eingegebene Archivierung der Titelhistorie ist nicht integriert: Titelarchive von Referenzspielen werden von den getippten Projektionen ausgeschlossen, und der getippte Titellistenbildschirm meldet diese Grenze explizit.
