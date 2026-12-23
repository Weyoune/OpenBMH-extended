# Shared-career balance planning (menu 28)

[Deutsch](BALANCE.de.md) · **English** · [Documentation index](../INDEX.md)

The existing Original BalanceScreen now owns current, real and future views,
number entry, actual-values reset and the staged close/warning workflow. It uses
the supplied runtime rule image and canonical manager/window ownership.

World schema 43 adds a nullable ManagerEconomy balance_plan: eighteen signed
annual adjustments, accepted total, other home games, average gate, view and the
planning ticket price. These are planning values, separate from the actual ticket
price, cash, monthly ledger, attendance and submitted association budget.
The view mirrors the existing financial backing word; contradictory known views
are rejected. Ordinary economy installation retains the complete financial word,
including its high bytes, rather than normalizing another owner's state. Fresh
plans take their view from the actual initialized manager, not the template.
Generic economy projection/capture preserves known plans and keeps an older
unknown plan unknown until its explicit first planning publication.

Beta1 never exposed editable planning. An older save remains readable and begins
with a fresh temporary planning draft when first opened; its recorded accounts
and attendance remain authoritative. Its existing saved view preference is retained. Non-null plan data cannot be disguised as
schema 42 or silently discarded by an older reader. The existing typed FBM wraps
the versioned World codec; the original data master need not be reimported.

Every edit and view change stays in the owned draft. Closing runs the shared
Source calculation and stages its exact result once. If the association warning
is displayed, publication waits for its acknowledgement. Only the accepted plan
and Source display word change; cash, other managers, dates, results and both
random streams stay unchanged. Aborted/replayed/foreign actor requests fail at
the window boundary. Calendar event8 uses the same close owner.

The shared kernel reads actual projected league size: English 20-club leagues
have nineteen home games; the 18- and 10-team cases retain seventeen and nine.
The real view counts actual played home fixtures, including matches before a
midseason human takeover and Friday replays. It does not invent earlier human
income. The future view retains the Original twelve-month projection.
Legacy native workspaces keep their original league lookup. Payroll uses the
state-aware roster range. Calculators and notices reuse the Original rendering,
presets and source timing, including the supplied explicit LE reference. Host
text packets retain every digit during the visual key flash, and Enter completes
the accepted value after that flash; fast keyboard input is not discarded.

Validation: synthetic ledger and 18/20/10-team planning controls, reset, reopen,
World/FBM roundtrips and downgrade rejection; actual supplied-data GUI input for
German and English managers and the empty-roster three-season opening. The
private helper `world12_session_tests DATA OUTPUT --balance-only SNAPSHOT.FBM`
retains frames and FBMs for current/future/edited/warning/closed/reopened states.
The 32-bit monetary representation remains outside this change.
