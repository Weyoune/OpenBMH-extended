# Menüanordnungen speichern

**Deutsch** · [English](MENU_LAYOUT_FILES.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die letzte Quickbar-Zelle des getippten Desktops öffnet nun die ursprüngliche Layout-Dateiauswahl: Linksklick speichert, Rechtsklick lädt. Dateien bleiben exakte 864 Byte MEN-Nutzlasten, die die 54 Layout-Datensätze des aktiven Managers enthalten. Sie unterscheiden sich von FBM-Karriere und enthalten keine Clubs, Spieler, Finanzen oder zufälligen Zustand.

Native und typisierte Sessions teilen sich den Payload Validator. Es überprüft die genaue Größe, begrenzte Vorwärtskette, gültige Terminatoren und Zyklen. Die Original Leerkette und gültige benutzerdefinierte Backlinks bleiben unterstützt; keine Normalisierung ersetzt unbekannte Quellbytes. Eine typisierte Last validiert zusätzlich die resultierende aktuelle Desktop-Projektion und erstellt den kompletten Ersatz-Renderer, bevor er veröffentlicht wird.

Der ausstehende sichtbare Wählschalter, der Quelldatensatz 53, der Manager, die Revision und die Dateiart müssen übereinstimmen. Dateien sind auf das konfigurierte Speicherverzeichnis beschränkt und müssen reguläre Dateien mit der MEN-Erweiterung sein. Symlink-Ziele, ausländische Herkunft, falsche Erweiterungen und nicht verfügbare Überschreibbestätigungen werden abgelehnt. Übergroße oder verkürzte Layouts werden vor dem Lesen einer Nutzlast in beliebiger Größe abgelehnt.

Speichern teilt den Check-Byte-Publisher des Spiels: Erstellen Sie einen exklusiven temporären, schreiben und spülen Sie ihn, lesen Sie die genauen Bytes zurück, validieren Sie seine Nutzlast und veröffentlichen Sie dann, ohne das vorherige Ziel zu verkürzen. Der Fehler bewahrt die alte Datei und entfernt die temporäre. Die GUI-Validierung erfolgt vor der Veröffentlichung; die vorbereitete Sitzung und der Renderer werden erst nach Erfolg ausgetauscht. Laden und Speichern ändern weder Datum noch RNG. Layoutänderungen bleiben innerhalb des aktuellen kanonischen Sitzes.

Synthetische Tests umfassen exakte Bytes, fehlerhafte/leere/benutzerdefinierte Link-Nutzlasten, Pfadeinschränkungen, Symlinks, wo unterstützt, Überschreibverweigerung, Verzeichnisse und fehlgeschlagene Veröffentlichung. Der freigegebene FBM-Publisher wird auch nach dem Refactoring überprüft. Private Eingabetests speichern ein Layout, verschieben ein Symbol, stellen das Layout wieder her, bestätigen das Überschreiben, lehnen ungültige Datensätze / Renderer-Daten ab, stellen einen leeren Desktop wieder her und bewahren die akzeptierte Karriere bei allen Fehlern auf. Screenshots, MEN-Beispiele und passende FBMs bleiben privat.

Es gibt kein neues Gameplay/Save-Schema. Allgemeine Einstellungsdateien/-fenster, verbleibende Managementansichten und die normalen sichtbaren Turn/Release-Gates bleiben separate Arbeit.
