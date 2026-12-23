# Portabilität

**Deutsch** · [English](PORTABILITY.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der erste Shared-World-Windows-CI-Build zeigte einen Wurf-Move-Konstruktionspfad in `optional<InitialCompetitionFields>`: Die Baumcontainer von MSVC weisen einen Wächter zu, wenn sie in eine zuvor leere Option verschoben werden. Das machte die Veröffentlichung eines inszenierten `CareerSnapshot` potenziell werfen. Die bestehenden No-Throw-Behauptungen haben den Build richtig gestoppt; sie bleiben an Ort und Stelle.

Die beiden kleinen Länder-/Titel-Lookup-Karten verwenden nun sortierte Länder-/Clubreihen. Ihre Bewegungskonstruktion verteilt nicht. Decoding lehnt immer noch doppelte Länder ab und kanonisiert ihre Reihenfolge; Die Weltvalidierung lehnt auch Duplikate oder nicht-kanonische Zeilenreihen ab. Die codierte JSON-Form, die Länderidentitäten und das Snapshot-Schema sind unverändert. Tests geben sowohl die No-Throw-Konstruktion des Feldsatzes als auch die No-Throw-Zuordnung des gesamten Snapshots an.

macOS CI hat auch eine Testannahme über die Schreibweise in temporären Verzeichnissen offengelegt. `checked_game_path` gibt das kanonische begrenzte Ziel korrekt zurück, während der Test es mit einem nicht kanonisierten `/var`-Pfad verglich. Der Test vergleicht nun das kanonische Elternteil und übt bei Unterstützung auch einen expliziten Verzeichnisalias aus. Symlink *file * Ziele bleiben abgelehnt. Dies ändert den Test, nicht die Reservepfadbindung.

Native CI Build-/Testergebnisse sind getrennt von der manuellen Grafikplattform QA. Weder diese Änderung noch ein erfolgreicher Linux-Build stellen die Release-Reife her.

Der nächste Windows-Build bestand die Snapshot-Behauptungen und fand das gleiche Problem in der Desktop-Publikation: Ein optionales `LeImage` kann eine baumgestützte Laufzeitrichtlinie erstellen, während eine vorbereitete Ansicht akzeptiert wird. Vorbereitete Ansichten und die beibehaltene Desktop-Referenz besitzen nun ihr Bild über `unique_ptr`. Das Kopieren/Zuweisen von Bildern erfolgt vor der Veröffentlichung. Der vollständige vorbereitete Umzug bleibt als No-Throw geprüft, ohne die bestehende Transaktionsgarantie zu schwächen.
