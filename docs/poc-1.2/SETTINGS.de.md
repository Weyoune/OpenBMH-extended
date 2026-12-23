# Einstellungen und EIN-Dateien

**Deutsch** · [English](SETTINGS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Extended besitzt die Original 20×9 Präsentationsmatrix als optionales `economy.presentation_options` im Weltschema 31. Frische Karrieren kopieren die tatsächlichen Referenz-Standards einmal. Jedes Byte, einschließlich Verfügbarkeit und nicht-boolesche Werte, überlebt World / FBM-Rundreisen. Ältere Karrieren behalten eine unbekannte Matrix; Sie können dieses Menü nicht öffnen oder den integrierten Spieleingang nicht durch Ausleihen aktueller Referenzpräferenzen starten.

Der Originalmenü-19-Bildschirm, die Schriftart, das Raster, die Anweisungen zur Mausbearbeitung, die Quellengrenzen, die verknüpfte Verfügbarkeit und der Rechtsklick-Ausgang werden mit einer expliziten numerischen Referenz wiederverwendet. `settings_request_source.hpp` liefert die gleichen geprüften Byte-Bearbeitungen für beide Karriereimplementierungen. Manager, Revision, erwartete 180 Bytes und Fenstersequenz werden authentifiziert. Das Verlassen und Wiedereröffnen zieht den vorherigen Eigentümer in den Ruhestand. Headless-Anrufer ohne Soundfunktionen können die Audiotreiberzellen nicht ändern; der SDL-Eintrag liefert die tatsächliche Wiedergabeverfügbarkeit und wendet die gespeicherte Musik und Klickschalter an.

Gespeicherte Einstellungen werden in Core-Projektionen installiert, bevor Desktop-/Match-Arbeiten durchgeführt werden. Sie steuern daher Schubladengriffe, Drag-Raster, Shortcut-Sichtbarkeit, Hintergrund- / Textformatierung und die vorhandenen Übereinstimmungspräsentation Verbraucher. Integrierte Matches verwenden die gespeicherte Matrix anstelle eines All-One-Platzhalters. Keine einstellungsoperation erhöht das datum, gibt geld aus oder zieht zufallszahlen.

## EIN-Dateien

Die ursprünglichen Lade-/Speichersteuerungen verwenden genau 180 Rohbytes, ohne FBM-Header oder neue Codierungen. Ziele sind reguläre Dateien innerhalb des konfigurierten Speicherverzeichnisses; Überschreiben erfordert eine Bestätigung. Saving konstruiert die komplette Ersatzansicht und inszeniert die Karriere, bevor es ein exklusives temporäres Buch schreibt. Readback, Flush und Atompublikation gehen dem Live-Session / View-Swap voraus. Failure behält die vorherige Datei und Live-Karriere. Wenn Sie den Auswahlschalter abbrechen, kehrt er zu seinem Einstellungsfenster zurück und behält den Fensterbesitzer.

Import behält die ursprünglichen Rohwerte bei und berechnet nur die Verfügbarkeit der Quelle, wobei die rohen Audiotreiber-Flags beibehalten werden. Die Dateilänge wird vor dem Lesen überprüft.

## Indoor Turnierkalender

Q5 ist mit der Aufnahme von deutschen Indoor-Terminen verbunden. Sein tatsächlich gespeichertes Byte wird wie im Original getestet: Null erlaubt deutsches `0x4002`, jeder Wert von Null unterdrückt es. Der englische `0x4002` bleibt League Cup und ist nicht betroffen, auch wenn der aktive Manager in einem gemischten Spiel Englisch ist. Der ursprüngliche Quellkalender bleibt intakt; nur das aktuelle Tagesticket wird gefiltert. Ein unterdrücktes Indoor-Only-Datum ist ruhig, während ein englischer Cup oder eine andere Liga am selben Tag immer noch seinen echten Wettbewerbsbesitzer und Ergebnisse erfordert.

Die Verfügbarkeit des Originalmodus und die Ablehnung des Saisontages 110-230 bleiben bestehen. Projection liefert den gespeicherten Saison- und Kalender-Ursprung an Core, so dass spätere Saisons ihren aktuellen Saisontag verwenden. Die native SDL-Verweigerung verwendet die ursprüngliche zeitgesteuerte Managerbenachrichtigung und kehrt ohne Bearbeitung, Uhrvorsprung oder zufällige Ziehung zum Einstellungsbildschirm zurück. Unterbrochene Moderatoren bewahren die Karriere; Rückrufe können einen Einstellungsbesitzer nicht wiederbeleben, während die Nachricht sichtbar war.

EIN-Importe honorieren diese Ablehnung auch, wenn sie Q5 ändern; Sie können den Besitz von Ereignissen nicht umgehen. Siehe die absichtliche Importentscheidung Extended-only in [compatibility](../COMPATIBILITY.de.md). Unbekannte gespeicherte Indoor-Policy ist explizit, wenn Sie ein deutsches Indoor-Datum zulassen, ohne eine aktuelle Vorlage auszuleihen.

Dieser Schalter und deaktivierter Datumsverlauf speisen auch das [persistent indoor owner](INDOOR.de.md). Source-Auswahl, Gruppen-/Knockout-Scoring und gespeicherte Datumskarten werden getrennt von der endgültigen nativen Präsentation und der gespielten Karriere QA implementiert.

## Desktop-Zeitlimit

H8 verwendet nun die bestehende Original-Prozessuhr. Nur seine Minuteneinstellung wird gespeichert; der monotone Zeitstempel und die verbleibende Zeit sind prozessbesessen. Der Kontext verwendet Sitzungsumfang, kanonischen Managersitz, Datum und Ereignisidentität, so dass normale inszenierte Sitzungskopien und -revisionen die Zeit eines Managers nicht zurücksetzen können. Ein neuer Manager/Event erhält ein frisches Budget. Eine erfolgreiche Karrierelast startet die Laufzeit neu, während eine ausgefallene Last den vorhandenen pausierten Rest behält.

Das ursprüngliche Prozentraster der oberen Reihe wird wiederverwendet. Einstellungen, EIN/readme und Spiel sparen/laden warten Pausenzeit; H8 ändert nur die letzte Minute Differenz, wenn das Warten endet. Zero deaktiviert es und Wiederaktivierung von Null beginnt frisch. Andere Original-Leerwert-Numerwerte behalten ihre bestehenden inaktiven Gatter und Semantik von Null Delta. MEN behält seinen bestehenden Key-Input-Besitzer, ohne die Uhr zu pausieren. Normale Management-Menüs verbrauchen weiterhin Zeit.

Expiry verwendet `StartupFlow::process_timer_expired`, einschließlich der vorhandenen Warteschlangen für Modal, Rechner und Mausfreigabe. Es entwickelt zuerst unterstützte Verwaltungsbildschirme und sendet dann das Original-Desk-Event8 für den aktuellen Manager aus. Die bestehende Core Turn Validierung bleibt verantwortlich. Eine unvollendete Tag / Moderator-Grenze bewahrt die Karriere und nicht jeden Frame bei der gleichen Revision erneut zu versenden. Die Eröffnung eines neuen Besitzstaates ermöglicht einen neuen validierten Versuch.

Dies führt nicht dazu, dass fehlende Match- / Saisonmoderatoren fehlen oder der Entwicklungseintrag zu einer abgeschlossenen spielbaren Beta wird. Weder monotone Zeit- noch Laufzeitablaufbelege werden serialisiert, und das Sampling verbraucht keine Gameplay-Zufallszahlen.

## Getrennter Eigentümer noch erforderlich

R5 (Zulassung zur Sekundarlige) bleibt nicht verfügbar. EIN-Importe, die es ändern, werden ausdrücklich abgelehnt. Andere Zellen behalten die native Consumer Whitelist und Originalverfügbarkeit bei, anstatt jede angezeigte Koordinate zu akzeptieren.

Die In-Settings readme verwendet die explizite Referenz und das vorhandene ursprüngliche Dateiverfügbarkeitsverhalten. Allgemeine Live-Match-Einstellungen und vollständige Saison / Release-Qualifikation bleiben getrennte Arbeit.

## Überprüfung

Öffentliche synthetische Prüfungen umfassen gemeinsame Schreib-/Wiedergabe-Schutze, Soundfähigkeiten, numerische Grenzen und ungerade Geschwindigkeiten, Schema 31 Rohbytes, explizites unbekanntes Schema 30, begrenzte EIN-Pfade und Erhaltung fehlgeschlagener Veröffentlichungen. Private Original-Input-GUI-Checks umfassen einzelne englische und gemischte englisch/deutsche Schauspieler, Source-Grid-Bearbeitungen, abhängige Sperren, Desktop-Konsumenten, Speichern/Laden/Bestätigtes Überschreiben, fehlerhafte und nicht-eigene EIN-Ablehnung, Auswahlabbruch, ausgemusterte Fenster und unveränderter vollständiger Gameplay/RNG-Zustand. Plattform-/Runtime-Ergebnisse werden mit den privaten Screenshots und Matching-Saves aufgezeichnet; ein Build allein ist nicht GUI QA.

Zusätzliche Prüfungen vergleichen zugelassene deutsch-englische Termine mit dem Originalkalenderkernel für alle repräsentativen Rohwerte, behalten Quellkalender, lehnen veraltete Police-Tickets ab, bewahren echte Cup-Stopps auf und nehmen ein ruhiges Indoor-Only-Datum wieder auf. Private Boundary Captures verwenden einen klar identifizierten, kontrollierten Kalender mit tatsächlichen Clubs / Vermögenswerten und keine erfundenen Spielergebnisse an den beiden Saisontagen 109/110/230/231; Sie sind keine Mehrsaison-Spieldurchführungsbeweise.

Desktop-Clock-Checks verwenden kontrollierte monotone Zeitstempel, um geklonte / gestaffelte Sitzungen, kanonische Handoffs, Einstellungen und Dateiwartezeiten, H8/EIN, rohe deaktivierte Gatter, fehlgeschlagene Lade- / Stornierungserhaltung, Ablauf des normalen Menüs und einen abgelehnten Übergang pro Revision abzudecken. Tatsächliche SDL-Wanduhrbeobachtungen werden getrennt von diesen deterministischen Simulationen in den privaten QA-Beweisen aufgezeichnet.
