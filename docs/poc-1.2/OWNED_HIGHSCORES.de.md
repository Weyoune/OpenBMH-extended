# Highscores und Zuordnung

**Deutsch** · [English](OWNED_HIGHSCORES.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Extended typisierte Highscore-Berechnungen verwenden den tatsächlichen Manager, der für Vermögenswerte, Einlagen, Kredite, Aktien und Fonds bewertet wird. Dies ist eine explizite Richtigkeitspolitik: Originals saisonaler Rückruf verwendet versehentlich den nicht verwendeten `manager_count`-Slot, der ein Ersatzkonto enthalten kann. Kein Null-gefüllter Ersatzrekord oder ein anderes Manager-Vermögen kann ein eigenes Konto ersetzen.

Das geteilte `HighscoreContext::OwnedManagerAssets` wählt dieses Verhalten aus. Bestehende Legacy `ActiveManager`- und `SeasonBoundary`-Kontexte behalten ihr genaues Quellverhalten bei. Die anderen verifizierten Source-Score-Begriffe, Titel-/Historiengewichtung, Facility-/Teamberechnungen und Rangeintragungen bleiben geteilt.

World schema41 behält optional `highscore_signature`. Fresh Economy Capture kopiert sein tatsächliches Quellwort, wenn vorhanden. Null ist explizit als ungewertet bekannt; abwesenheit ist alt unbekannt. Ranglisten und nicht rangierte Fakten lehnen beide das Downgrade auf 40 ab. Gewöhnliche Projektionen rekonstruieren keine alte Signatur aus aktuellen Vermögenswerten oder Optionen. Der 41 `inactive_national_draw:null`-Slot ist für den separaten verifizierten Behindertenumfang reserviert. Manager-Karriere behält auch `statistics_flags:null`, bis der verifizierte Source Flags-byte0-Präferenzbesitzer installiert ist; unbekannte Nichtnull-Nutzlasten werden abgelehnt.

`project_owned_highscores` gibt den tatsächlichen kanonischen Manager / Club IDs, Komponentenwerte und Quelltabellenkandidaten zurück, ohne den Status oder RNG zu ändern. Unbekannte Unterschrift, Konto / Portfolio oder Titel / Geschichte Backing lehnt ausdrücklich ab. Bekannter nicht gerankter Zustand gibt seinen echten Status als alternative Tabelle zurück, ohne gerankte Einträge zu erfinden. Der jährliche Anwendungsbesitzer muss die Source-Hook-Order beibehalten: Beginn der Geschichte, inszeniertes Highscore-Update, Verringerung der Karrieredauer, optionale endgültige Anzeige, dann Dienste am ersten Mittwoch / Eröffnung. Diese Komponente schreibt nicht selbst eine externe Highscore-Datei oder veröffentlicht eine neue Saison.
