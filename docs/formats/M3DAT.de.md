# Formationskoordinaten: `M3.DAT`

**Deutsch** · [English](M3DAT.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Die Datei ist ein 1,408-Byte-Rohblock mit vier 352-Byte-Manager-Slots. Jeder Slot enthält ein Outdoor- und Indoor-Set mit jeweils acht 22-Byte-Bildungsaufzeichnungen.

Ein Datensatz speichert elf horizontale Koordinaten gefolgt von elf vertikalen Koordinaten. Für eine Formation `f` und einen Spielerschlitz `p` befindet sich die horizontale Koordinate bei `set_base + f * 22 + p`; die vertikale Koordinate ist elf Bytes später. Das Indoor-Set beginnt 176 Bytes in den Manager-Slot.

Die Karriereinitialisierung kopiert den ersten Manager-Slot über die anderen drei. Anschließend wird der managerspezifische Block in [FBM](FBM.de.md) beibehalten. Der semantische Accessor ist `GameState::formation_position` in `src/game/state.cpp`. Koordinaten gehören zum Spielfeldraster, nicht direkt zu Bildschirmpixeln.
