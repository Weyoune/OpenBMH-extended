# OpenBMH 1.0.2

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Ein linker Klick auf die obere linke Schließtaste eines offenen Desktop-Widgets verbirgt dieses Widget nun durch die normal validierte Layout-Transaktion. Der Schließknopf startet keinen Drag mehr oder zeigt die bewegte Umrisse an. Ein Element mit der rechten Maustaste zu bewegen, bleibt weiterhin verfügbar.

Die Close-Aktion verbraucht die passende Mausfreigabe, auch wenn der Motor das Widget bereits entfernt hat, wodurch ein versehentliches Klicken auf ein darunter liegendes Symbol verhindert wird. Die Automatisierungs- und macOS-Tastaturkorrekturen ab 1.0.1 bleiben unverändert.

---

# OpenBMH 1.0.1

Der automatische Aufstellungsmonitor zeichnet nun die ausgewählte Formation aus der tatsächlichen Managerformationstabelle. Outdoor-, Indoor- und benutzerdefinierte Formationsschlitze behalten ihre ursprünglichen Koordinaten und Paletten. Ziehen eines Desktop-Elements zeigt den ursprünglichen gelben Umriss, der verschwindet, wenn der Drag endet.

Die SDL-Videoinitialisierung geht nun dem ursprünglichen nativen Datei-Picker voraus. Auf macOS kann SDL die Cocoa-Anwendung und die Aktivierungsrichtlinie für die Tastatur festlegen, bevor der Picker NSApp erstellt oder ändert. Es adressiert Tastatureingaben, die während des Spiels fehlen, einschließlich der Eingabe des Managernamens. Eine native macOS-Regression überprüft die Aktivierungsrichtlinie nach dem Picker-Initialisierungs- / Shutdown-Lebenszyklus.

Die Akzeptanz der nativen interaktiven Mac-Tastatur bleibt menschliches QA; automatisierte Überprüfungen stellen keine physische Eingabe auf dem Mac eines Benutzers dar.

---

# OpenBMH 1.0.0

Klassische Direktinstallationslaufzeit wiederhergestellt von v0.1.2. Die Spielausführbarkeit ist OpenBMH / OpenBMH.exe; openbmh_cli bleibt verfügbar.

Überprüfte Backports umfassen Host-Dateiname / Pfad-Handling, explizite Quit-Bestätigung, Originalnachrichtentextinstallation in eigenständigen Tools und Löschen des Kalenderwiedergabe-Flags nach Rückgängigmachen eines Umplans. Deutsche CD-kompatible BMH und verifizierte Diamond Editionen sind die Release-Ziele. Football Limited bleibt experimentell; die alte Floppy-Ausführbarkeit wird nicht unterstützt.

Diese Community-Version konzentriert sich auf das ursprüngliche Spiel. Siehe VALIDATION.md für den Umfang und die Grenzen seiner Prüfungen. Build-/Testberichte stellen keine vollständige Bit-für-Bit-Parität mit jeder Originalausgabe her.

Diamond 3.7 ausländische Liga Wappen verwenden die mitgelieferte Edition Original Zeichnung Tor, Datenbank-Selektoren und W-Blätter. Ältere Ausgaben behalten ihren ursprünglichen neutralen ausländischen Klubkamm.

Transfermarkt-Spieler treten nun in den saisonbedingten Ruhestandsprozess ein und verhindern, dass das Fünf-Bit-Alter von 47 auf 16 Jahre zurückgeht. Umgesiedelte freie Agenten lassen kein Duplikat mehr in ihrem alten Marktplatz. Junge Vereinsspieler behalten ihre bestehende Zufallsziehungszählung bei.

Die automatische Aufstellung liest den ursprünglichen Limitschalter für ausländische Spieler: Aktivierte Editionen erzwingen drei ausländische Starter in inländischen Clubs und zwei in ausländischen Ligen, mit Original-Reserve-Ersatz und Teil-Lineup-Handling. Editionen, die diese Regel deaktivieren, behalten die uneingeschränkte Auswahl. Neue Karrieren initialisieren auch die ursprünglichen leeren EM-Qualifikationsplatzhalter mit der Nationalmannschaft IDs; bestehende Nicht-Null-Samen und geladene Savegames bleiben erhalten.

Bekannte Grenzen: Football Limited bleibt experimentell, die ausführbare Diskette wird nicht unterstützt und absichtliche Implementierungsunterschiede bleiben in docs / DIFFERENCES.md aufgeführt. Der mitgelieferte Katalog mit Originalfehlern ist eine fortlaufende Kompatibilitätsreferenz, nicht eine Behauptung, dass alle seine Einträge eine unabhängige Laufzeitakzeptanz erhalten haben.

Der Saison-Reset verarbeitet jeden Spieler nur einmal, einschließlich temporärer Angebotsreferenzen zu einem aktiven Clubspieler. Dies verhindert eine doppelte Alterung und Regeneration eines noch in Besitz befindlichen Spielers in einen zweiten Club. Die Korrektur wird durch eine synthetische Cached-Offer-Regression abgedeckt und durchläuft lange Läufe durch elf bis zwölf Saisonendschalter.

Das Startjahr und der Wochentag werden aus der mitgelieferten Ausgabe für die Desktop-, Engine- und Savelist-Header gelesen. Original CD startet daher 1995 am Samstag; geprüfte Diamond-Editionen behalten 2026 am Mittwoch. Die ursprüngliche Datumsarithmetik bleibt intakt.
