# Speichern und Laden

**Deutsch** · [English](SAVE_LOAD.md) · [Dokumentation](../INDEX.de.md)

> Maschinell übersetzt. Für technische Einzelheiten gilt das englische Original.

Der Entwicklungs-SDL-Eintrag verwendet nun den Original-Dateidialog für eingegebene O1.2-Snapshots. Speichern/Laden von Symbolen auf dem Desktop und der Route zum Setup-Load-Button zum getippten Besitzer vor einem Legacy-Dateihandler. Ordinary Classic Verzeichnisse behalten ihre vorhandenen Konstruktoren und Dateipfad.

## Lebenslauf ohne Karrieregeneration

`Session::resume` validiert die gespeicherte Welt, den Managerstatus und den beibehaltenen Ereignis- / Schreibtischcursor, leitet Optionen aus gespeicherten Einstellungen / Umfang ab und nimmt eine neue Laufzeit-Eigentümer-Revision vor. Es nennt keine Neukarriere-Initialisierung, generiert Personen, zeichnet Wettbewerbe neu, verkauft Tickets, setzt eine Saison zurück, betritt den Schreibtisch oder konsumiert Zufälligkeit. Bestehende erste Wettbewerbsmitteilungen/Ticketbelege werden schreibgeschützt aus ihrem gespeicherten Zustand rekonstruiert. Lokaler modalbesitz ist nach dem laden leer.

Desktop-Snapshots behalten das erste Vorbereitungsereignis bei. Ausstehende Progressions-Snapshots behalten stattdessen ihre authentifizierte Service-/Stock-/Kalenderphase und Uhr in SB bei; Session-Lebenslauf akzeptiert diesen Besitzer, ohne einen Desktop zu erfinden. Nachfolgende Wettbewerber und Schreibtischbesitzer nehmen ihre beibehaltene aktuelle Phase wieder auf. Ältere S4-S7-Container können weiterhin vom Formatleser dekodiert werden, aber unvollständige Entwicklungs-Snapshots werden nicht in eine neue Karriere verwandelt, um sie ladefähig erscheinen zu lassen.

## Originaldialog, typisierte Vorschau

`SaveLoadScreen` akzeptiert eine explizite Render-Referenz und einen Vorschau-Reader-Rückruf. Die eingegebene Vorschau dekodiert O1.2 direkt und zeigt das gespeicherte Datum, die tatsächlichen Manager- / Clubnamen und Liganamen an. No native FBM header, fixed nine-league ID, legacy database or guessed name-pool address is used for that preview. Die ursprüngliche Dialoggeometrie bleibt intakt; jede Infospalte ist an ihr Panel gebunden.

Das Laden vom Setup funktioniert ohne eine vorhandene Session und ehrt gespeicherte Einstellungen, auch wenn die Länderwechsel des Setups unterschiedlich sind. Das Laden von einem Desktop kann seine Welt durch einen anderen gültigen Speicherumfang / Managerplan ersetzen. Renderer werden vor der Veröffentlichung der geladenen Sitzung erstellt, und die neue UI-Revision übertrifft die alte Dialogrevision. Fehlgeschlagene Dekodierungs-/Ressourcen-/Render-Checks bewahren die Laufkarriere und lassen den Dialog nutzbar.

## Save Transaktion

Eine passende tatsächliche Dialoganforderung und ein untätiger Active-Manager/Revision sind erforderlich. Das Ziel muss ein reguläres `.FBM` im konfigurierten Speicherverzeichnis sein; Symlinks, externe Verzeichnisse, falsche Dateitypen, Verzeichnisse als Ziele und unbestätigte Überschreitungen werden abgelehnt.

Manual Save behält die ursprünglichen vier Watcom-Ziehungen für Save ID / Schlüssel / Zufallsbyte bei. Der inszenierte Snapshot speichert den Post-Save-Seed; das Spiel RNG und der Kalender bleiben unverändert. Ein erfolgreiches Handbuchschreiben erfüllt auch ein anhängiges Speicherflaggen. Die verschlüsselte Datei behält das unabhängig versionierte typisierte Snapshot-Framing. A–M ältere Snapshots bleiben lesbar; N fügt individuelle Wiederholungsquittungen hinzu. World Schema 43 fügt Balancepläne hinzu. Es wird kein fabrizierter Legacy-Header für einfache Informationen hinzugefügt; unvollständige ältere Daten werden nicht durch Raten rekonstruiert.

Der Controller führt zuerst sowohl Session als auch Rendering Desktop durch. Der Autor erstellt ein exklusives temporäres Verzeichnis im Ziel, schreibt/spült/schließt es, öffnet/entschlüsselt es und vergleicht den kompletten Snapshot. Die Publikation verwendet Atomersatz aus dem gleichen Verzeichnis für eine bestätigte Überschreibung oder eine No-Replace-Veröffentlichung für eine neue Datei. Linux/macOS verwenden Umbenennung oder eine exklusive Hardlink-Publikation; Windows verwendet CreateFileW/MoveFileExW. Fehler vor der Veröffentlichung entfernen das temporäre und bewahren das vorherige Ziel und leben RNG / Revision. Nach erfolgreicher Veröffentlichung folgen nur noch nicht werfende Session/UI-Moves.

Automatisch speichert die Verwendung des anhängigen Flags und des vorhandenen authentifizierten Dateibesitzers an Ereignisbarrieren. Planungsentwürfe und unvollständige Manager-Eingabesequenzen bleiben nur zur Laufzeit; akzeptierte Pläne, beigetretene Manager und individuelle Fixture Moves sind Teil des Snapshots.

## Prüfumfang

Synthetische Tests umfassen sechs gespeicherte Länderbereiche, unveränderte Lebenslaufzustände und Null-Lebenslaufziehungen, exakte manuell speichernde Kopfzeile / vier Ziehungen, veraltete Speicherwiederholung, nicht unterstützter fehlender Ereigniszustand, echte Container-Rundreisen, Kollisionen ohne Clobber, Verzeichnis / Pfad / Symlink-Abweisung und vorübergehende Bereinigung. Tatsächliche GUI-Eingabetests umfassen Speichern, Überschreiben von Bestätigungen, schlechtes Ziel, Vorschaugrenzen, Desktop-Neuladen nach einer geänderten Taktik, Korrupt-Datei-Ablehnung, Neuladen des Setups mit verschiedenen Setup-Landoptionen und Wiederöffnen der gespeicherten Pitch-Seite.

Der SDL/Xvfb-Geschirr speichert/überschreibt zusätzlich, zeigt Informationen an und lädt in der eigentlichen ausführbaren Datei neu, startet dann den Prozess mit einem anderen Start-Seed neu und lädt über das Setup. Vorher/Nachher-Snapshots und native/Controller-Screenshots bleiben im privaten QA-Repository. Native Windows/macOS-Ausführung und vollständige Karriere-/Release-Checks bleiben offen.
