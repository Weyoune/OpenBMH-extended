# Auslosung inaktiver Nationalteams

**Deutsch** · [English](INACTIVE_NATIONAL_DRAW.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Native European Setup zieht das nationale Feld, auch wenn internationales Spiel deaktiviert ist. Schema41 behält diesen unsimulierten Kratzer getrennt von echten nationalen Kampagnen bei. Es speichert das aktuelle Feld, die Source-Layout-Basen und unberührte Entry13/14-Qualifikationswörter, normalisierte Modulo16bits durch die native nationale Basis. Diese Wörter können sich auf einen ungespielten Club / Kratzerwert beziehen. Sie sind nicht der globale Verein IDs, nationale Gewinner, Ergebnisse, Ehrungen oder Spielzulassung.

Ein neues Startup erfasst die Vier-Feld-Ziehung, die bereits vom gemeinsamen Erstfeldbesitzer durchgeführt wurde, ohne eine weitere RNG-Ziehung. Entry14 verwendet die bestehende Core Cold-Seed Initialisierung. CareerSeasonSetup's entry13 Wörter sind genau First-small-club+7 und National-base+1; Behindertes Spielen ersetzt niemals erfundene nationale Ergebnisse für sie.

`advance_inactive_national_draw(World&, target_season, G, W)` erfordert zusammenhängendes gespeichertes Eigentum und ruft den vorhandenen identitätsneutralen Source-Auswahlkernel einmalig, nach Clubstimmungen und vor der europäischen Qualifikation auf. Der Eigentümer validiert und veröffentlicht das Feld und beide Streams atomar. Es simuliert keinen nationalen Wettbewerb. Die fehlende Geschichte von old40 bleibt unbekannt und wird an dieser jährlichen Grenze abgelehnt; Nonnull41-Trag kann nicht stillschweigend herabgestuft werden.

Die gezielte Regression überprüft zwölf Roh-Token-Zyklen, undurchsichtige / kalte Samen, Shuffle-Zähle, genauen Stream-Zustand, strukturelle Save-Roundtrips, keine Gameplay-Mutation, veraltete Anrufe und unbekannte Historie / Versionsgrenzen. Dies ist Source scratch/RNG-Validierung, nicht spielsaisonsicher.
