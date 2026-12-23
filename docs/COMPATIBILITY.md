# Compatibility decisions

[Deutsch](COMPATIBILITY.de.md) · **English** · [Documentation index](INDEX.md)

OpenBMH aims to preserve the familiar game while handling malformed input and unsafe edge cases explicitly. A reconstruction can remain faithful without reproducing a crash or pretending to implement an unknown path.

- Names, text, graphics and compatible data tables come from the user's installation. The common gameplay implementation follows the documented Diamond 3.7 engine policy; original programme instructions are not executed or selected as separate engines.
- Safety checks reject transactions that would exhaust required return capacity, use stale identities or lose a valid state. Unsupported operations report their limitation rather than inventing an outcome.
- Calendar progression handles boundary days and seasonal transitions without relying on unsafe fixed-day assumptions.
- Saves are written from the committed session state. Saving does not deliberately replay unrelated game actions.
- The reconstruction uses two deterministic random generators with explicit integer semantics. This supports reproducible runs, but is not a promise of complete bit-for-bit equivalence to every original edition or across changed engine versions.

Intentional changes in code should use the marker `OpenBMH deviates from the original:` and explain their purpose. Adding a new behaviour or balance change requires a concrete description and relevant tests; this page is not permission to substitute guessed rules.

The [generated differences catalogue](DIFFERENCES.md) lists these markers with links to their source files.

## Application exit confirmation

Closing the window, exiting with Escape or confirming the desktop's exit control
opens a native confirmation dialog. BMH data uses German text and Football
Limited data uses English. Enter, Escape and closing the confirmation cancel the
exit; only the explicit Quit/Beenden button permits normal shutdown. Cancelling
keeps the current dialog or match owner alive without a turn or implicit save.
An unavailable native message box also cancels the request. This applies to
voluntary application exits, including quit events received during animations;
normal completed-career handling remains separate.

## Common engine and source data

Loaded executable images retain their own rule tables. Career strength ranges are read from all nine pairs of the supplied original table.

The common engine uses the Diamond 3.7 six-budget monthly environment model for every supported source-data edition, including Diamond 3.6 and Football Limited. Original programme instruction fingerprints do not select another engine or block compatible data. The six numeric budget increments are read from the supplied table and installed together only when all are present and nonzero; malformed layouts remain rejected. Existing saved lump-sum academy contracts retain their established accounting until edited. English translation supplies the actual English geometry, steps and suffixes for this common model. The old floppy executable remains unsupported, and Football Limited remains experimental. Extended data-only profiles follow the same validated numeric model; the older stored capability flag remains readable for format compatibility and no longer blocks this menu.

Release acceptance of individual editions is recorded separately from their recognition. Source compatibility and automated tests do not establish full original-game or platform validation.

OpenBMH deviates from the original: graphical startup shows the supplied static
137.VGA title with its embedded palette, without the DOS loading animation.
It waits for a complete left or right mouse click before the game options.
The title does not advance on a timer; its confirming press and release are
consumed so they cannot also change a setup option.

Setup restores ordinary scene-backed manager dialogs before a career is created
or loaded. The executable's boot-only black dialog mode is process state and is
not restored from native save files. Football Limited's translated data includes
its own verified calendar year and weekday operands; German epochs are not used
as a substitute for the English edition.

## Diamond 3.7 foreign crests

The supplied edition controls whether foreign league clubs use individual
original crests or the original neutral crest. OpenBMH recognizes the verified
Diamond 3.7 drawing gate and uses its database/save selectors and W atlases.
Older drawing gates retain their own behaviour; no external crest pack is needed.

The automatic lineup installs the supplied foreign-player rule switch alongside the career tables. Where enabled, it restores the original three/two-player limit, reserve swaps with board-coordinate preservation and the short-lineup outcome when domestic reserves are unavailable. This does not consume additional random draws.

New careers correct the original all-zero EM qualification placeholders to the original national-team placeholders. Supplied nonzero seeds and restored savegame state are not rewritten by this initialization.

## Development 1.2 monthly dividends

Typed shared-country careers credit each fund holder's own monthly dividend to
that holder's account. The Original instead retains only the last holder's
amount and books it into the record after the active managers. This correction
is selected explicitly for typed1.2 processing; the ordinary Classic caller
keeps its existing policy. See [monthly services](poc-1.2/MONTHLY_SERVICES.md).

## Daily interest at large native balances

OpenBMH deviates from the original: daily debt and deposit interest uses 64-bit
intermediate arithmetic before the original integer divisions. The balance-plan
preview uses the same calculation. Original rates, division order and random
consumption remain unchanged. Account balances and accumulated statistics retain
the native 32-bit save representation; this change does not add unlimited account
balances or change the original high-cash deduction policy.
OpenBMH deviates from the original: the legacy transfer market allows an owned
listing to open incoming offers before its weekly expiry. Select the player and
use the sale action (or Enter). Cancel keeps the listing and offers unchanged;
acceptance uses the existing buyer eligibility, player salary qualification and
transaction rules. Human-buyer loans still require their separate consent and
allocator context and are unavailable in this early review. Viewing/canceling
consumes no RNG. The weekly auction remains unchanged.

