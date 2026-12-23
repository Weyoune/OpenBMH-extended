# Managerdaten

**Deutsch** · [English](MANAGER_STATE.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der erste hartnäckige Mensch-Manager-Zustand ist der verifizierte Finanzabschnitt. Es ist getrennt von dem noch ausstehenden taktischen / Live-Match / Complete-Career-Adapter. Das Hinzufügen eines finanziellen Zustands führt nicht dazu, dass menschliche Clubs als AI simuliert werden.

## Finanzfelder und ursprüngliches Verhalten

World Schema Version 5 speichert optionale Managerfinanzen: signiertes Barguthaben und nicht signiertes Guthaben, kumulative Einkommens- / Ausgabenzähler und bezahlter Spielerbonus insgesamt. Ältere Schemata lassen diesen Zustand uninitialisiert, anstatt Startgeld zu erfinden. Der importierte Master bleibt Manager-frei.

`manager_finance_from_legacy` extrahiert nur die verifizierten Finanzwörter eines explizit bereitgestellten initialisierten Manager-Datensatzes. Es wird kein Club, kein Spieler, kein Namepool oder keine Zeigerreferenz kopiert. Es ist ein schmaler Finanzextraktor, kein Legacy-Karriere / Sparkonverter.

`calculate_manager_booking` projiziert diese Wörter in einen temporären Single-Account-Arbeitsbereich und ruft die bestehende `book_money`-Routine auf. Es bewahrt unzureichende Mittel Schecks gegen Guthaben plus Kredit, Zwangszahlungen, Einkommen / Ausgabenauswahl, No-Money-Schwierigkeitsverhalten und Original 32-Bit-Wrapping. Nicht verwandte Datensatzbytes werden nicht interpretiert oder zurückkopiert. Schwierigkeiten / Kraft / Statistik sind vertrauenswürdige Motorpolitik des Karrierebesitzers; Kunden können sie nicht wählen, um Regeln zu umgehen.

Der Kern unterstützt sowohl initialisierte Nullsalden als auch fehlenden Zustand. Der fehlende Zustand ist ein expliziter Fehler. Richtige Startwerte müssen vom eigentlichen Karriereinitialisierungsbesitzer stammen, der noch nicht in den typisierten GUI-Flow integriert ist.

## Veröffentlichung und Eigentum

Der Anwendungsdienst in `src/app/world12_manager.*` prüft den Managersitz, den stabilen Club ID, den Sitzungsumfang und die Überarbeitung vor der Berechnung. Der Finanzstaat muss bereits existieren. Geänderte Wörter und Revisionen werden gemeinsam durch Nicht-Werf-Zuweisungen veröffentlicht. Abgelehnte, Null-Effekt- und No-Money-Operationen lassen Zustand / Revision unverändert. Die Wiedergabe einer beantragten Zahlung mit der alten Revision wird abgelehnt.

Der Eigentümerumfang/die Eigentümerrevision ist Runtime Request Ownership und keine Source/Mod-Daten. Es muss an die zukünftige Karrieresitzung gebunden sein und mit einem neuen Umfang beim Laden zurückgesetzt werden. Finanzwerte selbst überleben Welt und O1.2 Snapshot Roundtrips. Der Manager-Besitzer-Vergleich der bestehenden Match-Projektion umfasst diesen neuen Zustand, so dass gleichzeitige finanzielle Veränderungen nicht stillschweigend durch eine alte Match-Projektion überschrieben werden können.

## Nachweise und verbleibende Arbeiten

- 288 Fälle vergleichen getippte Buchungen mit direkten Original `book_money`, einschließlich No-Money-Modus, kreditfinanziertes negatives Bargeld, verweigerte / erzwungene Zahlungen, signierte Extreme und nicht signiertes kumulatives Counter-Wrapping.
- Eigentumstests umfassen spärliche Managersitze, fehlenden Zustand, falsche Clubs / Scopes, abgelehnte Zahlungen, Replay-Schutz und Codec / Snapshot-Persistenz.
- Zusätzliche private Schecks extrahieren einen Manager aus dem mitgelieferten Original speichern und Abgleichen von Direktbuchungen für drei unterschriebene Beträge. Der Referenzspeicher ist schreibgeschützt und wird nicht konvertiert oder überschrieben.

Menschliche Aufstellung / vollständige Taktik (siehe neueres [tactical scalar adapter](MANAGER_TACTICS.de.md)), Verträge / Bonus-Eingaben, quellenkompatible anfängliche Karriereeinrichtung, Bank / Darlehensrichtlinien, tägliche / wöchentliche / monatliche Finanzen und die GUI / CLI-Anfragebindung bleiben ausstehend. Dieser Finanzteil ist keine abgeschlossene spielbare menschliche Karriere oder ein 1.2-Release.
