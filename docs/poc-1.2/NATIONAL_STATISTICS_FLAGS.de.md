# Statistikanzeige der Nationalteams

**Deutsch** · [English](NATIONAL_STATISTICS_FLAGS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Das unveröffentlichte Schema42 erweitert die bestehende optionale nationale `view_preferences`-Nutzlast mit `statistics_flags`: null oder einem Objekt mit unabhängigen, ungültigen `statistics`- und `player_statistics`-Bytewerten. Diese eigenen Original Flags0/2 für NoClub-Karriere. Eine ältere 42 Nutzlast, die dieses Mitglied vermisst, behält beide unbekannt; pre42 nonnull nationale Präferenzen bleiben vom bestehenden Schemaschutz abgelehnt. Die bekannte Null unterscheidet sich von der unbekannten. Es wird keine Managerkarriere, Clubgeschichte, Portfolio- oder Facility-Rekord erstellt.

Frisches nationales Startup erfasst die tatsächlich gelieferten Source Bytes. Nationale Arbeitsbereiche installieren bekannte Werte und erfassen nur zuvor bekannte Werte, sodass ein Referenzstandard eine ältere unbekannte Präferenz nicht rekonstruieren kann. Full Club Karrieren behalten ihre etablierten kanonischen Person Präsentation Eigentümer.

Ein explizites Checkbox-Schreibfeld für Spielerkarten kann Byte2 unabhängig durch `ClubModalServices::retain_player_statistics_flags` fördern. Der Live-Bereich setzt diesen Empfang bis zum erfolgreichen Ende durch; abort stellt den Source-Zustand wieder her und veröffentlicht keine zurückgehaltenen Metadaten. Die gemeinsame Projektion trägt dann die Präferenz des kanonischen Sitzes durch seine bestehende Atommatch-Veröffentlichung. Retired Fähigkeiten ablehnen. Main ruft den optionalen Rückruf unmittelbar nach dem eigentlichen Schreiben von Source Flags2 auf; bestehende Legacy-Dienste können ihn leer lassen.

Die Prüfungen umfassen DE / EN-Start-Capture, bekannte / unbekannte Codec-Konservierung, fehlerhafte Bytes, tatsächliche Projektionsinstallation / -erfassung, unabhängige Autor-Schreiben, vollständige Speicher-Runde, Live-Abbruch und ausgeschiedene Rückrufe. Keines der Flags ändert die Spielregeln oder den Zufallsstrom.
