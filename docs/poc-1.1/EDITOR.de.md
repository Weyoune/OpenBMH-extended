# obdeddi 0.1.0

**Deutsch** · [English](EDITOR.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Ein kleiner nativer Windows-Dateneditor für das eigenständige OpenBMH 1.1 COMMUNITY.OBD-Format. Es verwendet Win32 / gemeinsame Steuerelemente, nicht SDL, RmlUI oder einen Browser. Die Modell- und Archivschreibtests basieren auf allen unterstützten Plattformen; Der grafische Editor ist nur Windows x64.

## Verwendung

Extrahieren Sie das separate Editorpaket und starten Sie `obdeddi.exe`. Öffnen Sie ein COMMUNITY.OBD mit dem Schaltfläche Öffnen oder Strg + O. Auf der Kommandozeile kann auch ein Dateipfad durchlaufen werden. Die Suche und sortierbare virtuelle Listen decken Spieler und Vereine ab; der Clubfilter gilt für Spieler. Das Kunstwerk wird nur auf Anfrage im separaten Club-Logo-Dialog dekodiert.

Die Spielerfelder umfassen Namen, Position, Nationalität, Alter, Form/Technik/Bedingung, Bonus und die sieben klassischen Fähigkeiten. Die angezeigte Stärke wird abgeleitet, kein zweites unabhängiges Feld. Clubfelder enthalten Namen, die gespeicherte Kurznamensspanne und vorhandene Kit-Selektoren. Ligagrößen und Rekordzahlen bleiben fest. Länderreihen und Regeln sind nicht editierbar. Club-Logos können aus PNG/JPEG/BMP importiert, durch Quellpixel-Koordinaten beschnitten, frei gedreht und gespiegelt werden. Die Vorher/Nachher-Vorschau verwendet die tatsächliche 38×38 Original-Palette und hellen Hintergrund; gemeinsame Kammzellen werden in eine freie Zelle geklont. Andere Kunstwerke sind nicht editierbar. Ligaspieler können zwischen Trupps oder Swap-Platzen wechseln; temporäre / Reserve-Tischspieler können nicht neu zugewiesen werden, als wären sie normale Kadermitglieder.

Die klassische New-Career-Generation wird bewusst beibehalten: Viele gespeicherte Spielerwerte werden randomisiert/neu berechnet, wenn eine Karriere beginnt. Durch das Bearbeiten der Datenbank wird ein vorhandenes gespeichertes Spiel nicht geändert. Diese Einschränkung ist im Spielerformular sichtbar.

Apply verpflichtet das aktuelle Formular zum In-Memory-Dokument. Durch das Ändern der Auswahl wird auch das Formularentwurf validiert. Ctrl+S schreibt das Dokument nach der Verifizierung und Sicherung in sein ursprüngliches OBD. Schließen oder Öffnen einer anderen Datei fragt nach nicht gespeicherten Änderungen.

## Sicherheit

- ZIP/Ressourcenlimits und gelieferte Hashes werden auf offen geprüft. Original Datenbankreihenfolge, IDs, unbekannte Player-Bits und Nicht-Datenbankressourcenbytes bleiben erhalten.
- Der M3D-Schriftsteller validiert eine Dekodierungs-/Encodierungs-Roundtrip. Nicht unterstützte Zeichen und volle 16-Bit-String-Pools werden abgelehnt und nicht stillschweigend ersetzt.
- Speichern serialisiert ein temporäres Geschwisterarchiv und öffnet es zur Validierung erneut. Eine kooperierende Editorsperre verhindert überlappende Speicher.
- Das komplette vorherige Archiv wird in `backups/` kopiert und zur Verifizierung zurückgelesen. Externe Änderungen werden vor der Transaktion und erneut vor dem Austausch überprüft.
- Erst dann ersetzt das OS atomar das Original. Ein fehlgeschlagenes Backup, eine fehlgeschlagene Validierung oder ein fehlgeschlagener Ersatz lässt das Original intakt; eine temporäre Datei wird bereinigt. Erfolgreich speichert Update-Ressourcen-Hashes und fügt einen Editor-History-Record hinzu.
- Das Speichern eines unveränderten Dokuments ist ein No-Op. Backups sind unabhängige OBD-Bytes und können zurückkopiert werden, während die Anwendung geschlossen ist.

## Leistung und Leistung

Eigentümerdatenlisten fordern nur sichtbaren Zelltext an. Die Suche wird entlarvt, Formulare werden bei Auswahl/Änderung aktualisiert und die native Nachrichtenschleife wird im Leerlauf nicht kontinuierlich dargestellt. Assets werden als Bytes für Integrität und Speichern von Roundtrips gespeichert, ohne Bild / Font / Audio-Decodierung.

Der Editor hat seinen eigenen ZIP/Release. Es wird nicht in das kleine Windows-Community-Spielpaket eingefügt. Entsprechende vollständige Quellen werden separat angeboten. OpenBMH 1.1 Beta behält eine feste `OpenBMH 1.1`-Fensterunterschrift, passt 18/20-Teamstärkenansichten über den Steuerelementen und verwendet eine 25% längere Standard-Szenen-Frame-Verzögerung (mindestens 16 ms). Explizite Frame-Delay-Overrides bleiben verfügbar; Simulationsuhren und Zufallsströme werden nicht geändert.
