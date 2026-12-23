# Einstellungen

**Deutsch** · [English](08-einstellungen.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

`Settings` arbeitet mit den normalen Schaltereinstellungen der Karriere. Unterstützte boolesche Schalter, numerische Werte und Bereiche werden durch die aktuelle Projektions- und Befehlshilfe definiert. Der [settings format](../formats/EIN.de.md) enthält reservierte und mehrwertige Zellen; Clients sollten die Rohmatrix nicht durch ein eigenes boolesches Array ersetzen.

Frontend-Funktionen können nicht verfügbare Audio-Steuerelemente sperren. Musikpräferenz, Effektpräferenz und tatsächliche Wiedergabebereitschaft sind unterschiedliche Zustände. Verwenden Sie die projizierte Verfügbarkeit und die normalen Aktionen. Grafikoptionen wie `--mute`, `--no-music` oder `--volume` sind Startoptionen, keine neuen Konsolenbefehle oder Speicherfelder.

Die Verfügbarkeit hängt auch vom Modus und der Managerrolle ab. Eine vom Motor abgelehnte Einstellung sollte unverändert bleiben; Überwinden Sie die Ablehnung nicht, indem Sie ein Save patchen.

## Kommando-Index

Dieser Index enthält registrierte und reservierte Namen. `ListOptions` und `Help` aus dem laufenden Build bestimmen aktuelle Signaturen und Verfügbarkeit. Ein indizierter Befehl kann einen nicht unterstützten Kontext mit `E_ENGINE_GAP` ablehnen. Parameter behalten die Konsolennotation; `—` bedeutet keine.

### `Settings`

| Befehl | Parameter | Zweck |
|---|---|---|
| `ShowSettings` | [group:enum(Results,Sound,Game,Limits,MenuEdit,Functions,Sportschau,Display,Values,Delays)] | das Schaltfeld A1-T9 |
| `ShowSwitch` | key:string | ein Schalter |
| `SetSwitch` | key:string, value:int | einen Schalter (ein/aus oder eine Nummer) einstellen |
| `IncreaseSwitch` | key:string | das Plus-Feld (Spalten 8, 9) |
| `DecreaseSwitch` | key:string | das Minusfeld (Spalten 8, 9) |
| `LoadSettings` | file:string | Ladeeinstellungen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `SaveSettings` | file:string | Speichern Sie Einstellungen. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
| `ShowReadme` | – | Show Readme. Siehe aktuelle Hilfe für Verhalten und Grenzen. |
