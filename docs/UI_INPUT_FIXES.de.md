# Mauseingaben am Schreibtisch und bei der Werbung

**Deutsch** · [English](UI_INPUT_FIXES.md) · [Dokumentation](INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Das optionale Desktop-Frame-Bit steuert die Dekoration, nicht ob der sichtbare Widget-Inhalt Eingaben akzeptiert. Die Korrekturen verwenden den Original-Renderer, Koordinaten, Layout-Datensätze und Aktionsdispatcher wieder.

- Das Datums-Widget aktiviert die gleiche eigene Vorabaktion wie Anstoß, mit oder ohne Frame. In einem Multiplayer-Modus schalten Sie diese erste Hands-Steuerung an den nächsten Manager. Das separate Kalender-/Neuplanungsmenü behält sein eigenes Verhalten.
- Gespeicherte Symbole bleiben klickbar und aus ungerahmten Ordnern ziehbar. Die Extraktion stellt den tatsächlichen Symbol-Record in der sichtbaren Kette wieder her; der Ordner bleibt gesetzt. Versteckte oder nicht verbundene Eigentümer bleiben ungültig. Entfernen Ecken behalten ihre separate Transaktion und Maus-Freigabe-Barriere. Die gleiche Frame-Origin-Korrektur deckt auch die bestehende Zulassungsskala und fünf Automatisierungssteuerungen ab.
- Ein echter Doppelklick auf ein bestehendes Speichern öffnet die geteilte Überschreibfrage im Originalstil. Ein separater Klick auf Ja bestätigt, Nein kehrt zum Picker zurück und wiederholte Doppelklick-Veröffentlichungen können nicht schreiben. Pfade eingeben und abbrechen bleiben. FBM, EIN und MEN verwenden die gleiche Bestätigungsgrenze.
- Die Werbung folgt allen neunzehn Original-Hit-Rechtecken mit palette0x27 Umrissen und dem Detail- / Hilfetext der installierten Edition. Motion allein ändert nicht die Karriere, Revision oder entweder zufälligen Strom. Angebote/Rechner behalten ihren Eingabe-Eigentümer; die Rückkehr von ihnen bewertet den tatsächlichen Zeiger neu und vermeidet ein veraltetes Highlight, ohne dass eine weitere Mausbewegung erforderlich ist.

## Validierung

Die fokussierten konfigurierten Datentests sind `app_desktop_input_tests`, `app_advertising_input_tests`, `ui_desktop_input_tests`, `ui_save_load_tests` und `ui_advertising_tests`. Sie umfassen Frame-Varianten, genaue Feldgrenzen, kanonische Aktionen, abgestandene / versteckte Besitzerverweigerung, Stornierung, Eingabefreigabe, Überschreibbestätigung und unveränderten Spiel- / Zufallszustand für reine Präsentationseingabe. Der Desktop-Input-Test isoliert diese Prüfungen von nicht zusammenhängenden privaten Text- / Badge-Inventaren; Der vorhandene vollständige Test behält seine zusätzlichen Prüfungen bei.

Private Linux SDL vor/nach dem Capture und tatsächlich gespeicherte Spiele werden in `bmh_4k_ui/docs/qa/classic-extended-ui-input` gepflegt. Die Geräte verwenden aktuelle Club / Spielerdaten mit einem kontrollierten Desktop-Layout. Es werden keine Ergebnisse hergestellt. Eine erfolgreiche Compilation oder CI-Version ist keine native Windows / MacOS UI-Verifizierung.

Verfolgte Berichte: [#19](https://github.com/Weyoune/OpenBMH-extended/issues/19), [#20](https://github.com/Weyoune/OpenBMH-extended/issues/20), [#21](https://github.com/Weyoune/OpenBMH-extended/issues/21), [#22](https://github.com/Weyoune/OpenBMH-extended/issues/22).

Der primäre Regressionslauf verwendet die mitgelieferte Diamond 3.7 Installation. Unabhängige historische Tierkörperbeseitigungsvorrichtungen behalten ihre erklärten Referenzanforderungen bei. Zwei bestehende Classic-Prüfvorrichtungen wurden an die bereits implementierte Stadionkapazitätsrichtlinie angepasst und das editionsspezifische Crest-Gate verifiziert; die Produktvalidierung wurde nicht gelockert, um diese Tests zu erfüllen.

Die Überschreibaufforderung bildet auch den tatsächlichen Football Limited English Zeiger ab. Die Übersetzung kopiert genau diesen Vier-Byte-Pointer und bewahrt benachbarte leere Slots. Die Launcher-Übersetzungs-Cache-Revision ist fortgeschritten, so dass eine bestehende zwischengespeicherte englische Installation auch die neu unterstützte Eingabeaufforderung erhält.
