# Neue Features

**Deutsch** · [English](NEW_FEATURES.md) · [Zur Startseite](../README.md) · [Karriere](#karriere) · [Spielstart](#spielstart) · [Einstellungen](#einstellungen) · [Finanzen](#finanzen) · [Aktienkursfehler](#aktienkursfehler) · [Technik](#technik)

## Was hat sich seit Bundesliga Manager Hattrick von 1994 getan?

Stell dir vor, du steigst mit deinem deutschen Verein auf. Zum Saisonwechsel kommt ein Angebot aus England. Du nimmst an und schaust Jahre später im Almanach nach, mit welchem Club du deinen ersten Titel geholt hast. Das alles passiert in **einem Spielstand**.

Diese Übersicht zeigt die wichtigsten Änderungen für Spieler der deutschen Originalfassung. Sie umfasst auch Neuerungen früherer OpenBMH-Versionen. Die Grafiken zeigen Beispiele, die Werte und Vereinsangebote sind fiktiv.

## Karriere

![Beispiel einer Karriere mit Aufstieg in Deutschland und anschließendem Wechsel nach England](karriere.svg)

### Deutschland und England im selben Spielstand

Ein bis vier Manager können gemeinsam spielen. Du kannst einen Bundesligisten führen, während ein Mitspieler in England beginnt. Beide Länder spielen ihre eigenen Ligen und Pokale aus. Im Europapokal könnt ihr aufeinandertreffen.

- **Deutschland** hat fünf Ligen mit je 18 Vereinen.
- **England** hat vier spielbare Ligen mit je 20 Vereinen. Eine fünfte Liga mit zehn Vereinen wird simuliert.
- **International** kannst du auch Nationalmannschaften betreuen. Die europäischen Vereinswettbewerbe laufen unabhängig von dieser Option.

### Wechsel – Angebote zum Saisonbeginn

Auf dem Schreibtisch findest du seit Beta 5 das Symbol **Wechsel**. Wer Meister wird, aufsteigt, einen Pokal gewinnt oder deutlich besser abschneidet, als die Kaderstärke erwarten lässt, kann bis zu drei Angebote bekommen. Wenn beide Länder aktiv sind, kann auch ein Verein aus dem anderen Land anfragen.

**Schau gleich am ersten Schreibtisch der neuen Saison nach.** Nur dann kannst du ein Angebot annehmen. Im Postfach erscheint dafür keine Nachricht. Offene Kredite zwischen menschlichen Managern verhindern einen Wechsel.

| Das bleibt bei dir | Das gehört zum neuen Verein |
| --- | --- |
| Name, Porträt, Schreibtisch, Postfach | Kader und Verträge |
| Platzierungen, Titel und Auszeichnungen | Finanzen, Stadion und Sponsoren |

Dein bisheriger Verein wird vom Computer weitergeführt.

### Almanach – die Karriere nachschlagen

Das zweite neue Schreibtischsymbol aus Beta 5 beantwortet sechs Fragen.

| Seite | Was du dort findest |
| --- | --- |
| Saison | Meister, Vizemeister und Pokalsieger eines Jahres |
| Tabelle | Abschlusstabelle einer früheren Saison |
| Torjäger | Die fünf besten Torschützen je Liga und Saison |
| Ehrentafel | Titel je Verein und Wettbewerb |
| Ewige Tabelle | Die Bilanz der höchsten Spielklasse jedes Landes über alle Saisons |
| Manager | Verein, Liga, Platzierung und Titel jedes menschlichen Managers |

Bei Spielständen aus der Zeit vor Beta 5 fehlen für frühere Jahre teilweise die Detaildaten.

## Spielstart

![Beispiele für die Auswahl der Kaderstärke und deaktivierte Tasten](bedienung.svg)

- **Vereinswahl:** Die Flagge wechselt zwischen den spielbaren Ländern. Das Wappen oder die Lupe öffnet die Vereinsliste. Beim Länderwechsel wird der erste verfügbare Club der höchsten Liga ausgewählt. Name, Porträt und Kaderstärke bleiben erhalten.
- **Nationalmannschaft:** Im reinen Nationalmannschaftsmodus öffnet eine einzige Flagge die Teamauswahl. Die Felder für die Vereinskarriere entfallen.
- **Kaderstärke und Startliga:** Pfeile kennzeichnen die Auswahllisten. Die frühere Vereinsstärke heißt auf `main` Kaderstärke. Ein Hinweis erklärt, dass die Auswahl Kondition und Technik des gesamten Kaders beim Start beeinflusst. Einen Tabellenplatz garantiert sie nicht.
- **Managername:** Enter übernimmt die Eingabe. Escape, Rechtsklick oder ein Klick außerhalb stellen den bisherigen Namen wieder her.
- **Grenzwerte:** Auf `main` werden Minus und Plus bei Spieldauer, Schwierigkeit, Mitspielern und Modus grau, sobald die jeweilige Grenze erreicht ist. Dann reagieren sie auch beim Drücken nicht mehr. Beim reinen Nationalmannschaftsspiel ist nur ein Manager möglich.

### Schwierigkeit und Modus

Auf `main` zeigt die untere Leiste beim Überfahren der Zeile, was sich ändert. Bei einem Ball startet der Verein mit 50 Millionen Euro. Reguläre Buchungen lassen den Kontostand unverändert. Von Stufe 2 bis 10 sinkt das Grundkapital von 2,8 auf 1,2 Millionen Euro in Schritten von 200.000 Euro. Der Dauerkartenverkauf sinkt von 100 Prozent auf Stufe 1 um fünf Prozentpunkte je Stufe. Die ersten Einnahmen können den angezeigten Kontostand bereits verändert haben.

| Modus | Was kannst du steuern? |
| --- | --- |
| I | Keine eigene Trainingsplanung, keine Trainingsverletzungen oder Freundschaftsspiele |
| II | Training planen, Trainingsverletzungen möglich, keine Freundschaftsspiele |
| III | Zusätzlich Freundschaftsspiele vereinbaren und im Verein Teamprämien festlegen |

## Einstellungen

_Die Ansichten zeigen Beispielwerte aus dem Spiel. Die Anordnung stammt aus dem Spielcode. Schrift und Symbole sind nachgezeichnet._

### Allgemein

Wie schnell soll die Spieluhr laufen? Bei „Wartezeit je Spielminute“ zeigt die Leiste unten die Dauer einer Pause an. Stufe 1 entspricht etwa 20 Millisekunden.

![Einstellungen – Allgemein](settings-general.svg)

### Spieltag

Drei Wechsel eingestellt? Die Zahl gilt für Feldspieler. Der Torwart zählt separat.

![Einstellungen – Spieltag](settings-match.svg)

### Saison

Wer die DFB-Pokalauslosung ausblendet, überspringt nur die Ziehung. Der Pokal wird weiter ausgespielt.

![Einstellungen – Saison](settings-season.svg)

### Weitere Optionen

Aus den nummerierten Schaltern ist in Beta 6 eine nach Themen geordnete Seite geworden.

| Du möchtest … | Hier findest du die Funktion |
| --- | --- |
| das Spieltempo ändern | **Allgemein → Wartezeit je Spielminute**. Der Hinweis nennt die ungefähre Dauer in Millisekunden. |
| die Zahl der Wechsel einstellen | **Spieltag → Spieler Ein/Auswechseln** |
| die Spielberichterstattung ändern | **Live-Spiel** und **Live-Ticker** erklären die bisherigen Kamera- und Kopfhörersymbole. |
| selten genutzte Optionen finden | **Weitere Einstellungen** blendet zusätzliche Themen ein und aus. |
| einen Schalter verstehen | **Hilfe** öffnet die eingebaute deutsche Anleitung. Eine vorhandene LIESMICH.TXT bleibt als Anhang verfügbar. |

Zeitregler haben zehn Stufen. Mengen wie die Zahl der Auswechslungen behalten ihre eigenen Grenzen. Bei den Einstellungen verschwinden nicht verfügbare Plus- und Minustasten.

## Finanzen

- **Euro:** Geldbeträge erscheinen mit € statt der früheren DM- oder EU-Kennzeichnung. In Verträgen trennt ein Leerzeichen den Betrag von der Restlaufzeit, etwa **25.000 € (12)**. Im Betreuerumfeld entfällt der Punkt hinter dem Eurozeichen.

## Aktienkursfehler

Bei niedrigen Kursen konnte eine negative Bewertung als große positive Zahl in die Berechnung eingehen. So wurde eine Aktie im Test von einem Kurstermin zum nächsten plötzlich mehr als 80-mal so teuer.

| Derselbe Testfall | Vorher | Nach der Kursberechnung |
| --- | ---: | ---: |
| Mit dem alten Fehler | 51 | 4.254 |
| Mit der Korrektur | 51 | 51 |

Der Mindestkurs von 30 und reguläre Aktiensplits bleiben erhalten. Bereits abgeschlossene Geschäfte bleiben gültig.

## Technik

OpenBMH-Extended läuft nativ auf Windows, Linux und macOS. Für die Karriere brauchst du passende Extended-Spieldaten (`COMMUNITY.OBD`). Sie sind separat erhältlich. Die alte DOS-EXE wird nicht benötigt. Spielstände aus DOS, Classic und der früheren 1.1-Reihe lassen sich nicht in die gemeinsame Karriere übernehmen.

**Versionsstand:** Die Übersicht beschreibt den aktuellen Quellcode auf `main`. Die neue Kaderbeschriftung, die Hinweise für Kader und Landeswechsel, die überarbeiteten Vereinsmodus-Flaggen und die grauen Starttasten kamen nach dem Beta-6-Download hinzu.

[Versionshinweise und bekannte Grenzen](release/extended-1.0/RELEASE_NOTES.de.md) · [Technische Unterschiede zum Original](DIFFERENCES.de.md) · [Verfügbare Downloads](https://github.com/Weyoune/OpenBMH-extended/releases)
