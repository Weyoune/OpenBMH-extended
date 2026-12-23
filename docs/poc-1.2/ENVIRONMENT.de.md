# Vereinsumfeld

**Deutsch** · [English](ENVIRONMENT.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der Original-Umgebungsbildschirm wird nun für den getippten aktiven Clubmanager geöffnet. Jugendteams, Co-Trainer, Arzt und Physio behalten ihre bestehenden sechs monatlichen Budgetkontrollen bei. Die verifizierten Core-Umgebungsregeln werden von der numerischen Referenz aus installiert. Der Bildschirm verwendet diese explizite Referenz und die tatsächliche Crest-Ressource; Dual-World-Daten werden nicht über den ausführbaren Legacy-Loader zugelassen.

Anfragen tragen den aktuellen Manager / Club, die Revision, den Eröffnungsbesitzer und eine monotone Fensteranforderungskennung. Jede Öffnung erhält einen eindeutigen Identifikatorbereich, so dass auch eine unveränderte Anforderung aus einem geschlossenen Fenster nicht nach dem Wiedereröffnen bei derselben Gameplay-Überarbeitung wiedergegeben werden kann. Root-Besitz und die anstehende sichtbare Anforderung werden beide überprüft, bevor die Core `set_environment`-Operation angewendet wird.

Geänderte Budgets veröffentlichen den bestehenden Karriere- / Umweltzustand unter einer neuen Überarbeitung. Ein unverändertes Level wird ohne eine neue Gameplay-Revision anerkannt. Die Bearbeitungen berechnen nicht sofort Bargeld, ziehen entweder zufälligen Stream oder gehen das Datum voraus; die bestehenden nachfolgenden monatlichen Dienste haben eine eigene Abrechnung. Ungültige/stale Anträge bewahren den akzeptierten Zustand. Closing gibt den Modal Owner frei.

Es wird keine neue Sparhaushaltsvertretung eingeführt: Die sechs Monatswerte und der Jugendstatus gehören bereits zu ManagerCareerState. Fensterbesitz ist vorübergehend. Private single-English and mixed-country Original GUI tests exercise every level control, compare the stored budgets with Core, save/reload, acknowledge an unchanged click and reject retired-window input. Screenshots und passende FBMs bleiben privat. Native Build-Checks und komplette Karriere-/Release-Gates werden separat verfolgt; dieses Menü beendet nicht die Live-/Kalender- oder Jahresintegration.
