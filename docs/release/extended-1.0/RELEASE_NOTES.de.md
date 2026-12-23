# OpenBMH-Extended 1.0 Beta 6

**Deutsch** · [English](RELEASE_NOTES.md) · [Dokumentation](../../INDEX.de.md)

## Neu in Beta 6

- **Aktien:** Negative Bewertungen konnten zu erheblichen Kurssprüngen führen. Im Test bleibt der Kurs jetzt bei 51, statt auf 4.254 zu springen. Untergrenze 30 und Aktiensplits bleiben erhalten. Die nächste Berechnung korrigiert auch gerade übergelaufene Bewertungen älterer Spielstände. Frühere Geschäfte und bereits erfolgte Kurssprünge bleiben bestehen.
- **Euro:** Beträge zeigen das Eurozeichen. Vor der Vertragslaufzeit steht ein Leerzeichen. Bei den sechs Beträgen im Betreuerumfeld entfällt der Punkt.
- **Managerwahl:** Auswahllisten für Startliga und Vereinsstärke, Stift und Lupe für Name und Verein. Enter bestätigt den Namen. Escape, Rechtsklick oder ein Klick außerhalb stellen ihn wieder her.
- **Einstellungen:** Beschriftete Schalter sind nach Themen sortiert. Auswechslungen stehen unter Spieltag. Live-Spiel und Live-Ticker bezeichnen die beiden Arten der Berichterstattung. Zeitregler haben zehn Stufen mit Millisekundenangabe. Andere Regler behalten ihren eigenen Wertebereich. Nicht verfügbare Plus- und Minustasten verschwinden. Vorhandene Zeitwerte bleiben bis zur Bearbeitung erhalten.
- **Hilfe:** Die deutsche Anleitung funktioniert ohne Zusatzdatei. Eine vorhandene LIESMICH.TXT erscheint im Anhang.
- **Start:** Die doppelte Größenprüfung der DOS-Datei bei eingebetteter Classic-Laufzeit entfällt. Der Fenstertitel zeigt die Beta-Version.

Für diese Änderungen sind weder neue Daten noch ein neues Speicherformat erforderlich. Kompatible Extended-Spieldaten werden weiterhin benötigt.

## Gemeinsame Karriere

