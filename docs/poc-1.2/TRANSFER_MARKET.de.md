# Transfermarkt

**Deutsch** · [English](TRANSFER_MARKET.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Das ursprüngliche Desktop-Menü 17 öffnet den bestehenden Marktlisten-Renderer und den ausgehenden Angebotseditor durch die getippte Sitzung. Tatsächliche Clubs, Spieler, Preise, vier physische Gebotsschlitze, Vertragsbedingungen und Boni kommen aus der gemeinsamen Welt. Kein Käufer- oder Verkäuferteam ist aus einer reinen Namensreferenz aufgebaut.

## Eigentum und Quellenaktionen

Das Fenster bindet kanonischen Manager / Club, Root-Bereich / Überarbeitung, Generation und Sequenz. Der Zeichnungsarbeitsplatz enthält die tatsächlichen verwalteten Squads und die Referenzen für Market Player / Name. Ein ausgewählter Kauf oder ein erhaltenes Angebot erhält einen begrenzten Arbeitsbereich, der die tatsächlichen Listen des Verkäufers und der Bieter enthält. Canonical Mappings qualifizieren jede lokale Koordinate vor einem Zitat, einer Feldbearbeitung oder einer Abrechnung.

Listing und Preview rufen die vorhandenen Source-Primitiven auf. Das Öffnen/Bearbeiten eines Gebots behält den Eigentümer des Source-Editors, seine vollständige native Zeile und das Zitat, die Rechnerlimits, die Art der ersten Aktion und den separaten Quotierungs-Darlehen-Schalter. Wurzel-Snapshots behalten die tatsächlichen G / W-Effekte. Absage, unterbrochene Moderatoren, veraltete Zitate und retimed/reopened Requests werden ohne Veröffentlichung eines Teilzustandes abgelehnt. Speicher- und Kalenderaktionen können keinen Offenmarktbesitzer übernehmen. Der Prozess-Timer storniert einen Rechner/Editor, bevor er seinen Muttermarkt schließt.

Einkäufe nutzen die bestehende menschliche Käufer-Siedlung. Erhaltene Gebote verwenden die vorhandene manuelle Early-Accept-Aktion und einen tatsächlichen Roh-Slot-Selektor. Sein erfolgreiches Kernergebnis wird in das Original-Bestätigungsfeld projiziert; aus einer ausgewählten Zeile wird kein erfolgreiches Ergebnis abgeleitet. Die Abrechnung erfasst tatsächliche Roster- / Vertragsänderungen, Buchhaltung, Transfersaldo / Geschichte, Spielerstatistiken und Kreditbuch / Besitzer Snapshots. Die eingegebene Publikation wartet, bis die Hinweise und Ersatzansichten validiert wurden. Eine fehlgeschlagene Benachrichtigung rollt die Transaktion zurück.

Die Shared Action Helfer verwenden nun durchgehend `runtime_dimensions.pool_first`; Classic behält seine ursprüngliche Koordinate, während der erweiterte numerische Arbeitsbereich seinen tatsächlichen Pool nutzt. Die AI-Käufer-/Mensch-Verkäufer-Zweig zeichnet auch die bestehende Quelle transfer-Ledger/Historie nach einem bestätigten Umzug, die Übereinstimmung mit den bereits unterstützten pending/Mensch-Käufer-Pfade.

## Grenzen

Die Ansicht/Filterschalter des Original-Renderers bleiben im Fensterzustand. Der eingegebene Eintrag verwendet den Standard-Neulingskarriere-Display `0xdf0` und nicht eine nicht im Besitz befindliche Null aus dem Referenzspeicher. Es gibt kein neues Weltschema oder Gameplay-Fallback.

Free-Agent-Einträge bleiben sichtbar, aber ihr Vorschau- / Kaufbesitzer ist explizit nicht verfügbar. Spielerkarten, Transfer-Historie-Seiten und Wildererkontrollen erfordern separate kanonische Besitzer und sind versteckt. Teaminformationen des Editors verwenden den vorhandenen eigenen Dienstplan A / B-Inspektor. Andere Management-Ansichten behalten ihre bestehenden Grenzen. Diese Limits ändern nicht die automatische Core Free Agent, Auktion, Geschichte oder Kreditverarbeitung.

## Präsentationsintegration

`serve_startup` akzeptiert `MarketPresenters` nach dem Tischbereichs-Präsentator. Der Markt bietet `HumanBuyerSaleHooks::notice`, einen gewöhnlichen `0..39`-Angebotsselektor, der einen Roh-Slot (oder einen expliziten Rückgang) zurückgibt, und einen unterstützten Outcome-Moderator. Ein unterbrochener Selektor gibt kein Ergebnis zurück; eine gestoppte Nachricht wirft. Fehlende erforderliche Moderatoren lehnen die inszenierte Transaktion ab. Unerbetene `40..43`-Angebote behalten ihren separaten ausstehenden Adapter.

Die Schnittstelle in Main stellt `make_ordinary_transfer_presenters(backdrop, crest_lookup)` bereit. Die Suchfunktion erhält den vorbereiteten `GameState` und einen geprüften Teamindex. Sie liefert die zugehörige `CrestResource`. Dadurch lassen sich Auswahl und Ergebnis unabhängig vom Transferfenster darstellen. Der Markt ordnet den betreuten Mannschaften ihre Kennungen in der Spielwelt zu. Bei wöchentlichen Auktionen kann `projection.global_club(runtime_team)` mit der übergebenen `AiMatchProjection` verwendet werden. Alle Ansichten für eingehende Angebote erhalten die Laufzeitreferenz und die Wappenpfade für Verkäufer und Betrachter ausdrücklich. Offene Angebote und Live-Ansichten bleiben unverändert.
