# New features

[Deutsch](NEUE_FEATURES.md) · **English** · [Home](../README.en.md) · [Career](#career) · [Setup](#setup) · [Settings](#settings) · [Finances](#finances) · [Technology](#technology)

## What has changed since Bundesliga Manager Hattrick (1994)?

Win promotion with a German club, take a job in England and look up your first trophy years later. All three are part of the same career. These examples illustrate the main changes since the original German game, including earlier OpenBMH improvements. The offers and values shown are examples.

## Career

![Moving from Germany to England](karriere.en.svg)

One to four managers can run clubs in Germany and England in a single save. Each country runs its own leagues and cups. Clubs can meet in European competitions. National team management is optional and separate from European club competitions.

Germany has five leagues of 18 clubs each. England offers four playable divisions of 20 clubs plus a simulated fifth division of ten.

### Wechsel – job offers

Since Beta 5, winning promotion, a league or a cup, or doing much better than your squad strength predicts can earn you up to three offers, including cross-border offers when both countries are enabled.

Open **Wechsel** on the first desk of the new season. This is your only chance to accept. The mailbox does not announce offers. Outstanding loans between human managers prevent a move.

You keep your name, portrait, desk, mailbox, league finishes, titles and awards. Your new club has its own squad, contracts, finances, stadium and sponsors. The computer takes over your previous club.

### Almanach – career records

| Page | Contents |
| --- | --- |
| Saison | Champions, runners-up and cup winners by season |
| Tabelle | Final tables from earlier seasons |
| Torjäger | Five top scorers per league and season |
| Ehrentafel | Titles per club and competition |
| Ewige Tabelle | All-time table for each country's top division |
| Manager | Club, league, position and titles for each human manager |

Careers started before Beta 5 may lack detailed records for earlier seasons.

## Setup

![Squad strength and disabled controls](bedienung.en.svg)

- Click the flag to switch between enabled countries. The first available top-flight club becomes selected. Your name, portrait and squad strength stay the same. Click the crest or magnifier to pick a different club.
- National-only play has a single flag for team selection and no club settings.
- Arrows identify the **Kaderstärke** and **Startliga** menus. Squad strength determines initial fitness and technique for the entire squad. It does not guarantee a league position.
- Enter confirms the manager name. Escape, a right click or clicking outside restores the old name.
- On `main`, duration, difficulty, manager count and mode buttons turn grey at their limits and ignore clicks. National-only play allows one manager.

### Difficulty and mode

Hover over each row on `main` to see how the selection affects play. At level 1 clubs start with €50 million and regular bookings leave the balance unchanged. From level 2 to 10 the base amount drops from €2.8 million to €1.2 million in €200,000 steps. Season ticket sales start at 100% of the base at level 1 and drop five percentage points per level. Initial income may already be included in the displayed balance.

| Mode | Controls |
| --- | --- |
| I | No manual training plans, training injuries or friendlies |
| II | Plan training, risk training injuries, no friendlies |
| III | Also arrange friendlies and set team bonuses at your club |

## Settings

Beta 6 replaces numbered controls with named settings grouped by topic. The menus are in German.

- **Allgemein → Wartezeit je Spielminute** sets the delay. The hint shows approximate milliseconds.
- **Spieltag → Spieler Ein/Auswechseln** sets the number of substitutions.
- **Live-Spiel** and **Live-Ticker** explain the camera and headphone symbols.
- **Weitere Einstellungen** toggles less frequently used topics.
- **Hilfe** opens the built-in German guide. A supplied LIESMICH.TXT appears as an appendix.

Time controls have ten steps. Counts retain their individual limits. Unavailable plus and minus controls disappear in settings.

## Finances

Amounts use € instead of DM or EU. Contracts show a space before remaining months, for example **25.000 € (12)**. Staff amounts no longer end in a period.

A negative valuation could wrap into a large positive stock price. The test case now stays at 51 instead of jumping to 4,254. The floor of 30 and regular stock splits remain. Earlier trades are not reversed.

## Technology

Windows, Linux and macOS builds use separately supplied Extended `COMMUNITY.OBD` data. No DOS executable is needed. DOS, Classic and historical 1.1 saves cannot be imported into shared careers.

This guide covers `main`. The updated flags, renamed squad strength field, hover hints and grey setup buttons were added after the Beta 6 download.

[Release notes and limitations](release/extended-1.0/RELEASE_NOTES.md) · [Technical differences](DIFFERENCES.md) · [Downloads](https://github.com/Weyoune/OpenBMH-extended/releases)
