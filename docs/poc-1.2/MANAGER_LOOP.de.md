# Reihenfolge der Manager

**Deutsch** · [English](MANAGER_LOOP.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die getippte First-Event-Runtime behält nun `manager_position` sowie das bereits gemischte `manager_order` bei. Eine normale Vorab-/Ansageanforderung aus dem aktuellen Original-Desktop setzt das Vorab-Match-Angebot des nächsten Managers und den DeskDate-Eintrag um, validiert einen Ersatz-Desktop und veröffentlicht dann die Session/UI zusammen. Es wird weder die Bestellung neu gemischt noch das Datum / Kalender / Ergebnisse vorverlegt. Jeder Manager behält sein eigenes Layout, Prestige, Optionen, Wappen und Kader.

Der Controller benötigt die genaue ausstehende Desktop-Anfrage; die Session überprüft den aktiven projizierten Manager, die Überarbeitung und das Fehlen eines Vorbereitungsmodals. Stale/replayed-Befehle, Ressourcenausfälle und verweigerte Übergänge halten die vorherige Snapshot/Revision. Das Speichern der mittleren Schleife behält die tatsächliche Position bei; Der Lebenslauf öffnet diesen Besitzer erneut, ohne frühere Schreibtische erneut abzuspielen. S8 fügt das Byte zum Ereignisrahmen hinzu; S4–S7 bleiben lesbar, wobei die ersten Ereignisse vor S8 an Position Null beginnen. WORLD12 JSON bleibt Version 15.

## Ursprünglicher Gültigkeitsbeginn

Nach einem Schreibtisch ohne eigene ausstehende Spielerangebote führt Source seinen End-of-Desk-Scan durch und gibt dann die nächste Position ein: PreMatchOffer, offener / leerer anfänglicher Toto-Coupon, enter_desk. Der typisierte Übergang verwendet den vorhandenen Initial-Angebotsalgorithmus und die gemeinsame Quelle DeskDate wieder. Ein früheres Zitat, das keinen Bieter gefunden hat, belegt nicht Source OfferSlots, so dass der nächste Manager dieses Zitat möglicherweise überschreiben kann. Ein tatsächliches ausstehendes Gebot muss seinen Entscheidungsinhaber im Snapshot behalten.

Dieser Eintrag behandelt nur das anfängliche leere Ereignis. Aktuelle spielerangebote benötigen ihren verkaufs-/gehaltsentscheidungsinhaber vor dem verlassen; sie werden nicht stillschweigend abgelehnt oder gelöscht. Ein ausstehendes Autospeichern benötigt seinen Dateibesitzer vor einem anderen Schreibtisch. Nach dem endgültigen Manager ist der Source-Service-Eigentümer noch unvollständig, so dass die Anfrage mit dem Live-Desk abgelehnt wird. Dies ist kein abgeschlossener Kalender / Tag Vorschuss oder spielbare Release.

## Prüfumfang

Sechs synthetische Länder-Scope-Tests decken die nächste Position, gespeicherten Cursor, ausstehende Angebot / Final-Day-Barrieren und abgestandenes Rollback ab. Ein verwaistes Sondergebot ohne Angebotsbescheid wird bei der Snapshot-Validierung abgelehnt.

Aktuelle GUI-Eingabetests erstellen vier deutsch-englische Manager im Modus I, fahren drei Original-Kickoffs, inspizieren jeden aktiven Portrait/Club/Sitz genau einmal in gespeicherter gemischter Reihenfolge und fahren jeden S8-Schnappschuss um. Modus I garantiert kein zufälliges ausstehendes Angebot, so dass dieser Test den Eigentümer von Manager-Loops isoliert. Modus III Angebotsgenerierung und ausstehende Barrieren bleiben gesondert abgedeckt; erfolgreiche ausstehende Angebotsentscheidungen werden nicht beansprucht.

Der unabhängige Full-Core-Vergleich konstruiert vier menschliche Sitze auf der eigentlichen Datenhalterung und führt prepare_event, natürliches After-Desk-Scanning und enter_event_desk im Modus I aus. Ordnung, aktive Position, jedes beibehaltene Layout / Prestige, sowohl RNG-Samen als auch Mid-Loop-Speicher stimmen mit dem eingegebenen Pfad überein. Der eigentliche SDL-Baukasten reproduziert zusätzlich die vier wechselnden Manager und nimmt einen nicht-null-cursor-Schnappschuss in einem neuen Prozess wieder auf. Native Windows/macOS und abgeschlossene Daily/Career/Release QA bleiben offen.
