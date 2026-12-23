# Absichtliche Unterschiede zum Original

**Deutsch** · [English](DIFFERENCES.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Generiert aus den Quellkommentarmarkern von `tools/public_release/collect_differences.py`.

Siehe [Compatibility decisions](COMPATIBILITY.de.md) für die Gesamtrichtlinie. Diese Einträge beschreiben absichtliche Änderungen; sie sind keine Liste aller bekannten Kompatibilitätsgrenzen.

- [src/app/career_session_match.cpp](../src/app/career_session_match.cpp): unterstützt die initialisierte und validierte Set-Piece-Record-Initialisierung.
- [src/app/main.cpp](../src/app/main.cpp): Zeigen Sie den Repository-eigenen Titel in seiner nativen Auflösung bis zu einem vollständigen Links-/Rechtsklick an, ohne Bälle zu laden.
- [src/app/quit_confirmation.hpp](../src/app/quit_confirmation.hpp): bestätigt den Ausstieg aus der Anwendung mit einem lokalisierten nativen Dialog, wobei die Kündigung standardmäßig ausgewählt wurde.
- [src/app/world12_live_family.cpp](../src/app/world12_live_family.cpp): Club-Inspektions-Bereinigung in einer Live-Lese-Liga-Übersicht bleibt in seinem Display-Overlay.
- [src/app/world12_settings.cpp](../src/app/world12_settings.cpp): Der eingegebene EIN-Import berücksichtigt auch die Ablehnung des Indoor-Date, sodass eine Datei keine eigenen Ereignisbelege ungültig machen kann.
- [src/app/world12_tables.cpp](../src/app/world12_tables.cpp): pre-schema33 development saves hat dieses Anzeigewort nicht repräsentiert.
- [src/app/world12_tables.cpp](../src/app/world12_tables.cpp): Pre-Schema34 Snapshots haben keine typisierten Paarungen / Stärken UI-Präferenzen.
- [src/app/world12_weather.cpp](../src/app/world12_weather.cpp): Die Verfügbarkeit von Schiedsrichtern wird auf das Programm jedes Landes beschränkt, so dass die gemeinsame Welt 49 Spiele überschreiten kann.
- [src/game/career.cpp](../src/game/career.cpp): Überspringt reservierte Kalenderpositionen, wenn ein beitretender Manager einem Club zugewiesen wird.
- [src/game/career.hpp](../src/game/career.hpp): verwendet die unterstützten Spielergenerationsbereiche und schließt reservierte Kalenderpositionen aus, wenn Manager zugewiesen werden.
- [src/game/desk_actions.cpp](../src/game/desk_actions.cpp): verwendet die unterstützten Transfergebühren-Arithmetik- und bezeichneten Set-Piece-Felder.
- [src/game/desk_actions.hpp](../src/game/desk_actions.hpp): unterstützt bezeichnete Set-Piece-Records und die unterstützten Transfer-Editor-Regeln.
- [src/game/desk_actions.hpp](../src/game/desk_actions.hpp): Ein Verkäufer kann ein bestehendes Gebot vor Ablauf annehmen.
- [src/game/environment.cpp](../src/game/environment.cpp): Das gängige Diamond 3.7-Monatsumgebungsmodell gilt für jede unterstützte Quelldatenedition.
- [src/game/highscore.cpp](../src/game/highscore.cpp): liest das unterstützte editionsspezifische High-Score-Format aus dem geladenen Bild.
- [src/game/lineup.hpp](../src/game/lineup.hpp): unterstützt die besitzergebundene Auswahl von Set-Pieces.
- [src/game/match.hpp](../src/game/match.hpp): verwendet die erweiterten Verletzungsauswahl- und Suspensionsregeln.
- [src/game/match_engine.cpp](../src/game/match_engine.cpp): unterstützt die als Set-Stück-Nehmer bezeichneten, die erweiterten Verletzungstische und die erweiterten Aufhängungsfelder.
- [src/game/month.cpp](../src/game/month.cpp): Halten Sie das Preisprodukt in 64 Bits bis zur Division, behalten Sie die Abkürzung pro Einheit und die Empfängerrichtlinie bei.
- [src/game/national.cpp](../src/game/national.cpp): Eine Neuankömmlinge dürfen die Alters-/Verweigerungs-/Monats-Verarbeitungsflaggen des vorherigen Bewohners nicht erben.
- [src/game/season.cpp](../src/game/season.cpp): Jeder Spieler ist einmal alt/pensioniert, auch wenn eine temporäre Angebotsreihe auf seinen Vereinsplatz verweist oder ihn zu einem späteren Free-Agent-Slot bewegt.
- [src/game/season.cpp](../src/game/season.cpp): schließt Transfermarkt-Spieler im Ruhestand ein, so dass das Fünf-Bit-Alter nicht auf 16 Jahre zurückgehen kann.
- [src/game/season.cpp](../src/game/season.cpp): Initialisiert die leeren EM-Qualifikations-Samen mit Nationalmannschaften, wodurch verhindert wird, dass die Club-Null in die EM eintritt.
- [src/game/state.hpp](../src/game/state.hpp): behält die designierten Set-Piece-Auswahlen in der unterstützten Manager-Record-Erweiterung bei.
- [src/game/week.cpp](../src/game/week.cpp): Produkte vor der Jahreszinsaufteilung erweitern, damit gültige native Kontobeträge die Zwischensummen nicht überlaufen.
- [src/game/week.cpp](../src/game/week.cpp): Eine unbekannte Geschichte erhält einen Gnadenmonat; spätere Verluste treten höchstens einmal pro Quellmonat auf.
- [src/game/week.cpp](../src/game/week.cpp): verwendet die verbesserten Trainingsregeln: Die Fokusstärke liegt mindestens fünf unter dem Ziel, und die abgeschlossenen Fähigkeiten drehen sich zu einem anderen Fokus.
- [src/game/week.hpp](../src/game/week.hpp): verwendet die Regeln für das erweiterte Assistenztraining und behält die ausgewählte Fertigkeit bei, bis sie ihr Maximum erreicht.
- [src/game/weekly.cpp](../src/game/weekly.cpp): verwendet die unterstützte wöchentliche Event-Konfiguration, wobei der Regelschalter deaktiviert ist.
- [src/game/weekly.hpp](../src/game/weekly.hpp): verwendet das unterstützte wöchentliche Verarbeitungs- und Transferregelprofil.
- [src/game/world12/almanac.hpp](../src/game/world12/almanac.hpp): Der Finaltisch und die fünf besten Torschützen jeder Liga werden für jede abgeschlossene Saison zusammen mit dem Club, den jeder menschliche Manager führte, gehalten.
- [src/game/world12/annual_qualification.cpp](../src/game/world12/annual_qualification.cpp): Ein inländischer Gewinner und Finalist kann beide CL-Platzierungen belegen.
- [src/game/world12/job_offers.hpp](../src/game/world12/job_offers.hpp): Zum Saisonwechsel kann ein menschlicher Clubmanager Stellenangebote anderer Clubs erhalten, die nach seinem endgültigen Platz gegen die Stärke seines Kaders beurteilt werden.
- [src/game/world12/league_history.cpp](../src/game/world12/league_history.cpp): FLTD's ererbtes Literal18-Zusammenbruch aliasiert seine vierte 20-Club-Stufe mit der dritten.
- [src/game/world12/manager_change.hpp](../src/game/world12/manager_change.hpp): Ein Manager kann ein Stellenangebot am ersten Schreibtisch einer Saison annehmen und bei diesem Club neu beginnen, wobei er seinen Karriererekord behält.
- [src/game/world12/progression.cpp](../src/game/world12/progression.cpp): Gemeinsame englische Außenarmaturen gehen den Hallenübergängen an einem zufälligen Datum voraus, ohne dass sich der tägliche Service wiederholt.
- [src/ui/bank.cpp](../src/ui/bank.cpp): Read-only-Gesamtsummen verwenden breite Arithmetik; individuelle gespeicherte Konten, Preis, Halte- und bezahlte Felder sind unverändert.
- [src/ui/desk_state.cpp](../src/ui/desk_state.cpp): Der Schreibtisch zeigt das Abzeichen des Gegners, wenn die Daten eines haben.
- [src/ui/league_pairings.cpp](../src/ui/league_pairings.cpp): Der Computer-Tipp wird stillschweigend ignoriert, sobald ein sichtbares Ergebnis bekannt ist, anstatt einen Motorfehler zu verursachen.
- [src/ui/league_table.hpp](../src/ui/league_table.hpp): verwendet drei Punkte für einen Gewinn im unterstützten Regelprofil.
- [src/ui/pitch.cpp](../src/ui/pitch.cpp): unterstützt die besitzergebundene Auswahl von Set-Pieces im erweiterten Manager-Record.
- [src/ui/save_load.cpp](../src/ui/save_load.cpp): konzentriert den Host-Speicher-Dateinamen beim Eintrag und wählt einen vorhandenen Namen zum Ersetzen aus.
- [src/ui/save_load.cpp](../src/ui/save_load.cpp): lässt DOS-Laufwerk aus und löscht Tasten in der Verzeichnis-begrenzten Speicher-/Ladeansicht.
- [src/ui/save_load.cpp](../src/ui/save_load.cpp): Der Hostdatei-Picker verwendet die Systemidentität des freigegebenen Dialogs ohne eine Live-Manager-Porträtprojektion.
- [src/ui/save_load.cpp](../src/ui/save_load.cpp): Ermöglicht das Abbrechen von Hostdateidialogen mit der rechten Maustaste.
- [src/ui/world12_extended_pages.hpp](../src/ui/world12_extended_pages.hpp): Der Schreibtisch der Shared World hat zwei zusätzliche Icons, Almanach (ein Nachschlagewerk der Karriere) und Wechsel (Stellenangebote), außerhalb des ursprünglichen Schreibtischlayouts.
