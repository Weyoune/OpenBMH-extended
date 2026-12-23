# Switch-Einstellungen: `.EIN` und gespeicherte Einstellungen

**Deutsch** · [English](EIN.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

The legacy settings block is 180 bytes: twenty rows of nine bytes, without a header or encryption. Der gleiche Block wird in [FBM](FBM.de.md) beibehalten. Die Einstellungen von OpenBMH funktionieren im Block der Karriere; der eigenständige `.EIN`-Import ist nicht der Speichermechanismus.

Zeilen werden mit 0-19 und Spalten 0-8 im Code indexiert. On-Screen-Zeilenbuchstaben und einbasierte Spaltenetiketten sind Präsentationskonventionen. Für unterstützte boolesche Zellen bedeutet Null aktiviert und eins deaktiviert. Einige Zellen tragen High-Bit-Flags, reservierte Werte oder numerische Einstellungen; normalisieren Sie nicht den gesamten Block auf Boolean.

`src/game/state.hpp`, die Implementierung der Einstellungsaktion und die Einstellungsprojektion definieren unterstützte Zellen und ihre Grenzen. Die Verfügbarkeit kann auch von den Audiofähigkeiten des aktuellen Frontends abhängen. Ein ausgefallenes Audiogerät wird nicht durch Umschreiben der gespeicherten Musikpräferenz dargestellt. Clients sollten die projizierte Verfügbarkeit und normale Aktionen verwenden, anstatt rohe Einstellungsbytes zu bearbeiten.
