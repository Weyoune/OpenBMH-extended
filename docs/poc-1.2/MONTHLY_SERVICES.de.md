# Monatliche Berechnungen

**Deutsch** · [English](MONTHLY_SERVICES.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`process_monthly_services` inszeniert die komplette monatliche Sequenz: Werbeablauf, neue Marktlisten, Kreditrückgaben, dann die Konten jedes menschlichen Managers und die monatliche Kaderbuchhaltung, gefolgt von Geldmitteln und Kreditraten. Es veröffentlicht einen Snapshot und aggregiert die tatsächlichen Spiel- / Watcom-Draw-Counts. Ein verspäteter fehlgeschlagener oder stornierter Vertragsbildschirm verwirft auch frühere Sponsor-, Listing-, Rückgabe- und Kontoänderungen. Der anrufer besitzt immer noch den kalender, das datum und die menschlichen präsentanten.

Das monatliche Board verwendet den vorhandenen Kernel. Vertragsmonate, Versicherung, Ruhestandswünsche, Stimmung, Erfahrung, die zwölfmonatige Werthistorie und der Original-Neustart, nachdem ein ausscheidender Spieler diesem Kernel gefolgt ist. Eine erfolgreiche Verlängerung muss den gestaffelten Vertrag tatsächlich aktualisieren; eine Anerkennung allein reicht nicht aus. Menschliche Entscheidungen scheitern explizit. Es wird keine automatische Annahme oder Ablehnung ersetzt.

Abgehende Spieler nutzen die gemeinsame Regeneration und Roster / Board-Verdichtung. Beide aktivierten inländischen Länder nutzen den inländischen freien Pool; andere Nationalitäten nutzen den ausländischen Pool. Physische Poollöcher bleiben erhalten. Wenn der entsprechende Pool voll ist, berücksichtigt das Zwei-Pass-No-List-Rekrutierungs-Scoring alle berechtigten AI-Clubs mit ihrem tatsächlichen Land, ihrer Kapazität, ihrem aktuellen Rang, reservierten zurückkehrenden Spielern und behaltenen Eintrag40-Bieterreferenzen. Der gewählte Club erhält eine tatsächliche Aufstellung. Global IDs wird durch einen begrenzten Arbeitsbereich abgebildet, der mehrere Abfahrten in einem Board Pass beinhaltet. Darlehensaufzeichnungen und gespeicherte Eigentümer Boards sind für Abfahrten freigegeben.

Der monatliche Wirtschaftszustand umfasst nun den zwölfmonatigen Geschichtscursor, zwei monatliche Ausgabenwerte und fünfzehn kategorisierte Gehalts-/Einkommens-/Ausgabenzähler. Diese Felder sind im Weltschema20 optional. Ältere Snapshots bleiben lesbar, aber eine monatliche Transaktion verweigert eine fehlende monatliche Unterstützung, anstatt sie zu erfinden. Die äußere SA-Rahmen ist unverändert. Aktien-/Fondsbestände und Human Credits behalten ihre globale Manager-Sitz-Mapping, einschließlich spärlich aktive Sitze.

## Absichtliche Dividendenkorrektur

Die Original-Fondsroutine behält nur die Dividende des letzten Managers und verbucht sie nach den aktiven Managern in den Datensatz. Typed1.2 Karrieren wählen explizit die korrigierte Politik: Jeder Inhaber erhält seine eigene Dividende auf seinem eigenen Konto und Zins-Einkommens-Zähler. Inaktive Sitze sind unberührt. Der gewöhnliche Classic Caller behält seine vorherige Politik bei. Preiswachstum und Bank-/Menschenkreditzahlungen setzen sich durch die gemeinsame Routine fort.

## Überprüfung und Grenzwerte

Synthetische Tests umfassen gemischte Managersitze, Sponsoren-Verfall/Verlängerung, Abrechnung und Ratings, Dividenden der tatsächlichen Inhaber, fällige Bankkredite und Humankredite, fehlende monatliche Unterstützung, Vertragsverweigerung/Verlängerung/Stornierung, wiederholte Roster-Verdichtung, einen vollen kostenlosen Pool, breite IDs, Snapshots und spätes Rollback im ganzen Monat. Eine beantragte Verlängerung ohne geänderten Vertrag wird abgelehnt.

Die tatsächlich datenkontrollierten Vergleiche umfassen neun wiederholte Buchhaltungstransaktionen und neun vollständige monatliche Transaktionen mit sechs Vertrags-/Ruhestandsabgängen. Sie überprüfen Dienstpläne, Spielerwerte, vollständige menschliche Boards / Konten / Karrierezustand, Poolpositionen, Nachrichten, aggregierten Zufallsverbrauch und gespeicherte Snapshots. Der vollständige Vergleich ermöglicht die gleiche explizite Dividendenkorrektur im Kernorakel. Diese Geräte haben keine Vorabdaten und sind keine gespielten Jahreszeiten, frische DOS-Aufnahmen oder native Windows / MacOS-Qualifikation.

Allgemeines gespeichertes Event-Eigentum, täglicher Fortschritt, GUI-Moderatoren und volle Match-/Saison-Flows bleiben Release-Gates. Dieses Modul allein macht 1.2 nicht spielbar.
