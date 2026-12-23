# Ausführbare Bilder, die als Daten verwendet werden

**Deutsch** · [English](LE.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

OpenBMH liest Tabellen und Text aus der ursprünglichen ausführbaren Datei des Benutzers. Sie führt dieses Programm nicht aus. Die Datei ist nicht Teil der OpenBMH-Distribution.

## Deutsches LE-Bild

`src/formats/le.cpp` lädt das DOS/4GW Linear Executable Format. Das U32-Feld des DOS-Headers bei `0x3c` lokalisiert den LE-Header. Objektdatensätze definieren virtuelle Größen, Bildbasen und Seitenbereiche. Seitenkarteneinträge finden Dateidaten; ungeladene Bereiche sind null gefüllt. Das Bild wendet unterstützte interne Umzugsaufzeichnungen an, bevor die Verbraucher Zeigern folgen.

Der Reader unterstützt die internen Offset-/Selektorformen, die von der Installation benötigt werden. Externe Fixups werden abgelehnt. Bounds und Objektvalidierung gehören zum Loader; beliebige ausführbare Formate werden nicht akzeptiert, nur weil sie mit einem MZ-Stub beginnen. String Access dekodiert die Legacy-Single-Byte-Codierung.

## Englisch X-32 Bild

Football Limited verwendet ein anderes ausführbares Layout. `src/launch/fltd.cpp` bereitet unterstützte ausführbare englische Daten vor und bildet die erforderlichen Tabellen in die erwartete Datenansicht des Motors ab. Es ist kein Instruktionsemulator oder eine Umwandlung englischer Spielregeln in eine separate Engine.

Der [executable layout reference](EXECUTABLE_LAYOUT.de.md) beschreibt unterstützte Tabellenstandorte und semantische Layout-Identifikatoren. Eine Byte-Adresse ist nur mit ihrer Edition und dem Bildlayout sinnvoll. Anwendung APIs sollte die Bedeutung der Tabelle und nicht einen adressabgeleiteten Feldnamen aussetzen.
