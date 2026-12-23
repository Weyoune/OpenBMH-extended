# Projektumfang und Umsetzung

**Deutsch** · [English](IMPLEMENTATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Entwicklung geht weiter auf `main` in OpenBMH-Extended. Dieser Vertrag entstand auf der ehemaligen OpenBMH `1.2`-Niederlassung, basierend auf c051dd6 (1.1 Beta / Editor). Classic1.0.x bleibt in Weyoune/openbmh unabhängig. Interne Daten/Speichernamen behalten ihre vorherigen Identifikatoren.

Akzeptierter Umfang: eine gemeinsame 1–4-Manager-Welt, einschließlich gemischter deutsch-englischer Karrieren. Germany retains five 18-club leagues; England uses five FLTD-sized leagues 20/20/20/20/10. Europa umfasst Spanien / Frankreich / Italien mit jeweils 18 Clubs, nur AI. Wenn England während des Clubspiels deaktiviert ist, bleibt seine 20-Teams Premier League nur AI in der internationalen Gruppe; seine unteren Divisionen und inländischen Cups werden entfernt. Es gibt keine portugiesische Liga. Deutsche Menüs und die bestehende Diamond-Währung gelten überall. Beide ursprünglichen nationalen Cup-Strukturen laufen zusammen, mit gemeinsamen europäischen Wettbewerben. Ein nationaler Trainertermin wählt Deutschland oder England nach dem Clubland des Managers aus und behält die anderen bestehenden Teilnahmeregeln bei.

Es gibt 13 Liga-Slots und, mit beiden Ländern aktiviert, 234 Liga-Clubs, 24 Kaderplätze und normalerweise 20 Anfangsspieler pro Liga-Club. More than 4,095 player records exceed the old twelve-bit IDs; more than 512 distinct crest cells must be supported. Neue Laufzeitreferenzen verwenden separate 32-Bit-Identitäten und Statusflags. Prüfen Sie alle alten Masken, gepackten Darlehen / Angebote, Kalender / Ergebnispuffer und Annahmen der Nationalmannschaft, bevor Sie dieses Profil als spielbar aussetzen.

Daten verwenden Profil `dual-classic-2`, einen neuen Codec und speichern die Identität O1.2 (Schnappschuss-Magie `OBMH12SA` (S4–S9 bleiben ohne erfundenen neueren Zustand lesbar)). Das pensionierte unveröffentlichte Portugal-Profil und ältere Snapshot-Layouts werden ausdrücklich abgelehnt. Nr. 1.1 Migration speichern. Behalten Sie die aktuellen 2026/27 deutsch/englischen Clubs bei und füllen Sie kleinere englische Lücken aus vorhandenen aktuellen Daten, wo nötig mit expliziter fiktiver Herkunft. Deduplizieren Sie Clubs über Länderligen und europäische Füllerlisten hinweg. Kopieren Sie keine Original-Spielinhalte in die öffentliche Quelle.

Implementierungsgates:

1. Typisierte Identitäten, Länder-/Liga-/Regelkatalog, geprüftes Weltdatenmodell und Codecs; Nachweis >4095 Spieler und >511 Kammreferenzen bleiben unverändert.
2. Private kombinierte 2026/27 Datensatz, Landleitern / Cup-Definitionen, gemeinsame deterministische Kalender und Ergebnisse. Englands zehn Mannschaften fünfte Liga spielt seine eigenen 18 Runden (absichtliche Verbesserung gegenüber der nicht spielenden FLTD-Füllerliga).
3. Integrieren Sie länderspezifisches Management und gemeinsame Fortschritte mit den vorhandenen Berechnungen; Migration aller Legacy-Referenzgrenzen und -puffer. Die Auswahl alter Profile muss explizit fehlschlagen, bis die Integration abgeschlossen ist.
4. Klassischer Country Picker (Deutschland/England), Tischgruppen (Deutschland/England/Europa), sonstige Projektionen, passender nationaler Coach und Editor Support.
5. Drei komplette Staffeln, gemischte Zwei-/Vier-Manager-Sitzungen, Promotions/Cups/Transfers/Speichern/Reload, native Paket/UI-Checks und private Screenshots/Speicherquittungen. Liefern Sie eine separate Beta; Windows-Community ZIP bleibt ohne Quellen oder Rasterstudien unter 10 MB.

Ein grundlegender Commit ist kein Beweis für eine spielbare oder abgeschlossene 1.2 Welt. Jedes Gate zeichnet die ausführbare Verifizierung und ungelöste Arbeit vor der nächsten Lieferung auf.

## Erste Beta-Grenzen

Die freigegebene Laufzeitversion verwendet das grafische Spiel. Der frühere native Editor und die Konsole sind separate Classic-Profil-Tools; Sie werden nicht als Editor oder Konsole für das autoritative Shared World-Modell präsentiert.

Der nächste Meilenstein implementiert [individual postponements](RESCHEDULING.de.md), [running manager entry](RUNNING_MANAGERS.de.md) und [balance planning](BALANCE.de.md) durch ihre gespeicherten kanonischen Transaktionsmodelle und die Originalbildschirme. Fixture-Moves behalten die ursprüngliche Ergebniszelle bei und führen den Source-Wiederholungswettbewerb aus. Ein neuer Manager übernimmt den eigentlich bestehenden Club. Planungsaufzeichnungen bleiben getrennt von den tatsächlich gebuchten Mitteln. Kein Bildschirm produziert Ergebnisse oder nicht aufgezeichnete Finanzgeschichte.
