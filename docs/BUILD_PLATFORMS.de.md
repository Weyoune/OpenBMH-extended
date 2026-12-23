# Build-Hinweise für die unterstützten Plattformen

**Deutsch** · [English](BUILD_PLATFORMS.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

[BUILDING.md](BUILDING.de.md) enthält Windows-, Linux- und macOS-Build-Befehle. C++20, CMake und Plattform SDKs sind erforderlich. macOS Kommandozeilen-Builds benötigen Apples Kommandozeilen-Tools, nicht die komplette Xcode-Anwendung.

Ein erfolgreicher Cross-Build, eine Quellüberprüfung oder eine Linux-Ausführung führt nicht zu einem nativen Windows/macOS-Ergebnis. Release Notes müssen angeben, welche verpackten Plattformen tatsächlich validiert wurden. Das Packaging ist getrennt von der Compilation: Überprüfen Sie die Laufzeitabhängigkeiten, beschreibbare Speicherverzeichnisse, Dateidialoge, Unicode-Pfade, Anzeige von Skalierung und Audio auf der Zielplattform.

Unter macOS bietet eine nicht signierte Terminalausführbarkeit nicht automatisch Finder-Integration, ein Anwendungsbündel oder eine Notarisierung. Unter Windows beseitigt ein statisch aufgebautes SDL2 nicht die Notwendigkeit, Compilerlaufzeiten zu überprüfen. System-Library-Builds erben die Versionen und Backend-Auswahl ihrer installierten Abhängigkeiten.

Alle Pakete erfordern die Spieldaten des Benutzers. Kein Plattformpaket darf originale ausführbare Dateien oder extrahierte Ressourcen enthalten. Siehe [third-party notices](../THIRD_PARTY_NOTICES.de.md) für Verteilungsmaterial.
