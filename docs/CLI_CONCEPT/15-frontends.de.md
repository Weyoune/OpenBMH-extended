# Alternative Frontends

**Deutsch** · [English](15-frontends.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Ein Frontend kann die Konsole verwenden, ohne Spielregeln zu duplizieren. Starten Sie `openbmh_cli --console` mit Standard-Eingabe/Ausgabe, einer Verzeichnis-Mailbox oder einem Loopback-Socket. Alle drei erreichen die gleiche Sitzung. Siehe [client introduction](../CONSOLE_CLIENTS.de.md) für Framing und Ownership.

`--json` sendet pro Ausgabeleitung ein JSON-Objekt aus. Jede hat eine Zeilenklasse, ein Fenster, einen Player und einen Text; strukturierte Informationen werden in `data` übertragen. Tabelleneinträge enthalten sowohl angezeigte Zellen als auch benannte Werte, sofern verfügbar. Fragedatensätze enthalten ID, Empfänger, Optionen und Standard. Überprüfen Sie diese Felder, anstatt übersetzte Etiketten zu analysieren.

`State(view)` gibt eine eigene Projektion zurück. Unterstützte Ansichten umfassen `Desk`, `Table`, `Lineup`, `Mailbox`, `Bank`, `Market`, `Advertising`, `Contracts`, `Stadium`, `Toto`, `Training` und `Camp`. Mutationen verwenden immer noch die Befehle des aktuellen Fensters und die normale Validierung der Sitzung. Ein State Snapshot erteilt keine Erlaubnis, für einen anderen Manager zu handeln.

Semantische Felder wie `plain_background`, `solid_panel_background`, `compact_dialog_frame`, `replay_progression_mode` und `replay_chance_mode` beschreiben das projizierte Verhalten. Ihre Namen sind unabhängig von ausführbaren Tabellenstandorten. Präsenz-Flags wie `has_replay_progression_mode` beschreiben, ob der entsprechende Wert verfügbar ist; sie sind keine zusätzlichen Gameplay-Schalter.

Bei der Wiedergabe sollten die Revision und die mit einer Projektion verbundenen Identifikatoren beibehalten werden. Erfrischen Sie sich nach erfolgreicher Mutation, Manager-Handoff oder einem Saisonübergang. Modale Editoren haben ihre eigene Lebensdauer: Aktualisieren Sie ihre inszenierten Felder oder kündigen Sie sie durch ihre eigene Aktion ab und machen Sie keine Zeiger mehr in ein veränderliches Sitzungsobjekt.

Der Transport ist eine lokale Integrationsschnittstelle, kein authentifizierter öffentlicher Spieldienst. Eine netzwerkorientierte Anwendung benötigt eine eigene Zugriffskontrolle und ein eigenes Bereitstellungsdesign; das Ändern der Socket-Bind-Adresse ist keine vollständige Servicearchitektur.
