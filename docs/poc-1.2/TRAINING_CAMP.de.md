# Trainingslager

**Deutsch** · [English](TRAINING_CAMP.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die typisierte Karriere öffnet nun den bestehenden Acht-Resort-Trainingslager-Bildschirm. Kartenauswahl, Fotos, Qualitätsstufen, Schieberegler, Preise und Feedback verwenden die Original-Assets und verifizierte numerische Regeln. Der Renderer akzeptiert den expliziten Referenz- und aktuellen Crest-Atlas, anstatt Dual-World-Daten als Legacy-Spiel zuzulassen.

Legacy und typisierte Sessions teilen sich `apply_training_camp_request_source`: Aktiver Manager/Revision, abgeleiteter vierter Fokuswert, aktueller Fokus, verfügbare Mittel und die bestehenden Besuchs-/Beschäftigungslimits werden vor dem Core-Buchungsaufruf überprüft. Die Sitzung inszeniert die Veröffentlichung und hält eine abgelehnte Anfrage davon ab, ihre Welt oder zufällige Streams zu ändern. Feedback aus der Quelle und ein enges Verhalten bleiben erhalten.

Die Buchung hat sofortige Auswirkungen. Core berechnet die Gebühr und aktualisiert die Teammoral, die Form/Bedingung/Technik des Spielers, die taktische Frische und die Vertrautheit mit dem W-Generator. Diese globalen Spieler, das vollständige taktische Board, die Finanzzähler, das Visit/Busy Byte und Seed veröffentlichen gemeinsam; kein neuer Tag oder G-Draw wird impliziert.

World schema **27** behält die vier optionalen Camp-Fokus-Bytes bei. Frische Manager erfassen den echten ersten Rekord. Der Eintrag normalisiert das abgeleitete vierte Byte mit der freigegebenen Kernfunktion ohne RNG. Der Fokus von Null überlebt die Projektion und speichert / lädt. Ältere unbekannte Fokus bleibt unbekannt durch gewöhnliche Projektionen; ein älteres Schema kann nicht stillschweigend verwerfen neueren Fokus. Das neue Menü erfordert explizit eine bekannte Aufzeichnung, anstatt historische Präferenzen zu erfinden.

Synthetische Prüfungen vergleichen gemeinsame Befehle mit direktem Kernfokus und Buchungseffekten, einschließlich Spielerwörter, Brett, Moral, Bargeld, Limits und Ziehungszählungen. Private Single-English- und Mixed-Country-GUI-Tests üben die tatsächlichen Karten- und Slider-Hitboxen aus, buchen, Source-Feedback, speichern / laden, veraltete / aktuelle doppelte Ablehnung und öffnen ein bewachtes Lager wieder. Passende Screenshots und Snapshots bleiben privat. Die Flagbits der nativen Moral sind vom kanonischen Moralwert getrennt.

Dies ist die klassische acht-resort-implementierung. Moderne Kartendesigns liegen außerhalb des Anwendungsbereichs dieses Repositorys. Allgemeine Live-/Kalender-Moderatoren, andere Management-Menüs und Full-Season Delivery Gates bleiben unvollendet.