OpenBMH-Extended ist ein eigener Entwicklungszweig neben [OpenBMH Classic](https://github.com/Weyoune/openbmh). Oberfläche und Spielberechnung folgen Classic. Die Menüs bleiben deutsch.

- Ein bis vier Manager spielen im selben Spielstand. Deutschland, England und Nationalmannschaften lassen sich unabhängig wählen. Europapokale gehören zum Vereinsmodus.
- Deutschland hat fünf Ligen mit je 18 Vereinen. In England sind vier Ligen mit je 20 Vereinen spielbar. Die fünfte mit zehn Teams simuliert der Computer. Spanien, Frankreich und Italien haben je 18 Erstligisten.
- Ist England deaktiviert, erscheint die Premier League in den internationalen Tabellen als reine Computerliga. Englische Unterligen und Pokale entfallen.
- Nationale Pokale bleiben getrennt. Supercup und Charity Shield teilen sich eine Ergebnisseite. Vereine beider Länder können im Europapokal aufeinandertreffen.
- Training, Transfers, Leihen, Werbung, Vereinsumfeld, Bank, Eingriffe ins Spiel, Wetter, Zuschauer und Statistik greifen auf die gemeinsame Karriere zu. Freundschaftsspiele sind für Vereine und Nationalteams möglich.
- Beim Speichern bleiben Spieler- und Vereinskennungen, beide Zufallsfolgen, Wettbewerbe, vorbereitete Spielbedingungen und Saisonhistorie erhalten. Extended hat ein eigenes hochauflösendes Startbild und übernimmt Korrekturen an Eingaben, Dialogen, Übersetzungen und Schreibtisch aus Classic.

## Beta 5 · Almanach und Wechsel

Zwei neue Symbole stehen unten auf dem Schreibtisch. Mit der rechten Maustaste kannst du sie verschieben. Sie passen weder in Ordner noch in die Schnellzugriffsleiste.

**Almanach** zeigt Meister, Vizemeister, nationale und europäische Pokale, Hallenmasters und Nationalturnier für abgeschlossene Saisons. Dazu kommen Abschlusstabellen, die fünf besten Torschützen je Liga, Titel je Verein und Wettbewerb, die ewigen Tabellen der höchsten Ligen und die Laufbahn der menschlichen Manager mit Verein, Liga, Platzierung und Titeln. Tabellen, Torjäger und Managervereine werden ab Beta 5 aufgezeichnet. Für frühere Jahre bleiben vorhandene Titel erhalten. Fehlende Daten werden gekennzeichnet.

**Wechsel** zeigt Stellenangebote am ersten Schreibtisch der neuen Saison. Entscheidend ist die Platzierung im Verhältnis zur Kaderstärke. Ein Titel, Aufstieg, Pokalsieg oder eine deutlich bessere Platzierung als erwartet kann bis zu drei Angebote bringen, davon bis zu zwei aus der nächsthöheren Liga. Bei erwartungsgemäßem Abschneiden sind ein bis zwei vergleichbare Vereine möglich. Bei deutlicher Unterleistung, Abstieg oder einem Start mit Punktabzug gibt es keine Angebote.

Nur computergesteuerte Vereine können anfragen. Bei zwei aktiven Ländern sind Auslandsangebote möglich. Jeder Club fragt höchstens einen Manager an. Du behältst Name, Bild, Schreibtisch, Postfach und Karrierebilanz samt Auszeichnungen und Serien. Die Highscore-Wertung umfasst deine ganze Laufbahn. Du übernimmst den neuen Verein wie beim Einstieg in eine laufende Karriere mit dessen Finanzen, Stadion, Sponsoren und Verträgen. Bargeld, Guthaben, Kredite und Aktien des alten Vereins bleiben zurück. Der Computer übernimmt ihn. Offene Kredite zwischen menschlichen Managern verhindern einen Wechsel. Entlassungen gibt es nicht.

Im Test wurden die Aufzeichnung, die Angebotsregeln, der Wechsel und das Laden einer synthetischen Beta-4-Spielwelt geprüft. Ein echter Beta-4-Spielstand wurde nicht getestet. In dreijährigen Testläufen mit `world12_soak` (Option `j`) und einem und vier Managern wurde jeweils das erste Angebot angenommen. Im Vierer-Test gelangen vier Wechsel. Beide Fenster wurden per Skript bedient.

Rekordergebnisse fehlen noch im Almanach. Das Postfach meldet keine Angebote. Zum Scrollen langer Tabellen klickst du in die obere oder untere Hälfte.

## Beta 4 · Grundlage Classic 1.0.13

Diese Version übernimmt die Änderungen aus Classic 1.0.2 bis 1.0.13. Die Regeln folgen Diamond 3.7 bei Spielereignissen, Verletzungen, Startkapital, Lizenzgrenze, Wochenablauf, Einrichtungen, Zuschauereinnahmen, Dauerkarten, Jugendakademie und Saisonende. Die Akademie hat zwei Durchgänge und ersetzt bei Computervereinen einen älteren Spieler. Kreditraten werden exakt berechnet.

- Der Transfermarkt enthält die Suchdialoge hinter Suchen und Vorschlag, die Angebotsprüfung und Rückfragen zum Listenverbleib. Ablöseforderungen orientieren sich am Original.
- Die Stadiongrenze folgt der Ausgabe, bei Diamond 3.7 sind es 96.000 Plätze. Alle freigegebenen Schalter lassen sich bedienen. Verbesserungen betreffen Nationaltrainer, Kalender, Trainingsbalken, Standardsituationen, Mauszeiger und gedrückte Schaltflächen.
- `-debug` schreibt Protokoll und Spielstand nach jedem Spieltag. Eingebaute Zahlenwerte und `openbmh.dat` ermöglichen die Nutzung von Classic-Daten ohne Originalprogramm.
- Doppelsieger in beiden Ländern blockieren die Supercups nicht mehr. Punktabzüge eines Managers stoppen keine Hallenturniere anderer Ligen. Die Akademie akzeptiert einen zweiten Neuzugang. Die monatliche Transferliste berücksichtigt keine verliehenen Spieler als verfügbare Kaderspieler. Ohne Originalprogramm nutzt das Datenpaket seine eigene Laufzeitumgebung.

`world12_soak` simulierte drei Saisons mit einem, zwei oder vier Managern, deutschem oder englischem Start und mit oder ohne internationale Wettbewerbe. Auch Einzelsaisons in nur einem Land liefen durch. Jeder Saisonwechsel wurde gespeichert und unverändert geladen. Dabei wurden Angebote abgelehnt, Verträge nicht verlängert und Spiele ohne Darstellung simuliert. Neun Classic-Vergleichskarrieren über 110 Runden stimmten an jedem Schreibtisch mit Classic 1.0.13 überein. Das Fensterprogramm wurde per Skript bis zum sechsten Anstoß geprüft.

Stand Beta 4 war das Fensterprogramm noch in einer Quelldatei zusammengefasst. Die gedrückte OK-Taste im Transferdialog fehlte. Spielstände aus Beta 3 wurden mit Beta 4 nicht getestet.

## Beta 3 und vorangegangener Meilenstein

- Englische Kader aus der bereitgestellten FC-Quelle mit Herkunftsnachweis, Trainingslagerkarte aus Football Limited und länderspezifische Buchungswerte.
- Spielerkarten, Mannschaftsstatistiken und gespeicherte Anzeige- und Radioauswahl in der Vereinsinfo.
- Europagrafiken, Listen vor dem Spiel und Siegeranzeigen aus dem Original. Auslosungen für Nationalteams beschränken sich auf relevante menschliche Teilnehmer. Die Karrieremusik ist wieder verfügbar.
- Der vorherige Meilenstein Beta 2 brachte Spielverlegungen, den Einstieg in eine laufende Karriere und die interaktive Bilanzplanung.

## Installation und Spieldaten

Entpacke das vollständige Programmpaket. Starte unter Windows `OpenBMH.exe`, unter Linux und macOS `OpenBMH`. Passende Extended-Daten sind separat erforderlich. Die fertige Datei `COMMUNITY.OBD` wird neben dem Programm ohne Launcher oder DOS-EXE erkannt. Alternativ gib die Pfade an.

```sh
./OpenBMH --data "path/to/extended-data" --save-directory "path/to/saves"
```

Das Profil `dual-classic-2` verwendet ein geprüftes Weltschema und Laufzeitmanifest. Pakete mit `playable:false` sind nur für Entwickler mit dem entsprechenden Startparameter bestimmt. Bewahre den Importbericht auf. Ergänzte Vereine, Kader, Bewertungen und Ersatzwappen sind teilweise fiktiv.

Sichere deine Daten und verwende getrennte Verzeichnisse. Die gemeinsamen FBM-Karrieren übernehmen keine Spielstände aus DOS, Classic oder 1.1.

## Einschränkungen

Der frühere Editor `obdeddi` und die Konsole arbeiten mit dem Classic-Profil. Beide unterstützen keine gemeinsamen Karrieren in `WORLD12.JSON`. Das Programmpaket enthält daher nur das grafische Spiel. Einige Finanzwerte bleiben auf 32 Bit begrenzt. Die Korrektur beim Berechnen der Dividende behebt keinen beliebig großen Kontostand. Reine Nationaltrainer haben ein eigenes Konto ohne versteckten Verein. Sie nehmen nicht an der Vereinsrangliste teil.

## Prüfungen

`QA-REPORT.json` nennt die Quellversion, Archivprüfsummen und Testergebnisse unter Windows x64, macOS ARM64 und Linux x64. Alle Archive stammen aus demselben geprüften Build. Tests mit privaten Originaldaten sind öffentlich als übersprungen vermerkt.

Private Prüfungen umfassen echte Daten, Spieluhren, Freundschaftsspiele, Speichern, Laden, Schreibtischwechsel und Saisonverläufe. Bilder und Spielstände bleiben privat. Die automatisierten Tests ersetzen keinen interaktiven macOS-Spieldurchlauf.

Bei Fehlern bewahre den Spielstand auf. Melde Version, System, Länder und Schritte zur Reproduktion. Veröffentliche keine Originaldaten oder privaten Spielstände.
