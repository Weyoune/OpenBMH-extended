# Vereinsführung

**Deutsch** · [English](06-verein.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Clubfenster teilen sich die gleichen Sitzungsaktionen wie der grafische Client. Lesen Sie eine Projektion, wählen Sie aktuelle Identifikatoren, wenden Sie eine Aktion an und prüfen Sie ihr Ergebnis, bevor Sie erneut eine veraltete Zeile oder einen veralteten Preis verwenden.

## Squad, Taktik und Training

`Lineup` listet Squadmitglieder und Positionen auf; Verwenden Sie explizite Spielerreferenzen für Züge und Befehle. Der Motor prüft Verfügbarkeits-, Formations- und Substitutionsregeln. `Tactics` ändert die Vorbereitungswerte, während Automatisierungs-Flags ausgewählte Entscheidungen delegieren können. `Training` hat Typen, Bereiche, Intensität und Fokus; das Öffnen oder Initialisieren eines Plans ist eine Aktion, die sich vom bloßen Lesen unterscheidet. Eine legale Startelf hat Vorrang vor spekulativen Transfers.

## Übertragungen und Verträge

`Transfer` bietet Marktfilter, Spieler und Kauf- / Darlehensaktionen. `HirePlayer` fordert einen gewöhnlichen Kredit für eine unterstützte Dauer; Free Agents müssen gekauft und nicht geliehen werden. `Transfer.Negotiate` bietet ein abgestuftes Angebot: Ändern Sie die Felder mit `SetOffer` oder `SetOfferField`, senden Sie mit `SubmitOffer` ein oder kündigen Sie über `GoBack`. Die Engine wendet Qualifikation, Kaderkapazität, Löhne, Gebühren und Akzeptanzregeln an; ein geöffneter Editor ist kein akzeptierter Kauf.

Ein Kreditablauf kann die Kalenderverarbeitung für eine Rückgabefrage, die an den Kreditnehmer-Manager gerichtet ist, aussetzen. Der Manager wählt die angezeigte Option Nein oder Ja. Ja öffnet die normale inszenierte Rückkaufverhandlungen; Abbrechen, dass Editor folgt dem normalen Rückgabepfad. Nur der Besitzermanager kann es bearbeiten oder schließen. Starten Sie keine weitere Kalenderoperation, während eine Modalfrage oder ein Editor die ausgesetzte Operation besitzt.

`Contracts.Negotiate` ist ein separater Vertragseditor. Spieler IDs unterscheidet sich von Kaderpositionen und temporären Angebotsreihen. Nachfrage und Angebotsansichten nach Änderungen auffrischen; weder eine angezeigte Nachfrage noch ein ausstehendes Angebot garantieren die endgültige Akzeptanz.

## Finanzierungen und Fazilitäten

`Bank`, `Advertising`, `Stadium`, `Toto` und verwandte Subwindows zeigen normale finanzielle Handlungen. Zitate und Angebotsreihen gehören zu ihrer aktuellen Projektion. Werbe-slots können leer, aktiv sein oder erneuern müssen; das lesen eines allgemeinen budgets sichert sich nicht selbst einen sponsor. Trainingslager verwenden von Editionen bereitgestellte Resort-Tische und die angezeigte Währungsumrechnung. Lesen Sie das tatsächliche Zitat, anstatt einen Preis aus einer anderen Ausgabe zu codieren.

Darlehen, Einlagen, Aktien, Einrichtungen und Kampagnen haben alle Regel- und Budgetprüfungen. Ein Barguthaben allein stellt keine Erschwinglichkeit dar, wenn Löhne, Kredite oder eine ausstehende Verpflichtung ebenfalls von Bedeutung sind.

## Kommando-Index

Dieser Index enthält registrierte und reservierte Namen. `ListOptions` und `Help` aus dem laufenden Build bestimmen aktuelle Signaturen und Verfügbarkeit. Ein indizierter Befehl kann einen nicht unterstützten Kontext mit `E_ENGINE_GAP` ablehnen. Parameter behalten die Konsolennotation; `—` bedeutet keine.

### `Lineup`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowSquad` | [view:enum(A,B)] | die Mannschaft: Werte, Stärke, Ort |
| `SetSquadView` | view:enum(A,B) | DATEN-A / DATEN-B |
| `SwapPlayers` | first:Player, second:Player | Austausch von zwei Spielerplätzen |
| `OpenPlayer` | player:Player | die Spielerkarte (PlayerCard) |
| `OpenPitch` | – | Das Spielfeld (Lineup.Pitch) |
| `OpenTeamList` | – | Offene Teamliste. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowForeigners` | – | Ausländer zeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Lineup.Pitch`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowPitch` | – | die elf mit Tiefe/Spur, Formationen, automatische Gewichte |
| `SetFormation` | slot:int(1..8) | eine der acht Formationen (1-4 gegeben, 5-8 eigene); die automatische Aufstellung übernimmt |
| `SaveFormation` | slot:int(5..8) | Speichern der aktuellen Positionen in einem eigenen Formationsschlitz (lange Presse) |
| `MovePlayer` | player:Player, depth:int, lane:int | Platzieren Sie einen Starter frei (schaltet die automatische Aufstellung aus) |
| `SwapPitch` | first:Player, second:Player | tauschen Sie zwei Spieler auf dem Platz / Bank |
| `SetAutoWeights` | kind:enum(Position,SideAndRole,Fatigue), value:int(0..3) | ein automatisches Line-Up-Gewicht (die Tasse wird bis zum Wert angeklickt); dann SetFormation wieder |
| `ShowAutoWeights` | – | die drei automatischen Aufreihungsgewichte |
| `ScrollList` | direction:enum(Up,Down) | Scrollliste. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetSquadView` | view:enum(A,B) | DATEN-A / DATEN-B |
| `OpenTeamList` | – | Offene Teamliste. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenOrder` | – | ORDER: die Anweisungen der Starter (Lineup.Order) |
| `OpenMarking` | – | Offene Kennzeichnung. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowZoneCoverage` | – | Zonen-Coverage anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `OpenSetPieces` | – | Offene Set-Stücke. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowPairs` | – | die Hall-Partner auf dem Taktik-Board gespeichert |
| `PairPlayers` | first:Player, second:Player, depth:int(0..19), lane:int(0..8) | Platzieren Sie den ersten Hallstarter neben dem zweiten an den expliziten Zielkoordinaten |

### `Lineup.Order`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowOrders` | – | Offensive, Laufen, Engagement, Kampf jedes Starters |
| `SetOrder` | player:Player, aspect:enum(Offense,Run,Commitment,Fighting), value:int | eine Anweisung eines Starters (als Klick in seiner Bar) |

### `Lineup.Marking`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowOpponentSquad` | – | Zeigen Sie Opponent Squad. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetMarking` | own:Player, opponent:Player | Set Marking. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ClearMarking` | opponent:Player | Klare Kennzeichnung. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Lineup.SetPieces`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowSetPieces` | – | Show Set Pieces. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetSetPieceTaker` | kind:enum(FreeKick,Penalty,Corner), player:Player | Set Set Piece Taker. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetSetPieceAuto` | [kind:enum(FreeKick,Penalty,Corner)] | Set Set Piece Auto Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `PlayerCard`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowPlayer` | [player:Player] | die Karte (ein weiterer Spieler des Kaders mit Namen) |
| `OpenPlayer` | player:Player | Karte eines anderen Spielers |
| `OpenPlayerStatistics` | – | die Entwicklungscharts (eigene Spieler) |
| `Negotiate` | – | Negotiate. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `NationalSquadAdd` | – | National Squad Add. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `NationalSquadRemove` | – | National Squad Remove. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `PlayerCard.Statistics`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowPlayerStatistics` | [chart:enum(Value,Form,Strength,Total), mode:enum(Absolute,Relative)] | ein Entwicklungsdiagramm als Serie |
| `SetChart` | chart:enum(Value,Form,Strength,Total) | SPIELER-WERT / FORM / STÄRKE / GESAMT |
| `SetMode` | mode:enum(Absolute,Relative) | ABS / REL |
| `BackToPlayerInfo` | – | Zurück zur Karte |

### `Tactics`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowTactics` | – | die acht Einstellungen mit Wert und Maximum |
| `SetTactic` | item:int(0..7), value:int | Setzen Sie einen Wert direkt (Item 0 beendet das D/O-Steuerelement des Assistenten) |
| `CycleTactic` | item:int(0..6) | a Klick: Wert + 1, nach dem Maximum 0 |

### `Training`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowTraining` | – | Typen, Bereiche, Summen, Player, Automatisierung |
| `SetTrainingType` | type:enum(TOR,ABW,MIT,STU), balls:int(0..3) | Bälle eines Spielertyps (Summe <= 8) |
| `SetTrainingArea` | area:enum(Fitness,Skill,Corner,FreeKick,Tackling,Pass,Shot,Speed,Game), balls:int(0..3) | Bälle eines Trainingsbereichs (F+S <= 4, Rest <= 18) |
| `SetPlayerIntensity` | player:Player, intensity:int(1..3) | Trainingsintensität eines Spielers |
| `CyclePlayerFocus` | player:Player | Fokussymbol des Spielers: nächster Fokus |
| `SetTrainingAutomation` | index:int(0..4), on:bool | ein Automatisierungsbit (D S. 109) |
| `InitializeTraining` | – | die ursprüngliche Initialisierung (nur bei Bedarf) |

### `TrainingCamp`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListResorts` | – | die acht Sportschulen mit Sternen und Preis |
| `ShowCamp` | – | Slider, Erholung, Besuche |
| `SetCampFocus` | fitness:int(0..15), skill:int(0..15), game:int(0..15) | die drei Schieber; es folgt die Rekuperation |
| `BookCamp` | resort:int(0..7) | MACH ICH: Buchen Sie die Sportschule |

### `Transfer`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowMarket` | [page:int] | die angebotenen Spieler (20 pro Seite) |
| `SetMarketFilter` | positions:list(TOR,ABW,MIT,STU) \| All | ALLE / TOR / ABW / MIT / STU |
| `SetSquadView` | view:enum(Active,Team) | Set Squad View. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetSquadSheet` | sheet:enum(A,B) | Set Squad Sheet. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetMarketVisible` | on:bool | Markt sichtbar machen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowPlayer` | player:Player | Show Player. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowOffers` | player:Player | bestehende Gebote für eine eigene Notierung; rohe Gebotsfristen 0..3 |
| `AcceptOffer` | player:Player, bid:int(0..3) | Annahme eines bestehenden Gebots vor wöchentlichem Ablauf |
| `SellPlayer` | player:Player | VER-KAUFEN: Setzen Sie einen eigenen Spieler auf die Liste |
| `LoanOutPlayer` | player:Player, months:int(12\|24) | VER-LEIHEN: Bieten Sie einen eigenen Spieler zum Kredit an |
| `BuyPlayer` | player:Player | VER-KAUFEN auf einem Marktplayer: der Angebotseditor |
| `HirePlayer` | player:Player, months:int(12\|24) | VER-LEIHEN auf einem Marktteilnehmer: das Kreditangebot |
| `OpenOffers` | player:Player | Offene Angebote. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowSearchProfile` | – | SUCHEN: Ihr Suchprofil als 18 Werte (Positionen, Alter, Stärke, Attribute, Seiten, Preisklassen) |
| `SuggestSearchProfile` | [whole:bool], [apply:bool] | VORSCHLAG: das Profil, das dein Squad anfordert; `apply` speichert es und listet die passenden Spieler auf |
| `SetSearchProfile` | values:[18 numbers], [apply:bool] | SUCHEN: Profil speichern; alle Werte 0 oder alle 1 zählen als keine Suche; `apply` listet die Spieler auf der Transferliste auf, die passen (die Originalboxen "Spieler ... ist interessant!") |
| `OpenPoach` | – | ABWERBEN: Wählen Sie einen Spieler eines anderen Clubs (Transfer.Poach) |
| `ShowTransferNews` | [count:int] | Transfer News anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowTeamInfo` | – | Team Info anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Transfer.Negotiate`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowNegotiation` | – | Nachfrage, Angebot und Ihr Angebot |
| `SetOffer` | fee:money, salary:money, years:int(1..4), bonusGoal:int, bonusPoints:int, bonusAppearance:int, bonusChampion:int, bonus2to5:int, bonus6to10:int, bonusAvoidRelegation:int | alle zehn Felder |
| `SetOfferField` | field:enum(Fee,Salary,Years,BonusGoal,BonusPoints,BonusAppearance,BonusChampion,Bonus2to5,Bonus6to10,BonusAvoidRelegation), value:int | Ändern Sie ein Feld (ein neues Zitat folgt) |
| `SubmitOffer` | – | ANGEBOT: Hand ins Angebot |
| `ShowTeamInfo` | – | TEAM-INFO: Die Mannschaft Ihres Vereins, wie der Editor es zeigt |
| `ShowPlayerInfo` | – | SPIELER-INFO: die Karte des Spielers mit seinem Marktwert |

### `Transfer.Search`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowSearchProfile` | – | Suchprofil anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SuggestProfile` | – | Profil vorschlagen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SetSearchProfile` | types:list(TOR,ABW,MIT,STU), age:range, strength:range, focus:list(Fitness,Skill,Form), side:enum(Left,Right,Both), style:enum(Defensive,Offensive,Both), price:enum(Min,Normal,Max) | Suchprofil festlegen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `StartSearch` | – | Suchen starten. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Transfer.Poach`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListPoachClubs` | [league:int] | die Vereine einer Liga (Standard: eigene) |
| `ListClubPlayers` | club:Club | Die Spieler des Clubs |
| `PoachPlayer` | player:Player | das Angebot an einen Spieler eines anderen Vereins (entschieden auf einmal) |

### `Transfer.Offers`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListOffers` | [player:Player] | Listenangebote. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `AcceptOffer` | offer:int | Angebot annehmen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `RejectOffer` | offer:int | Angebot ablehnen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `NegotiateOffer` | offer:int | Verhandlungsangebot. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ChooseBuyer` | player:Player, offer:int | Wählen Sie Käufer. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Contracts`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowContracts` | [sheet:enum(A,B)] | die Mannschaft mit Gehältern und Vertragsmonaten |
| `ShowTeamBonuses` | – | die sieben Teamboni (Prozent des Gehalts) |
| `SetTeamBonus` | kind:enum(Goal,Points,Appearance,Champion,Place2to5,Place6to10,AvoidRelegation), percent:int | ein Teambonus; es kann nur erhöht werden |
| `OpenNegotiation` | player:Player | die Forderungen des Spielers (Contracts.Negotiate) |

### `Contracts.Negotiate`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowDemands` | – | die Anforderungen für 1-4 Jahre |
| `SetContractOffer` | years:int(1..4), salary:money | Gehaltsangebot (monatlich) |
| `SetInsurance` | form:enum(A,B,C,D), months:int | Versichern Sie den Spieler (keine Frage) |
| `SetPlayerBonus` | kind:enum(Goal,Points,Appearance,Champion,Place2to5,Place6to10,AvoidRelegation), percent:int | ein Bonus für diesen Spieler (PRÄMIEN) |
| `MakeOffer` | – | ANGEBOT MACHEN: Der Spieler entscheidet |

### `Bank`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowBank` | – | Saldo, Spareinlagen, Kreditlinie, Saisonbasis |
| `OpenAccount` | – | Finanzübersicht (Bank.Account) |
| `OpenSavings` | – | die feste Einlage (Bank.Savings) |
| `OpenCredit` | [lender:enum(Bank,Manager1,Manager2,Manager3,Manager4)] | Kreditansicht (Bank.Credit) |
| `OpenRealEstate` | – | Immobilienfonds (Bank.RealEstate) |
| `OpenShares` | – | Börse (Bank.Aktien) |

### `Bank.Account`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowFinanceOverview` | – | Vermögenswerte, Schulden und Vermögen |
| `ShowAssetProfitLoss` | asset:int(0..11) | Gewinn/Verlust einer Aktie |

### `Bank.Savings`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowSavings` | – | Konto und Festgeld |
| `Deposit` | amount:money(>0) | Konto -> Festgeld |
| `Withdraw` | amount:money(>0) | Festgeld -> Konto |

### `Bank.Shares`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListShares` | – | Die zwölf Aktien |
| `ShowShare` | asset:int(0..11) | eine Aktie mit ihren letzten 30 Preisen |
| `ShareAdvice` | asset:int(0..11) | Der Tipp der Bank für eine Aktie |
| `BuyShares` | asset:int(0..11), count:int(>0) | Kauf von Aktien |
| `SellShares` | asset:int(0..11), count:int(>0) | Verkaufsanteile |

### `Bank.RealEstate`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListRealEstate` | – | Die sechs Immobilienfonds |
| `BuyRealEstate` | type:int(0..5), units:int(>0) | Kaufeinheiten |
| `SellRealEstate` | type:int(0..5), units:int(>0) | Verkaufseinheiten |

### `Bank.Credit`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowCredit` | [lender:enum(Bank,Manager1..4)] | Kreditreihen mit editierbaren Bereichen |
| `SetCreditAmount` | amount:money | AUSGEZAHLTER BETRAG: Der Kredit |
| `SetCreditPayment` | monthly:money | die monatliche Zahlung: innerhalb von 20 % der Annuität für einen Kredit von einem Manager |
| `SetCreditTerm` | months:int | LAUFZEIT in Monaten |
| `RepayCredit` | amount:money \| All | RÜCKZAHLUNG: Payback (Alle = so viel wie möglich) |
| `ConfirmCredit` | – | Buchen Sie die Änderungen (fragen Sie nach Gebühren) |
| `CancelCredit` | – | die Änderungen zu verwerfen |

### `Stadium`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowStadium` | – | Anlagen, Instandhaltung und Blöcke |
| `ShowFutureExpansion` | – | Zeigen Sie zukünftige Expansion. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `QuoteBlockExpansion` | block:enum(A..H), seats:int, seated:bool, roofed:bool | Zitat Block Erweiterung. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ConfirmBlockExpansion` | [tip:bool=false] | Blockerweiterung bestätigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `DeclineBlockExpansion` | – | Decline Block Expansion. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `BuildFacility` | facility:enum(Floodlights,Scoreboard,PitchHeating,VipLounge) | technische Erweiterung (AUSBAUEN): Tier- und Tippfragen |
| `Maintain` | item:enum(Pitch,Comfort,Condition,Safety) | Wartung: Tier- und Tippfragen |
| `SetTicketPrice` | price:int(8..25) | Ticketpreis (wie auf dem Schreibtisch) |
| `OpenPeriphery` | – | SICHT: PANORAMA (Stadium.Peripherie) |
| `OpenData` | – | Open Data. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Stadium.Periphery`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListPeriphery` | – | die 14 Objekte: gebaut, Gebäude, Tage |
| `QuotePeriphery` | object:int(0..13) | aktuelles Angebot des Bauunternehmens (Frage) |
| `BuildPeriphery` | object:int(0..13), price:money | Annahme des Angebots |
| `DeclinePeriphery` | object:int(0..13), price:money | Ablehnen des Angebots |
| `OpenInterior` | – | SICHT: INNEN (zurück ins Stadion) |

### `Stadium.Data`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowStadiumData` | [chart:enum(Spectators,Admission,StadiumValue,ExtraIncome,Income,Costs), mode:enum(Absolute,Relative)] | Stadiondaten anzeigen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |

### `Advertising`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowAdvertising` | – | alle Boards, Shirt, TV und die Ausgaben |
| `ListAdOffers` | slot:enum(Board1..Board14,Shirt,Tv) | die Angebote für ein Board, das Shirt oder TV (ein abgelaufener Vertrag: Verlängerung zuerst) |
| `AcceptAdOffer` | slot:enum, offer:int | ANNEHMEN |
| `DeclineAdOffer` | – | ABBRECHEN |
| `SetSpending` | kind:enum(PublicRelations,FanCare), amount:money | monatliches Budget für Pressearbeit oder Fan-Pflege |
| `BuyFanItems` | amount:money | Fanartikel kaufen (verkauft in 6-9 Wochen) |

### `Environment`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowEnvironment` | – | sechs monatliche Budgets und drei Jugendtische |
| `SetStaffLevel` | role:enum(AssistantCoach,Doctor,Physio), level:int(0..6) | Klicken Sie auf ein Mitarbeiterkachel: Level 0..6, jeweils 5 000 pro Monat |
| `SetYouthLevel` | team:enum(Youngest,Academy,Oldest), level:int(0..6) | Legen Sie das monatliche Budget einer Jugendmannschaft fest |
| `SetYouthAcademy` | state:enum(On,Off) | Kompatibilitätsalias: mittleres Jugendbudget auf Ebene 6 oder 0 |

### `Balance`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowBalance` | – | alle Posten, die Ansicht und der geplante Gewinn oder Verlust |
| `SetBalanceView` | view:enum(SoFar,Real,Future) | linker Button: bisher / real / Zukunft |
| `SetBalanceItem` | item:enum(IncomeShirt,IncomeBoards,IncomeTv,IncomePeriphery,IncomeRentInterest,IncomeMisc,ExpenseSalaries,ExpenseStadium,ExpenseYouth,ExpenseCoTrainer,ExpenseDoctor,ExpensePhysio,ExpenseTrainingCamp,ExpenseFanCare,ExpensePr,ExpenseInterest,ExpenseMisc,OtherHomeGames,AverageGate,TicketPrice), value:int | einen geplanten Wert ändern (sehen Real und Future) |
| `TakeActuals` | – | "Werte akt.": eigene Änderungen fallen lassen, zurück zu den Zahlen des Spiels |

### `Toto`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowToto` | – | die elf Übereinstimmungen mit Ihren Tipps |
| `SetTip` | match:int(1..11), tip:enum(1,0,2) | Der Tipp für ein Match |
| `SetStake` | amount:money(>=0) | Der Pfahl |
| `SubmitToto` | [stake:money, tips:list(11)] | MACH ICH: Hand im Coupon |
| `ClearToto` | – | Alle Tipps zurück zu 1, Stake 0 |

### `Friendlies`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListFriendlyOpponents` | [league:int(0..8)] | die Vereine einer Liga (Standard: eigene) |
| `ProposeFriendly` | club:Club, venue:enum(Home,Away) | das Angebot: Kosten und wer zahlt |
| `ListFreeDates` | – | Die Tage, an denen die freundlichen gespielt werden können |
| `SetFriendlyDate` | date:date | Buchen Sie die freundliche an einem kostenlosen Datum (YYYY-MM-DD) |

### `Reschedule`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ListRescheduleGames` | – | eigene Heimligaspiele, die bewegt werden können |
| `ListRescheduleDates` | game:date | an den Tagen, an denen das Spiel verschoben werden kann |
| `MoveGame` | game:date, to:date | Verlegen Sie das Spiel auf einen freien Tag |
| `ListMovedGames` | – | Gezogene Spiele, die noch zurückgenommen werden können (neues Datum) |
| `UndoMove` | game:date | Bewegt euch zurück (Spiel = das neue Datum); das Spiel wird wieder an seinem Spieltag gespielt |
