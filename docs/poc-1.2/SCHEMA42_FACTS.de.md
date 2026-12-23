# Schema 42 und inaktive Vereine

**Deutsch** · [English](SCHEMA42_FACTS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Schema42 besitzt den nur für nationale Startup-Beleg, die Ansichtseinstellungen und das Desktop-Layout, die während der Entwicklung eingeführt wurden, sowie die optionalen Source-Nationalkontowörter `investment_balance` (+0x324) und `depreciation` (+0x30c). Diese Finanzwörter gehören zur Volkswirtschaftlichen Gesamtrechnung. Das +0x324-Wort hat bereits einen kanonischen Besitzer in `finance.baseline.starting_balance`; sein ungültiger Spiegel muss zustimmen, wenn er bekannt ist, und ersetzt niemals ein zweites Gleichgewicht. Fehlende alte Wörter bleiben unbekannt; Null ist ein bekannter Wert nur nach der tatsächlichen Erfassung oder einem expliziten Eigenschreiben. Jede nationale Trainerzeile speichert diese ungültigen Wörter separat.

Ein gefälschtes älteres Schema, das eine Nonnull42-Fakt enthält, wird abgelehnt. Null oder abwesende alte Fakten bleiben unbekannt. Statistics Flag Byte-Präferenzen behalten ihre bestehende schema41 Nutzlast und bewegen sich nicht in42.

Der `inactive_club_state`-Schlüssel auf oberster Ebene besitzt tatsächliche, nicht simulierte Master-Setup-Felder und die erfasste Reservepool-Registrierung. Null bewahrt expliziten alten unbekannten Zustand. Diese numerische Aufstellung erzeugt keine Vereinsspiele, abgeschlossene Wertungen oder Vereinstrophäenfakten. Seine Anwesenheit ist kein Beweis für eine gespielte Saison oder dass der komplette nationale jährliche Publikationspfad fertig ist.
