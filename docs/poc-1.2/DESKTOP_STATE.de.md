# Zustand des Schreibtischs

**Deutsch** · [English](DESKTOP_STATE.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Startup-Sitzung behält nun ein separates `DesktopRuntime` in seinem Karriere-Snapshot. Jeder besetzte Managersitz verfügt über das Original 54 × 16-Byte-Menü / Layout-Datensätze und das Prestige-Byte. Aktiver Sitz, autosave month/count und ein ausstehendes autosave flag gehören zu dieser Laufzeit, unabhängig von der Masterwelt JSON. Es werden keine gepackten Clubs oder Spieler IDs eingeführt.

`initialize_desktops` kopiert die verifizierten Menülayouts während der gestaffelten Startvorbereitung. Es führt keine zufällige Zeichnung, Tag Progression oder Bildschirmeingabe. Bestehende typisierte Snapshots ohne Desktop bleiben ohne eines; der Leser erfindet kein Layout.

`enter_initial_manager_desktop` implementiert nur **DeskDate**, nachdem der Event-Eigentümer die Veranstaltung, den Managerauftrag, Pre-Match-Angebote und Pools vorbereitet hat. Es instruiert den gesamten Snapshot, projiziert den tatsächlichen Status für menschliche Konten / Taktiken / Übereinstimmungen in den begrenzten Core-Arbeitsbereich und ruft das freigegebene Original `enter_desk` auf. Die Filterung der Source-Taste, zufälliges Rühren, Nullrunden-Vorhersagegrenze, Prestigeberechnung und Autosave-Zähler bleiben erhalten. Englische Manager verstecken zusätzlich den Indoor-Tisch-Rekord, ohne ihn für deutsche Manager zu verstecken. Der aktive Sitz und alle geänderten Zustände werden unter einer überprüften Revision festgelegt; veraltete/wiedergegebene Eingabe- und Wiedereintrittsbesitzeränderungen bewahren die akzeptierte Momentaufnahme.

Dieser API ist auf das Anfangsdatum/die Anfangszeit beschränkt, ohne gespielte Runden, bestellte Anfangsmanagersitze, das deutsche numerische Referenzprofil und keinen bereits aktiven Desktop. Spätere Vorhersagemeldungen, Sponsoring zum Saisonende und nachfolgende Schreibtischschleifen benötigen ihre entsprechenden Eigentümer, bevor diese Grenze verallgemeinert werden kann. Es erstellt keine Fixtures, verbraucht ein Datum, führt ein Pre-Match-Angebot aus, öffnet einen Bildschirm oder ersetzt den separaten Event-Eigentümer.

Der Autosave-Hook signalisiert ein ausstehendes Schreiben nach dem Commit, anstatt den nicht dargestellten Speicherpfad aufzurufen. Hier werden keine Datei- oder Legacy-Save-Container-Zufallsbytes erzeugt. Ein zukünftiger Sitzungs- / Dateibesitzer muss das ausstehende Schreiben beenden oder melden; das Flag überlebt Save / Load.

## Snapshot Kompatibilität

Der Schreiber verwendet jetzt `OBMH12S8` (siehe [manager cursor](MANAGER_LOOP.de.md)); S5 ursprünglich Desktop-Zustand eingeführt. Der Desktop-Datensatz bleibt im vorhandenen O1.2-Container. Der Leser akzeptiert auch S4 ohne Desktop-Zustand und S5 ohne Initial-Ereignis-Zustand. Der Desktop-Bereich enthält ein explizites Präsenz-Flag, bis zu vier eindeutig belegte Sitze, ihre fest vorgegebenen Layout-/Prestige-Daten und begrenzte Autospeicherfelder. Ungültige Anwesenheitskennzeichen, doppelte/unbekannte Sitze, ungültige aktive Sitze und verkürzte Aufzeichnungen werden abgelehnt. Das WORLD12 JSON Format bleibt Version 15.

## Überprüfung

`world12_session_tests` vergleicht den Eintrag mit der gemeinsamen Original-Routine für jeden ausgewählten Sitzplatz in sechs synthetischen Setup-Bereichen. Es überprüft die Anzahl der RNG-Samen / Ziehungen, jedes Layout-Byte, die Sichtbarkeit pro Land, Prestige, Monatszähler, unveränderte Datum / Kalender / Club-Ergebnisse, Wiedergabe / Stal / Wiedereintrittsrollback und S4 / S5 Speichern von Rundreisen. Aktualdatenprüfungen üben auch die vorbereiteten Ein-Manager-Englisch- und gemischten Englisch/Deutsch-Sitzungen aus.

Der SDL-Entwicklungseintrag erreicht nun den ersten getippten Desktop über den [initial event owner](FIRST_EVENT.de.md). Erste Informationsdarstellung, Management-Kommandos und spätere Tage bleiben unvollendet. Diese Prüfungen zertifizieren keine spielbare 1.2-Karriere oder native Windows/macOS-Ausführung.
