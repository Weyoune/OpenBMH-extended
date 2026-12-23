# Nationalspieler zum Saisonwechsel

**Deutsch** · [English](NATIONAL_ANNUAL_PLAYERS.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`stage_national_annual_players` besucht die tatsächlichen beibehaltenen Ursprungsslots in Source League / physischer Reihenfolge, dann die tatsächlichen inländischen und ausländischen freien Pools. Ein globaler Spieler-ID-Wächter verhindert doppeltes Altern, wenn ein bestehender Spieler in einen späteren Pool oder Club gezogen wird. Alterung, Verletzungsrücktritt, Regeneration, Rekrutierungs-Scoring ohne Liste und AI-Line-up-Kernel behalten die echten Spieleridentitäten. Der Startbestätigungsschein für das Primärland besitzt die Poolklassifizierung und die tatsächlichen vier Eintrag40-Bieterreferenzen, die von No-List-Überlauf verwendet werden.

Die begrenzte inaktive Rosterprojektion arbeitet auf realen Provenienzdatensätzen, einschließlich spärlicher Roster. Es schafft keinen aktiven Club, menschliche Club / Person, Fixtures, Finanzbuch oder Polsterspieler. Es behält nationale Konten, alte Nominierte, Quelle Ursprung IDs / Rang und breite Spielergeschichte. Eine spätere tatsächliche Nominierung wählt seine zwanzig Spieler aus der überlebenden realen Clubbevölkerung.

Initialisierte inaktive Ursprünge in nationalem Rahmen können nach dem tatsächlichen Quellenruhestand unter elf fallen. Sie haben keine Armaturen und sind nicht gepolstert. Aktive Club-Mindestgrößen, unbekannte / nicht initialisierte Import-Minima, Kompaktheit, Identitäts- und Eigentumskontrollen bleiben streng. Der ursprüngliche zwischengespeicherte Sentinel für den Ruhestand wird beibehalten; diese Änderung gibt ihre reale inaktive Ausgabe zu, anstatt das Ruhestandsergebnis zu ändern, um eine Einschränkung des aktiven Spielplans zu erfüllen.

Die öffentlichen Tests umfassen beide primären Länder, normale Alterung, eine erzwungene reale Verletzung, tatsächliche Pool / No-List-Ziele, behaltene IDs / Konten / Nominierte, speichern Fortsetzung und späte Besitzer Stornierung. Sie beanspruchen keine gespielte kalendersaison oder vollständige nationale jährliche veröffentlichung.
