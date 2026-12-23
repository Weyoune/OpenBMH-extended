# Three-feature milestone validation

[Deutsch](QA.de.md) · **English** · [Documentation index](../../INDEX.md)

Linux x64 Release build; full affected rebuild completed and Ninja reported no
remaining work. The configured regression suite reported **212 passed, 95
skipped, 0 failed** (307 registered tests, 102.78 seconds). Skips are recorded
explicitly for optional fixtures; this is not a claim that those paths ran.

Supplied-data GUI/controller checks additionally exercised:

- 1→2 and 2→4 managers, including a career with played matches, stable prior
  managers/results/ages, cancellation, actual club selection and official resume;
- current/real/future planning, edits, reset, fast fragmented keyboard input,
  immediate Enter, close/warning, saved reopening and unchanged unrelated state;
- early and deferred individual fixtures in both countries, calendar undo,
  pending-fixture display, original result cells, real Source type-10 clocks,
  live table overlays and no second ordinary-date match.

Synthetic cases cover nine visible takeover tiers, an AI-owner loan becoming a
human-owner contract, inactive-seat plan ownership, duplicate/hidden choices,
replay daily capacity, malformed/downgraded saves and old schema fixtures. The
monthly-account regression specifically retains opaque high bytes of financial
view backing; ordinary plan installation cannot overwrite that owner.

Real SDL/Xvfb input exercised all three features in one saved career. The final
binary reopened the saved plan, retained 543210, switched its three views and
saved it again. Exact snapshot verification found only accepted plan/view fields
and the four existing Watcom save-header draws changed. The executable remained
unchanged during capture. Screenshots, paired FBMs, logs, receipts and input-data
hashes are retained in the private UI QA repository, outside this public source.

The last native Linux capture used executable SHA-256
`4c834283d25fb8d563a19b4c0c36ad5fa232a511a0dd48d4eb08aecba303a2dd`.
Platform CI results are separate evidence. Native Windows/macOS graphical
execution and human QA are not claimed here. The signed 32-bit money range and
the separate Classic repository remain unchanged.
