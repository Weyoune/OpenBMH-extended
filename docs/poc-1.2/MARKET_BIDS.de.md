# Transfergebote

**Deutsch** · [English](MARKET_BIDS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`add_computer_market_bid` und `generate_weekly_market_bids` implementieren Computerbieten für die vierzig regulären Marktreihen. Die wöchentliche Phase gehört **after** Countdown/Settlement. Es verfällt nicht, Inserate, Spieler bewegen, menschliche Auktionsentscheidungen ersetzen, monatliche Inserate erstellen oder den Kalender vorziehen.

Die Kandidaten durchqueren den geretteten Deutschland/England/Europa-Mitgliedsbefehl. Jeder berechtigte AI-Club wird berücksichtigt; menschliche Clubs sind ausgeschlossen. Gefesselte 32-Club-Arbeitsbereiche sammeln numerische Teamdurchschnitte, während Identitäten global bleiben. Ratings werden innerhalb dieser schreibgeschützten Bieterphase wiederverwendet. Ein Käufer am Ende der vollen Welt bleibt daher auch bei mehr als 4.095 Spielern berechtigt.

Source Scoring, Sortierung, Positionsbedarf und Preis-/Begriffsberechnungen werden geteilt. Späte Rekrutierung verwendet die tatsächliche Liga und Tabellenrang jedes Clubs. Zurückgebende Darlehen Spieler zählen gegen die reservierte Kapazität des besitzenden Clubs. Spielbare englische Clubs erhalten inländische Kapazitätspolitik; Englands internationaler AI-Fallback erhält Außenpolitik. Free-Agent-Gebote verbrauchen die Source-Kreditrolle, produzieren aber immer einen gewöhnlichen Vertrag. Bestehende physische Gebotsschlitze, doppelte Ablehnung, volles Reihenverhalten, wöchentliche Gates und wiederholte Angebotsziehungen bleiben erhalten.

Listed Player werden durch Pool Slots in Source geliefert. Folglich wird der AI-Verkäufer vor der Ablehnung bei der Auswahl bewertet, und das normale G-Gate für Menschen-Roster-Verletzungen gilt nicht. Die absolute Index-Gebotsschlüssel-Näherung des bestehenden Core und der Bedarf des letzten Clubs werden beibehalten, anstatt die Gewinnpunktzahl / den Gewinnbedarf stillschweigend zu ersetzen. Dies bewahrt das aktuelle Core-Verhalten; es löst nicht die zuvor dokumentierte unbekannte Original-Stack-Wert-Quarke.

World schema18 behält auch die vier qualifizierten Bieterreferenzen von Special Entry40 nach der Lösung seines Angebots bei. Der Mangelbonus von Source liest diesen Rekord, auch wenn der Pool-Slot leer ist. Neue Karriere-Initialisierung liest verifizierte numerische Referenz-Token und bildet sie durch die ausgewählte Mitgliedschaft Reihenfolge; kein Behinderten-Country-Club wird importiert. Neue Angebote und abgeschlossene Entscheidungen aktualisieren die beibehaltenen Referenzen, ohne globales IDs zu packen.

Ältere Schemata bleiben lesbar. Ein Live-Eintrag40 kann eigene Bieter-Fakten liefern; ansonsten wird fehlende Geschichte als unbekannt markiert. Eine Berechnung, die diesen Mangel-Input benötigt, weist nicht verfügbare Fakten zurück, anstatt sie zu erfinden. Initial Market Caller ohne gelieferte Referenz behalten ebenfalls eine unbekannte und nicht erratene Geschichte. Der S9 Außencontainer ist unverändert.

Beide Bieterhelfer inszenieren die komplette Karriere und Watcom Seed. Die Veröffentlichung lehnt externe Änderungen ab; es wird keine Roster-, Finanz-, Kalender- oder Spiel-RNG-Mutation hergestellt. Die reguläre New-Bid-Schleife wird auch als Core `new_transfer_bids` extrahiert, wodurch die normale wöchentliche Verarbeitung erhalten bleibt.

Die Validierung umfasst eine synthetische große Welt mit breitem IDs und nur einem berechtigten Käufer im letzten Club, kostenlose Agenten, doppelte / vollständige Reihen, reservierte Kredite, spezielle Geschichte, leere Wochentore, Wiederholbarkeit und Callback-Rollback. Die Ist-Datenmatrix vergleicht 374 Vollkern-Zustände mit 296 generierten Geboten: alle Käuferidentitäten, Gebühren, Gehälter, Bedingungen, sieben Boni, sowohl RNG-Streams als auch Snapshots. Kontrollierte Late-Table- und Mangel-/History-Fixtures ergänzen den anfänglichen Markt und schließen neue Angebotsphasen ab. Twenty-four predecessor/current full Core economic weeks and RNG traces remain byteidentical. Dies sind kontrollierte Core-Vergleiche, nicht neu aufgenommenes Original DOS-Gameplay oder vollständige Karrieretests.

Der [auction adapter](MARKET_AUCTIONS.de.md) bietet jetzt Countdown, Ablauf-Ranking und tatsächliche Roster / Account / Geschichte / Kredit-Abrechnung. Menschliche Verkäufer / Käufer Moderatoren benötigen noch GUI-Integration, und monatliche Erneuerungen / Renditen bleiben offen. Diese müssen in den täglichen Besitz integriert werden, bevor spielbare Fortschritte ermöglicht werden.
