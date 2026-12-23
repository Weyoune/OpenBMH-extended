# OpenBMH 1.0 Validierung

**Deutsch** · [English](VALIDATION.md) · [Dokumentation](../../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Anwendungsbereich: aufgezeichnete automatisierte/Originaldatenprüfungen. Exakte finale Source-Revision und native Platform Build-Records begleiten die veröffentlichte Veröffentlichung.

- Linux x64 Release Build: alle Ziele kompiliert.
- Lokales Linux CTest: 35 bestanden, 157 übersprungen, Nullfehler (192 registrierte Tests). Skips erfordern separat konfigurierte Originaldaten oder Speichervorrichtungen; Sie sind keine Akzeptanzkarten.
- Synthetische Tests umfassen unverändert ausführbare Bildladungen, neun ursprüngliche Festigkeitsbereiche, atomare Abweisung von fehlgeformten Bereichen, nicht unterstützte Umgebungswächter und Legacy / Extended / Runcated Crest Gates.
- Öffentliche Quelle Scan: Null Befunde; erzeugte Unterschiede Katalog entspricht Quellenmarker.
- Versionsausgabe: Sowohl GUI als auch Konsole identifizieren 1.0.0-rc.1.
- Private Wappensonde: Alle 48 ausländischen Ligavereine in Diamond 3.7 lösen sich innerhalb der Atlasgrenzen auf ursprüngliche 38 × 38 W-Zellen auf. Ein natives Kontaktblatt wurde inspiziert; ältere Diamond-Daten behalten das Neutral-Crest-Gate.
- Fehlerreferenz des Autors: Original-Hash und alle 1.084 aufgelisteten Original-/Änderungsbytes überprüft. Alle 33 Defekte werden privat verfolgt; die Quelleninspektion ist keine Regressionsakzeptanz.

Noch erforderlich: dedizierte Original-Game/GUI/Save-Roundtrips, Abschluss des Original-Defekt-Audits, Überprüfung des Pro-Edition-Gameplays, native Windows/macOS-Checks und Annahme des Release-Pakets. Kein finales 1.0-Tag ist allein durch diese Prüfungen gerechtfertigt.

Die Quellarchive enthalten den geprüften aktuellen Baum. Die optionale Vollhistorie-Audit ist eine separate Prüfung; veröffentlicht Git Geschichte wurde nicht neu geschrieben.

## Nachprüfung der Originaldaten

Sechsundzwanzig zusätzliche private Datenprüfungen wurden über BMH CD und Diamond 3.6/3.7 durchgeführt: exakt geladene Fixture-Tabellen, Managerauswahl, Standarddialoge, Trainingslager, Taktik, Bankgeschäfte, Einstellungen und Spielerkarten. Die Diamond 3.6 Zwei-Manager-Festlegung bestand auch die Transfer- und Umplanungssuiten des Menschen. Eine währungsformat-fixierung hatte den diamond-resort-preis für alle deutschen ausgaben angenommen; ihre festpreisprüfung verwendet nun einen expliziten synthetischen preis, und die. CD Testdurchläufe ohne Änderung der Spieldaten oder Produktpreise. Dies sind automatisierte Render-/Interaktions- und Motorüberprüfungen, kein Anspruch auf vollständige interaktive Durchspielvorgänge.

Die Regression der Marktakteure im Ruhestand scheiterte vor der Korrektur mit einer Altersumwicklung von 47 auf 16 und ging danach weiter. Es überprüft Marktgrenzen, einzigartige Umzüge, nicht betroffene zusätzliche Slots, Neueinstellungen und unveränderte zufällige Ziehungen für einen jungen Clubspieler.

## Zusätzliche Ausgabevorschriften

Gezielte synthetische Tests bestehen für den aktivierten / deaktivierten Spielerwechsel im Ausland, inländische und ausländische Clubs, menschliche Assistenten-Board und Kartenreihenbewegung, Reserveknappheit und den Wechsel zu einer uneingeschränkten Ausgabe. Separate Saison-Grenze Tests bestehen für null EM Platzhalter Nationalmannschaften zu werden und bestehende nicht-null Samen unverändert bleiben. Die endgültige Vollbau-/Plattformakzeptanz für diese Ergänzungen wird mit den Release-Artefakten aufgezeichnet.

Die Langzeitdiagnostik mit Seed 4711 und die bestehende explizite Vertragsverlängerungsrichtlinie erreichten in jeder der drei deutschen Dateneditionen 120 Runden und zwei Saisonendschalter. Diamond 3.6/3.7 kehrte Erfolg zurück. Original CD übertraf den statistischen High-Score-Schwellenwert des Simulators (zwei gewöhnliche Ergebnisse über zwölf Zielen); es wird als QA-Befund aufgezeichnet, nicht versteckt oder als erfolgreiche Simulation gezählt. Die früheren No-Präsentatoren-Läufe wurden bei Ablauf des Vertrags gestoppt; der bestehende Opt-in-Moderator löste diese Gurtbeschränkung, ohne den Gameplay-Code zu ändern.

## Regression der verlängerten Saison

Nach der letzten Aufstellung, Qualifikation und einmal pro Spieler vorgenommenen Korrekturen der Saison-Resets absolvierte jede deutsche Ausgabe 600 Runden mit Seed 4711. Original CD erreichte zwölf Saisonendschalter; Diamond 3.6 und 3.7 erreichten jeweils elf. Mit der bestehenden expliziten Vertragsverlängerung und Werbepolitik aktiviert, läuft alle drei Simulator zurückgegeben Erfolg, ohne doppelte Clubspieler oder andere invariante Ausfälle. Allein mit Vertragsverlängerungen absolvierten alle drei noch 600 Runden ohne doppelte Vereinsspieler; nur die Schuldenwarnung der Testpolice blieb bestehen. Letzteres wird nicht als erfolgreiche Finanzstrategie dargestellt.

Der Duplikat-Spieler-Defekt wurde reproduziert und vor der Korrektur erfasst: Ein temporäres Angebot bezog sich auf einen Spieler, der bereits im Besitz eines Vereins war, dann regenerierte der erweiterte Markt-Ruhestandspass diesen Spieler ein zweites Mal. Frozen private before/after saves und eine Cached-Reference-Regression unterstützen die Korrektur. Die Diagnose von Speicherhüllen verwendet ein separates RNG und verbraucht keinen der beiden Gameplay-Streams.

Die Regression der Kalenderepochen umfasst die ursprünglichen CD- und Diamond-Parameter, Motorwochentage, Desktop-Daten, Speicher-Header-Daten, Jahresüberschlag und atomare Ablehnung von ungültigen / unbekannten Setup-Anweisungen. Die ursprünglichen und überprüften Diamond-Datumsroutinen unterscheiden sich nur in ihren Wochentag / Jahr Operanden. Nach der Installation der ursprünglichen CD-Kalenderparameter absolvierte der 600-Turn-Lauf mit Vertrags- und Werberichtlinien elf Saisonendschalter ohne unveränderliche Ausfälle.

## 1.0.1 Desktop- und macOS-Regressionen

Der Desktop-Feedback-Test überprüft ausgewählte gespeicherte Formationen mit ihrer ursprünglichen Tabelle, vergleicht veränderte Miniaturpixel und überprüft den ursprünglichen gelben Umriss während eines Drags und dessen Entfernung danach. Private CD und Diamond Render-Captures verwenden die ursprünglichen Assets. Der SDL-Lebensdauertest überprüft die Initialisierung vor dem Picker-Scope, die normale Zerstörung und die fehlgeschlagene Initialisierungsbereinigung.

Ein nativer Cocoa-Test initialisiert SDL vor dem nativen Picker-Lebenszyklus, überprüft die regelmäßige Aktivierung, erstellt ein tastaturorientiertes Fenster und überprüft, ob ein Cocoa-Schlüsselereignis sowohl SDL-Taste als auch Textereignisse erzeugt. Dieser automatisierte native Ereignistest ergänzt die menschliche Tastatur QA; es ist kein Anspruch auf physische Eingabe auf dem Computer des Benutzers.

## 1.0.2 Close-Button-Regression

Der Desktop-Feedback-Test überprüft, ob die linke Ecke eine Entfernung anfordert, anstatt in den Drag-Modus zu gelangen, ob die verbleibende Layout-Kette intakt ist und ob die Freigabe nach der Bestätigung kein zugrunde liegendes Symbol aktiviert. Ein anschließender unabhängiger Klick bleibt nutzbar. Die Bewegung des Rechtsknopfes und seine temporäre gelbe Kontur bleiben abgedeckt. Der Benutzer bestätigte die 1.0.1 Automatisierung und Mac Tastaturkorrekturen.
