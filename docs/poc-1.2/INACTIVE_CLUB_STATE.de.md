# Inaktive Vereine

**Deutsch** · [English](INACTIVE_CLUB_STATE.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Schema42 `inactive_club_state` behält numerische Club-Setup-Felder getrennt von der tatsächlichen NationalCampaigns. Es hat keine gespielten Clubspiele, Partituren, abgeschlossene Gesamtwertung, aktive Cup-Besitzer, Finanzen oder versteckte menschliche Club-Zuweisung.

Die Startup-Fabrik benötigt die eigentliche Master-Datenbank sowie die zurückgehaltene nationale Bevölkerung. Es erfasst die 27 echten sieben-club-reservepools, deren entitäten absichtlich aus dem nationalen gameplay ausgeschlossen sind. Es behält die Quelle physischen Halter / primären Cup Setup Samen und das ursprüngliche primäre Cup Runner Wort. Diese Samen sind explizit ungespielte Setup-Operanden, keine Trophäen.

Erste nationale Auswahl, ausländische Becherprobenahme, europäische Füll/Shuffles und inländische Feld-Shuffles in Primärländern verwenden gemeinsame Kernkerne. Das bereits gezogene nationale Vierfeld geht ohne weitere Auslosung an den nationalen Kampagneninitialisierer über. Spätere tatsächliche nationale Ziehungen gehen jedem inaktiven Clubfeld-Reset voraus. Die gemeinsame CW-Zuweisungskorrektur gilt auch, wenn ein nicht gespielter ausländischer Gewinner und Finalist beide CL-Slots belegen; es verwendet den höchsten verfügbaren physischen Slot des betroffenen Landes, ohne eine gespielte Rangliste zu beanspruchen.

National-only Extended wählt eine Nation direkt. Es hat absichtlich keine original versteckte club-/personenauswahl. Tatsächlich benannte Trupps trainieren einmal im Rahmen der nationalen Dienstleistungspolitik und besitzen ihre eigene tatsächliche nationale Rechnung. Es gibt keine versteckte Clubwerbung, Finanzen, Tickets, Schulungen oder gewöhnliche wöchentliche / monatliche Geschäfte. Die Zufallsstromparität der gesamten ursprünglichen nationalen Karriere wird nicht beansprucht. Kernübereinstimmung, Nominierung, Alterung und Ruhestand Regeln, explizit gespeicherte Fakten und deterministisch inszenierte Veröffentlichung bleiben erforderlich.

Der öffentliche Test verwendet acht kontrollierte Kern-nationale Programme mit kontrolliertem Ergebnis für jede primäre Nation, mit wiederholten Setup- / Speicher- / Stal- / Wiederholungsüberprüfungen und festen Kern-Shuffle-Zählen. Dies sind keine gespielten kalendersaisons oder veröffentlichungsbeweise.
