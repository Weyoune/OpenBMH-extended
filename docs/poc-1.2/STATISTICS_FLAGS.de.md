# Statistikanzeige

**Deutsch** · [English](STATISTICS_FLAGS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der reservierte `ManagerCareerState.statistics_flags` JSON-Slot von Schema41 enthält nun unabhängige optionale `statistics`- und `player_statistics`-Bytes. Sie stellen Source Flags Offsets0 bzw. 2 dar. Ein Null-/Missing-Slot behält beides als unbekannt; jedes Mitglied kann unabhängig voneinander null bleiben. Der bestehende `stadium_curve_flags`-Besitzer bleibt der alleinige Eigentümer von byte1.

Shared Manager Projection installiert nur bekannte Bytes und bewahrt benachbarte Flags und kanonische Sitzzuordnungen. Gewöhnliche Erfassung bewahrt ältere Unbekannte. Eine eigene Source-Aktion, die tatsächlich ein Flag geschrieben hat, kann `capture_manager_statistics_flags` mit mask1 für Statistikbyte0, mask4 für Spielerstatistikbyte2 oder mask5 für beide aufrufen. Diese explizite Erfassung fördert nur die angeforderten tatsächlichen Speicherwerte; sie schließt nicht auf einen Standard oder berührt das Kurvenbyte. Jährlicher Reset kann seine tatsächlichen neu geschriebenen Bytes auf die gleiche Weise erfassen.

Dies sind Display-Präferenzen. Der Adapter und die Schemaänderungen zeichnen keine Spielerkarte neu, verbrauchen keine zufälligen Streams, ändern die Spielerstatistik oder rekonstruieren fehlende Spielhistorie. Die vorhandene Quellkarte / Controller besitzt eine echte Redraw / RNG-Grenze. Altes Schema40 kann keine bekannten41 Präferenzwerte wiederherstellen.
