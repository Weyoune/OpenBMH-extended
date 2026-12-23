# Qualifikation für Europa

**Deutsch** · [English](ANNUAL_QUALIFICATION.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`stage_annual_qualification` gibt ein unveröffentlichtes Paket zurück, das an den genauen bezahlten Abschluss-Snapshot gebunden ist. Es erfordert die tatsächlichen Ergebnisse und den runden Cursor jeder aktiven Liga, die abgeschlossenen nationalen Programme der aktivierten Länder und alle drei abgeschlossenen europäischen Kampagnen. Die endgültigen Gewinner werden anhand der gespeicherten Endergebnisse anhand der gemeinsamen Core-Kraft-Regeln überprüft. Starter, Vorsaisonränge und Prognosewerte werden niemals durch fehlende Finale ersetzt.

Das Paket behält vollständige endgültige Rangbestellungen für alle aktiven Liga-Slots, Ländermeisterschaft / Hauptcup-Sieger und Finalisten, europäische Gewinner und Zweitplatzierte sowie nächste europäische qualifizierte / gezogene Felder. `annual_final_rank` gibt die **null-basierte Source-Position** zurück; der Beziehungshelfer kombiniert die Teilnahme an der nächsten Saison mit den Titelträgern des abgeschlossenen Jahres. Ein früherer UEFA- oder CW-Gewinner kann sich daher für CL qualifizieren, ohne zwei aktuelle Kampagnen zu besitzen.

Ligaplätze verwenden den gemeinsamen `european_league_entrants`-Kernel. Aktuelle DE/EN Cup Finals ersetzen die Source Foreign Cup Auswahl nur für spielbare Länder. AI-only Länder behalten die Quelle der physischen Mitgliedschaft zufällige Gewinner / Finalistenauswahl. Die bestehenden gemeinsamen Quoten und Premier Fallback bleiben unverändert. Die Source-Fill-Order, sechzehn-Slot-CL-Qualifikation shuffle nach seinem Acht-Slot-Präfix, Full-Feld-Shuffles und verworfene UEFA-Kratzerschwanz bleiben erhalten. Weitläufiger kanonischer Club IDs Niemals Alias die Scratch Tokens. Veröffentlichte Felder enthalten genau 64/24/32 verschiedene tatsächliche Clubs.

`completed_annual_titles` zeigt die gleichen strengen endgültigen / Rang Fakten, ohne zu konstruieren oder zeichnen RNG. Der vorgeschaltete Mood-Adapter kann also echte Gewinner nutzen, ohne eine Wegwerfqualifikation durchzuführen.

Beide zufälligen Ströme werden im Paket inszeniert, wobei Vorher/Nachher-Samen und Draw-Zähle zählen. Staging ändert keine Snapshot, Titelhistorie, Mitgliedschaft, Dienstplan, Datum oder zufälliger Eigentümer. Die Validierung weist eine geänderte Quelle oder einen manipulierten Empfang zurück. Der äußere Jahreseigentümer muss das Ergebnis einmal zusammen mit seinem bestehenden Revisions- und Umfangsvertrag konsumieren.

Dieser API führt nicht die vorherige Club-Mood-Phase oder die nationale Auslosung durch. Der jährliche Koordinator muss seinen realen inszenierten Zustand / Samen in der Reihenfolge der Quelle übergeben. Es gibt kein nationales Feld in diesem Paket und kein Jahr-Null-nationales Ausweichmanöver. Accounts, Promotions, inländische Next Fields, Kampagneninstallation, Player/Reset Services und Kalenderveröffentlichung bleiben getrennte Eigentümer. Keine Schemaänderung oder abgeschlossenes Jahres- / Drei-Saison / Beta-Gate wird von dieser Grenze beansprucht.

Synthetische Tests komplettieren Autoren-Score-Programme durch die eigentliche Cup / Draw und europäischen Transition Kernel. Sie vergleichen Felder und beide zufällige Ströme mit unabhängigen Source-Kontrollschleifen über alle sechs Clubbereiche hinweg, üben eine Trennung zwischen historischem Inhaber und neuer Kampagne aus und lehnen unbekannte, veraltete, veränderte oder extern veränderte Eigentümer ab. Diese Spielautomaten werden nicht in Jahreszeiten gespielt.


## Club-only-Korrektur für ein ungültiges CW-Quellenfeld

OpenBMH weicht vom Original ab: Wenn der inländische Sieger und Finalist beide Champions League-Platzierungen besitzen, können weniger als fünf CW-Qualifikationen verbleiben. Der Original-Füller liest dann über seine 27 echten Reserve-Länderpools hinaus in Identitäten der Nationalmannschaft. Extended behält alle ordentlichen Zuweisungen und Reparaturen nur das Defizit, vor Feldfüllung, mit dem höchsten verbleibenden tatsächlichen Club in der abgeschlossenen Top-Liga-Ranking des betroffenen Landes. Alle drei aktuellen Kampagnen sind ausgeschlossen. Wenn kein solcher Club mehr vorhanden ist, liefert das erste verbleibende echte Reserveland in Source-Order einen Club durch die bestehende Ablehnungsauswahl von Watcom.

Jeder Ersatz hat eine explizite Korrekturbestätigung. Kein Club, Kader, End- oder nationaler Teilnehmer wird erfunden. Gewöhnliche Quellfelder/Ordnung/G/W sind identisch; nur ein früher ungültiger Pfad ändert seine Quellauswahl und die Zeichenfolge. Die zurückgegebenen Vorher / Nachher-Samen und Zählungen beinhalten diese Korrektur. Normale und Champion/Cup-Finalist/Titelhalter-Kollisionspfade werden unabhängig voneinander getestet.
