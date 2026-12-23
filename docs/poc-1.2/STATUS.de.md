# Entwicklungsstand der Beta

**Deutsch** · [English](STATUS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der aktuelle Meilenstein ist `1.0.0-beta.4`: die gemeinsame Welt auf der Codebasis von OpenBMH Classic 1.0.13. Eine Versionszeichenfolge allein ist kein veröffentlichtes Release. Die alten `world12`- und `dual-classic-2`-Namen identifizieren das gemeinsame Datenmodell, nicht eine andere öffentliche Produktversion. Classic bleibt unabhängig.

## Unterstützter Anwendungsbereich

| Fläche | Aktuelles Verhalten |
| --- | --- |
| Welt | Gemeinsame deutsch-englische Karriere, stabiler Breitclub/Spieler/Wappen IDs |
| Human Manager | Ein bis vier Manager; Laufen Eintritt mit stabilen bestehenden Clubs / Ergebnisse, einschließlich gemischter Länder |
| Länder | Unabhängige Deutschland / England / National-Spiel-Kontrollen; Englisch Premier League Fallback, wenn England deaktiviert |
| Ligen | Germany five times 18; England 20/20/20/20/10, four visible selectable divisions; Spain/France/Italy each 18 |
| Wettbewerbe | Separate nationale Cups, gemeinsame europäische Cups, nationale Wettbewerbe, Indoor-Turniere und Promotion-Playoffs |
| Verwaltung | Original Lineup, Taktik, Training, Camps, Bank, Einrichtungen, Umwelt, Werbung, Verträge und Transfers |
| Freundlich | Tatsächlicher Club/nationaler Gegner-Picker, Kosten und menschliche Zustimmung, datierte Buchung, Anwesenheit, Spiel und gespeichertes Ergebnis |
| Match UI | Bestehende klassische Renderer, Ländergruppierungen vor dem Spiel, Gewinnerbildschirme, Live-Übersichten, Einstellungen, Spielerkarten und echte Interventionsbildschirme |
| Progression | Gespeicherte tägliche / wöchentliche / monatliche Dienste, tatsächliche Spieluhren, Auszeichnungen, Promotion und jährliche Fortsetzung |
| Statistik | Aktuelle Saison und anhaltende Titel / Spielergeschichte; unbekannte ältere Fakten bleiben unbekannt |
| Spareinlagen | Typisierte FBM Karriere-Snapshots, sowohl RNG-Streams als auch eigene Match-/Teilnahmequittungen |
| Laufzeitdaten | In sich geschlossenes OBD; erfrischte englische Trupps und Original FLTD Camps; keine originale ausführbare Version oder Launcher erforderlich |
| Buchführung | Aufgezeichnete Stromwerte plus gespeicherte Strom-/Real-/Zukunftsplanung, Originalkontrollen und Warnbestätigung |
| Aufschub | Original-Verlegen-Kalender; individuelle Früh- / Aufschub-Hausausstattungen, Rückgängigmachung, echte Wiederholungen und gespeicherte Quittungen |
| Teilnahme an einem laufenden Spiel | Original-Optionen / Club-Picker; inszenierte Atompublikation, bestehende Kredite beibehalten |
| Werkzeuge | Frühere obdeddi/console bleiben Classic-Profile-Tools, getrennt von der gemeinsamen Laufzeit |

## Überprüfung und Einschränkungen

Public CI erstellt und führt die verfügbaren synthetischen Tests unter Windows x64, macOS ARM64 und Linux x64 aus. Tests, die originale private inhalte erfordern, werden dort explizit übersprungen. Jedes Release enthält einen revisionsgebundenen QA-Bericht und Prüfsummen; ein Entwicklungs-Build allein ist keine Release-Verifizierung.

Mit welcher Beta 4 wurde überprüft:

- `world12_soak` spielt ganze gemeinsame Karrieren ohne Fenster. Karrieren mit einem, zwei und vier Manager liefen drei Saisons ohne Stopp, mit einem deutschen und mit einem englischen Erstmanager, mit und ohne die nationale Trainerrolle; einzelne Saisons liefen nur mit Deutschland und nur mit England. Jeder Saisonwechsel wurde unverändert gespeichert und zurückgeladen. Die Manager dieser Läufe lehnen jedes Angebot ab, verlängern keinen Vertrag und buchen nichts: Die Läufe belegen den Verlauf der Saisons, nicht die Management-Bildschirme.
- Mit Classic-Daten erreicht der Build an jedem Schreibtisch den gleichen Zustand wie Classic 1.0.13 in neun Referenzkarrieren von 110 Runden.
- Das Fensterprogramm wurde vom Titel bis zum sechsten Anstoß einer gemeinsamen Karriere drehbuchhaft vorangetrieben. Die restlichen Bildschirme der obigen Tabelle wurden von den früheren Betas übernommen und nicht erneut für Beta 4 überprüft; die offenen Ausgaben listen auf, was die Spieler dort gemeldet haben.

Diese Runs benötigen das Datenpaket und sind nicht Teil des öffentlichen CI.

Siehe [release notes](../release/extended-1.0/RELEASE_NOTES.de.md) für die Installation, Speichern Sie Kompatibilität und Beta-Einschränkungen. Siehe [the implementation contract](IMPLEMENTATION.de.md) für das Shared-Country-Design. Einzelne Meilensteindokumente in diesem Verzeichnis behalten ihre historischen Validierungsgrenzen bei; diese Datei ist die aktuelle Übersicht.

Die 32-Bit-Finanzspeicherbeschränkung wird nicht durch die separate Dividendenarithmetik-Fixierung gelöst dargestellt. National-only-Spiel verwendet einen echten unabhängigen Trainer-Konto ohne eine fabrizierte versteckte Club und ist absichtlich nicht gerankt.
