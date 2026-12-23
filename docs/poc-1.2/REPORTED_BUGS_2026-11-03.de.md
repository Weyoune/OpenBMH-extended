# Fehlerberichte vom 3. November 2026

**Deutsch** · [English](REPORTED_BUGS_2026-11-03.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Verfolgt als Ausgaben # 36-43. Korrekturen verwenden die klassischen Renderer und Match-Berechnungen wieder. Originalinhalte und Beweise für gespeicherte Spiele bleiben privat.

| Thema | Berichtigung |
| --- | --- |
| 36 | Erfrischen Sie die englische Clubmitgliedschaft und die Mannschaften von lokal gelieferten FC-Tischen; behalten Sie die erweiterten Ligadimensionen bei und dokumentieren Sie jede strukturelle Anpassung. Neue Daten gelten für neue Karrieren. |
| 37 | Englische Manager verwenden die Karte, Bilder, Resortnamen, Koordinaten, Qualitäts- und Preistabellen von Football Limited. Die Interface-Sprache bleibt Deutsch. |
| 38 | Club-Informationen öffnen tatsächliche Spielerkarten und Home / Auswärts / kombinierte Statistiken mit kanonischen Club-Identitäten und Wappen. Display / Radio / Off-Optionen bleiben bestehen und respektieren das ursprüngliche Vier-Match-Limit. |
| 39 | Der europäische Liga-Selektor verwendet das Original Europe Selector-Kunstwerk. |
| 40 | Stellen Sie den Original-Pre-Match-Bildschirm mit einer leeren Linie zwischen deutschen und englischen Wettbewerben wieder her. Die interne fünfte englische Division bleibt verborgen. |
| 41 | Stellen Sie die Original-Gewinner-Bildschirme nach den tatsächlich abgeschlossenen nationalen / europäischen Finals, Meisterschaften und relevanten Indoor- / nationalen Titeln wieder her. Rendering erzeugt nie ein Ergebnis. |
| 42 | Die nationale Qualifikation wird nur für einen menschlichen nationalen Teilnehmer mit der tatsächlichen inszenierten Sitzungsidentität gezogen. |
| 43 | Wechseln Sie nach erfolgreichem Karrierestart/-lade zum zweiten Original-Musiktrack, wobei die gespeicherte Musikeinstellung berücksichtigt wird. |

## Persistenz und Transaktionsgrenzen

World Schema 44 fügt nullbare `ClubRecord.presentation_category` hinzu: 0 ist ausgeschaltet, 1 Radio und 2 angesehen. Fehlende Werte halten die Original-Mensch/AI-Standards. Ältere Welten bleiben lesbar; eine Nonnull-Kategorie kann nicht als älteres Schema getarnt werden. Der vorhandene typisierte FBM-Umschlag ist unverändert. Das erneute Eingeben von Clubinformationen überschreibt keine explizite Auswahl. Ein neuer menschlicher Manager erhält die Kategorie "normal watched" durch die bestehende Auswahlregel für vier Spiele.

Verschachtelte Modals verwenden einen eigenen Positionszeichnungsarbeitsplatz. Lokale Club / Spieler IDs kann nicht gerettet Welt IDs werden. Spielerkarten-Zufallsziehungen, Dienstplanbereinigung, Statistikpräferenzen und Kategorieänderungen werden erst nach erfolgreichem Schließen veröffentlicht; Unterbrechung, abgelaufene Funktionen und Änderungen an Wiedereinsteigern lehnen die Veröffentlichung ab. Teamstatistiken verwenden die tatsächliche Länderwertung und Punktpolitik. Eine fehlende historische Positionskurve wird weggelassen und nicht fabriziert.

Beobachtete AI-only-Liga-Gruppen setzen ihre bestehende Minutenuhr den gleichen Moderatoren aus. Aus/Radio-Optionen verursachen keine unsichtbare Start/Halbzeit-Pause. Dies ändert den Ligakoordinator nicht in eine gleichzeitige globale Uhr.

## Lieferdaten aktualisieren

`tools/world12/refresh_english.py` akzeptiert einen bestehenden Master OBD, lokal gelieferte FC-Tische, den Nationalitätskatalog und Ressourcen von Football Limited. Es enthält oder lädt keine proprietären Inhalte herunter. Source-Hashes, vollständige Source-Spielernamen, Geburtsdaten, Bewertungen, Nationalitätsbeschränkungen und Crest-Ursprünge werden in `ENGLISH-REFRESH.json` aufgezeichnet; `PACKAGE.json` deckt die resultierenden Dateien mit Hashes ab.

The retained 20/20/20/20/10 structure cannot reproduce the real 24-team lower English divisions: the importer selects twenty by source rating, and uses ten omitted clubs in the internal reserve pool. Eine Quellliste, die kürzer als 24 ist, hält leere Trailing-Slots bereit. Nicht repräsentative Nationalitätscodes werden explizit markiert und behalten den vorherigen Kompatibilitätscode; das Quellland bleibt im Bericht. Der ursprüngliche Karrieregenerator bleibt für das Alter und die Stärken verantwortlich. Bestehende gespeicherte Karrieren behalten ihre eingebettete Datenbank, und alte Kammressourcen bleiben für ihre gespeicherten Pfade verfügbar. Die 32-Bit-Geldgrenze ist unverändert.

## Validierung

Synthetische Tests umfassen Präsentationseigentum/Persistenz, Ländergruppierung, unterbrochene Beobachter und den Importeur. Private Datenprüfungen üben Original English Camp Booking, verschachtelte Club-Modalitäten und eine ganze Saison mit echten Match-Berechnungen, Pre-Match-Listen und abgeschlossenen Titelbildschirmen aus. Native SDL-Prüfungen und CI-Ergebnisse der Plattform werden separat aufgezeichnet; der Aufbau einer Plattform beansprucht kein interaktives Durchspielen auf dieser Plattform.

Der Linux-Meilenstein registrierte 308 CTest-Prüfungen: 213 bestanden, 95 nicht verfügbare Spezialprüfungen wurden übersprungen, Null fehlgeschlagen. Die Ein-Jahreszeiten-Sonde mit aktuellen Daten vervollständigte 110 Pre-Match-Listen, 11 Titelbildschirme und 123 tatsächliche Match-Uhren mit strengen gespeicherten Roundtrips. Zusätzliche Daten-Checks für englische Camp-Buchung, verschachtelte Spieler / Statistiken / Kategorie Modals und beobachtete AI-Einstellungen ohne Punkte- / Konto- / RNG-Änderungen. Native SDL-Eingaben haben zusätzlich ein implizites Classic-Profil-Reload auf Kategorie-Tasten-Repaint abgefangen und korrigiert.
