# Vereinsinformationen

**Deutsch** · [English](CLUB_INFORMATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Durch Klicken auf einen sichtbaren Club in der getippten Übersicht „Andere Spiele wird das bestehende Original `ClubInfoScreen` mit der Steuerung Data A/Data B und dem Ausgang mit der rechten Taste geöffnet. Die Übersicht behält ihren Wettbewerb, ihre Runde, ihr Teilnehmerfenster und ihren Anzeigemodus bei. Der SDL-Eintrag verwendet den gleichen synchronen Präsentator wie die Legacy-Karriere mit einem eigenen typisierten Projektionsanbieter. Es wird kein separater Roster-Renderer eingeführt.

## Identität und Wirkungen

Die übergeordnete Anfrage authentifiziert ihren kanonischen Manager/Club, ihre Revision, ihren Umfang, ihre Fenstergeneration/-sequenz und den sichtbaren globalen Zielclub. Ein begrenzter Arbeitsbereich enthält die teilnehmenden Manager und die Zielliste. Die Zeichnung IDs wird auf den ursprünglichen Global Player IDs zurückgeführt; weder eine ausländische Liga noch ein Spieler oberhalb des gepackten ID-Limits wird als deutsch/lokales ID interpretiert.

Diese Ansicht ist eine Inspektionsoberfläche, aber der Original-Rostereintrag hat echte Auswahlflag-Effekte. Jeder tatsächliche A/B-Recover ruft das geteilte `prepare_club_info_entry` einmal auf. Die angezeigten Reihen behalten ihre Flags vor der Verletzungsbereinigung; Die resultierende gespeicherte Liste behält ihre Flags nach der Reinigung. Nur die Flaggen des Zielclubs werden veröffentlicht, nachdem der Moderator erfolgreich zurückgekehrt ist. Das Öffnen einer verschachtelten Spielerkarte behält auch den tatsächlichen Quellenzufallsverbrauch und explizite statistische Präferenzen bei. Anzeige-/Radioänderungen aktualisieren nur die relevanten Präsentationskategorien. Spielerattribute, Roster-Mitgliedschaft, Finanzen, Daten und Punktzahlen bleiben unverändert. Abgeleitete Desktop-Stärke, Rangkurvenstärken und Lineup- / Bankwarnleuchten werden aktualisiert, wenn dieser Eintrag seine aktive Auswahl geändert hat.

Der vollständige Kandidat, die Seite und der übergeordnete Renderer werden validiert, bevor die Live-Sitzung ersetzt wird. Ein gestoppter oder werfender Moderator bewahrt die akzeptierte Karriere und veröffentlicht ausstehende Beiträge. Ein geänderter/wiedereintretender Besitzer kann nicht wiederbelebt werden. Behaltene Anbieter sind nach Erfolg, Stornierung oder einer Ausnahme inaktiv; sie besitzen ihren Arbeitsbereich und lehnen nachfolgende Anrufe ab, ohne Referenzen zu baumeln.

World Schema 44 fügt nullbare Kategorien pro Club-Präsentation hinzu (aus/Radio/beobachtet). Abwesende Kategorien behalten den Original-Mensch/AI-Standard. Die ältere Roster-only-Inspektion benötigte keinen zusätzlichen Staat. Nicht-rostered Cup Gegner zeigen immer noch die bestehende No-Squad Ansicht; keine Spieler oder Statistiken für sie erfunden.

## Verschachtelte Inspektion

Der typisierte Besitzer liefert Spieler-Rotzeichnung, Kategorieänderungen und Teamstatistik-Fabriken für die bestehende SDL-Modalschleife. Tatsächliche globale Identitäten werden überprüft, bevor begrenzte Spielerauswahlen gelöst werden. Teamstatistiken projizieren die aktuelle Liga, Ergebnisse und Punkteregeln des Landes, während der Original-Renderer seine Home / Away / Kombinierten Kontrollen behält. Canonical Wappen und Nationalität Etiketten werden explizit geliefert, anstatt sie aus temporären deutschen Zeichnung IDs abzuleiten. Fehlende Positions-Historienkurven bleiben aus. Die vier-beobachtete-spiel-limit verwendet alle konfigurierten clubs, nicht nur die clubs, die in einem temporären zeichnungsarbeitsraum vorhanden sind.

Die expliziten Referenzkonstruktoren arbeiten ohne eine originale ausführbare Datei im Laufzeitpaket. Siehe [the follow-up packet](REPORTED_BUGS_2026-11-03.de.md) für die erweiterte Verifizierung; der frühere Roster-only-Meilenstein wird unten aufgezeichnet.

## Überprüfung

Die Meilenstein-Regression bestanden 167 Tests, mit 95 nicht verfügbar-special-fixture überspringt und keine Ausfälle. Datenfreie Überprüfungen üben den Adapter in allen sechs Clubbereichen aus, einschließlich breiter IDs, Flaggenisolierung, Stornierung und fehlerhafter Listen.

- Die tatsächlichen GUI-Eingabeprüfungen umfassen beide Seiten der beiden Länderfinals, Einzelnenglischsprachige und gemischte Akteure, A/B-Rendering gegen einen separaten Core-Eintrag, Speichern/Reloaden, veraltete Anfragen, pensionierte Anbieter und unterbrochene/wiedereingehende Anrufer.
- Zusätzliche Sonden verwenden einen tatsächlichen Cup-only-Gegner und einen echten erweiterten Spieler IDs über 4.095. Kontrollierte Verletzungsfälle unterscheiden angezeigte und gespeicherte Flaggen.
- Ein separates kontrolliertes Finale im gleichen Land macht den echten Club des Managers zu einem sichtbaren Ziel mit einer bekannten ersten elf und einem verletzten Spieler. Es überprüft die Rückkehr zur Übersicht und aktualisierte Desktop-Warnleuchten. Diese Diagnose verändert nur die Prüfhalterung; sie spielt weder eine Übereinstimmung noch liefert sie ein Ergebnis.
- Ein nativer Linux SDL-Load/Click/A/B/Right-Close/Save-Lauf überprüft zwölf gerenderte Frames gegen die unabhängige logische Ausgabe (ausgenommen nur die obere Zeile des Timers). Sein komplett dekodierter Save entspricht der erwarteten Karriere plus genau vier vorhandene manuell gespeicherte W-Ziehungen. Die Rechtstasten-Freigabe lässt die wiederhergestellte Übersicht offen.

Screenshots, übereinstimmende FBMs, Prüfsummen und Protokolle sind bei `bmh_4k_ui/docs/qa/extended-club-information` privat. Die Dimensionen der Quellobjekte bleiben 320 × 240; native Screenshots sind das tatsächliche Fenster 960 × 720. Diese Überprüfungen stellen keine native Windows/macOS GUI-Operation oder eine Played-Season/Beta-Version her.