The transfer overview processes one selected player per action and renders action
feedback in its footer. A cleared unsuccessful listing can be listed again
immediately; there is no additional cooldown. The manager listing action refuses a full ordinary market
without allocating a reserved special-offer row. These are explicit
application outcomes instead of the Original's destructive overflow/dialog paths.

OpenBMH deviates from the original: a newly initialized squad board entry clears
retirement, refused-negotiation and month-processing flags left by its previous
occupant. The Original leaves that byte intact when reusing the row, so purchases
and academy arrivals can inherit a refusal to renew. Existing players' genuine
retirement/refusal flags remain effective. The initial academy contract remains
two years; a young arrival can immediately negotiate any supported renewal term.
This corrects the reused-row mechanism; it does not establish a fixed 200–300
season threshold or repair ambiguous refusal flags in existing saved careers.
## Stadium extension in1.0.3

The user-requested stadium extension raises standard A–H maxima to14/24/14/20/
14/24/14/20thousand places (144,000total), keeping larger supplied custom limits
where the saved byte fields can represent them. Original unit prices remain
edition-owned. Each stand's base build period is at least two weeks per1,000
places of its expanded maximum and never shorter than the edition's original
period. Contractor shortening remains unchanged.

The original Diamond3.6/3.7 table's14k stands really used25weeks versus30weeks
for8k and37weeks for18k. That was original data, not a mistaken timer. Expanded
limits/time policy is an intentional improvement. The UI now validates quotes
against the actual edition and this shared policy rather than hardcoded Diamond
prices and sizes. Existing eight capacity/construction bytes and saves are retained.

Bank finance-overview totals and gains use 64-bit read-only projections and
currency formatting, including values beyond a signed native account word.
Saved cash, deposits, loan fields and holdings retain their original widths.
This prevents a positive combined portfolio from appearing negative; it does
not recover amounts that have already overflowed inside a native saved field.

Live ball, set-piece and shot animations retain
visible scoreboard digits at the chance-preview value until the result view.
The simulation still commits goals, statistics and random draws at their existing
boundaries. Post-match overview dismissal owns its full mouse gesture, including
release after pointer movement, before the following calendar decision can open.
The pitch uses each edition's original position-distance tables, atlas swatches
and pointer bitmap for placement feedback; this display state is not serialized.

The Extended typed preparation path shares this pitch projection. Its human live
matchday and post-match transfer integration are not introduced by this change;
the scoreboard/release fix applies to the existing legacy live presenter.

OpenBMH deviates from the original: cumulative human-club appearances, goals and
assists have optional 64-bit counters. Original byte/word fields keep their
modulo representation for gameplay/layout compatibility; roster projections use
the wider values. Tracking begins with the surviving legacy values, so high bits
already lost in an imported save cannot be recovered. A new arrival clears the
previous squad occupant's totals. Club promotion remaps counter ownership.

Title-holder and cup-winner lists retain all observed seasons in the same optional
OpenBMH save extension. The Original nine-by-fifty table remains a rolling window.
The archive captures that window before it shifts, and the title list can page
through the archived rows. Late legacy imports start with their surviving fifty
seasons; earlier winners are unknown and are not fabricated. Stored winner names
are historical snapshots, so later renaming and promotion cannot change them.
The separate manager-achievements graph retains its Original fifty-season view.

These records use a versioned `OBMHEXT1` extension after the Original name pools;
see [save format](formats/LONG_CAREER.md). Original programs and older OpenBMH
writers do not preserve this archive. Keep an OpenBMH backup when exchanging
careers with those writers. The native calendar still has its existing signed
16-bit season limit; this patch does not claim an unlimited calendar.
## Monthly high-cash loss limit

OpenBMH deviates from the original: the high-cash bank robbery can occur at most
once per manager and calendar month. The original threshold above 100 million
and random loss of 10–20 million remain. A blocked repeat consumes no random
draw. Month boundaries follow the same source calendar used by daily processing,
and the guard is stored in the optional BRM1 section of OBMHEXT1 saves.

An older save has no record of past robberies. Its first qualifying high-cash month
receives a grace period without a loss or random draw; subsequent saves retain
that guard. The next calendar month can trigger the ordinary loss. Import cannot
infer whether an event already occurred before this feature. Fresh histories
receive the same initial grace month.

Extended typed careers retain the same per-manager guard in their canonical
economy and schema22 world codec. Schema21 and earlier histories load as unknown
and receive the same grace policy. Local engine projections map the guard by
global manager seat, so managers in different countries do not share a limit.

OpenBMH deviates from the original: monthly fund/property dividends multiply
unit price by the dividend factor in 64 bits before the existing integer division.
The monthly and annual previews and weekly offers use the same widened product.
Per-unit rounding and the selected legacy/typed recipient policy are unchanged.
This corrects intermediate overflow for representable dividends; account,
deposit, property book value and monthly totals still use their native 32-bit
storage and can overflow. It is not a complete large-balance finance fix.
Extended typed careers preserve the same wide club/player statistics with full
global IDs in World schema 23. Human match updates, desktop sorting, shared
line-up projection and typed snapshot save/load use the canonical counters.
Older schemas start with the surviving native tactical values when first
observed; lost high bits remain unknown. Typed title-history archival remains
unavailable, and the reference game's title list is not presented as typed career
history. See [long-career save format](formats/LONG_CAREER.md).


Release-driven incoming-transfer presenters require a matching press observed
inside that modal. An orphan or repeated release from the preceding result table
cannot decline an offer or dismiss its confirmation. Repeated presses while a
button is held still form one gesture; fresh left/right clicks keep their actions.

## Extended indoor option and EIN import

OpenBMH deviates from the original: Extended's typed-career EIN importer applies
the same seasonal refusal to a changed Q5 indoor option as a mouse edit. The
Original bulk settings loader could bypass that check. Extended must not let a
file invalidate an already owned calendar/weather/match receipt during the
inclusive season-day 110–230 interval. The native Classic career's bulk-loader
behavior is unchanged. EIN remains the original 180-byte format; no assets,
source calendar dates, competition scores or random states are synthesized.

## Host file overwrite confirmation

The file picker reuses the Original overwrite question and Ja/Nein button
layout. A separate Yes click or Enter confirms; repeated double-clicks do not.
OpenBMH deviates from the original: host file operations use the shared dialog's
system identity because the picker does not own a live manager portrait projection.


## Extended typed table preferences and intervals

OpenBMH deviates from the original: older development snapshots did not expose
the typed table menu or retain its display word. On first entry, its unknown
value initializes to the Original new-career default `0x11`; no gameplay history
is inferred. World schema 33 then retains all sixteen preference bits.

Changing to another typed league starts its own valid current-round interval,
so a 38-round English selection cannot spill into an 18-round group. Same-league
selection retains the existing view. The typed league family closes without
the unintegrated legacy family teardown/random stir. Legacy table controls and
rendering retain their existing path. See [country tables](poc-1.2/TABLES.md) for
supported controls, scope policy, ownership checks and remaining forecast/live-overlay boundaries.

## Extended typed league family

OpenBMH deviates from the original: development snapshots before world schema 34
have no typed strengths or pairings preferences. Their first owned entry uses
the Original new-career UI defaults `0x1ff` and `1`, then preserves the complete
word/byte. The typed family retains the country/league across its existing
Original child screens, but does not invoke the unintegrated legacy family
close-time random stir. Typed results contain no postponed-result records, so
the postponed view is empty. Forecast and active weather/referee overlays remain
unavailable until their actual RNG/presentation and live-event owners exist.

The native Football Limited manager selector also uses the source's separate
player-visible league count: four selectable divisions, with the fifth internal
slot retained for simulation. Fresh manager requests for the hidden tier are
rejected before setup changes or random draws. Existing careers are not
reclassified by this UI restriction. The typed country selector keeps its
country catalogue ownership and the same four visible English divisions.

### Shared English matches on German indoor dates

OpenBMH deviates from the original: the shared career processes coincident
English outdoor appointments before the Source German indoor passes on the same
calendar date. Both retain their real fixtures, scoring modes and lineups. Only
the indoor programme repeats its Source three/two passes; ordinary results and
daily services occur once. The pending pass/calendar ownership persists in the
typed snapshot. See [indoor ownership](poc-1.2/INDOOR.md).

OpenBMH deviates from the original: club-inspection cleanup inside a live
read-only league overview remains in its display overlay. It cannot silently
change the running lineup; match changes use the owned lineup/substitution
screen. Explicitly accepted table/pairings/strengths preferences still persist
for the canonical viewer, including a manager outside the current match batch.

## Extended running manager entry

OpenBMH deviates from the original: an AI-club takeover preserves league membership,
played matches and player ages instead of the original fresh-manager reshuffle.
Actual Source personal contracts, funds and formations are initialized. Existing
loans stay binding. See [running managers](poc-1.2/RUNNING_MANAGERS.md).

## Extended individual fixture moves

OpenBMH deviates from the original: replay collisions compare complete stable
club identities across both countries, avoiding low-byte aliases between leagues.
The actual original replay calculation and individual result cells are retained.
See [rescheduling](poc-1.2/RESCHEDULING.md).
