# Independent D03/P03 reconciliation review

Reviewed exact published repair `524f042d3cb3af4f3f2fb81db9370954a6316488`.
No production comparison or verifier logic changed in this repair.

The original-source control now updates all artifact-side claims and expects
rejection by the trusted checkout's original-input binding, which precedes
P03 comparison. The former requirement that this forged input pass individual
verification became invalid once D03 strengthened that verification.

The generated-C control still reaches the P03 layer: it rewrites archive,
generated-input and component hashes, explicitly passes the individual
verifier, and then requires the exact generatedInputs comparison to reject.
The comparator still checks each original-source record and every payload,
archive and manifest byte; no normalization or relaxed equality was added.

Independently reran 4 comparison controls and 16 adversarial package tests
against fresh repaired-a. Both passed. Independently compared repaired-a and
repaired-b with the explicit public producer: all 28 files (27 payloads plus
manifest) are exact, with 792 original inputs, 28 prepared inputs, two runtime
objects, and the complete 16-member runtime. See retained raw logs and JSON.

D03 derives source membership from tracked files and runtime membership from
actual runtime globs. Its selected root files already include D02's
native_targets.py. A merge-tree preview against D02 `1884747a` has one conflict
in scripts/build-cpm-wasm-tools.py; retaining the D03 helper call also retains
D02's newly required source. There are no fixed source-count constants to carry
forward. The current portable package still snapshots its complete legacy
build graph; this does not complete later optional-reference distribution.

Review correction: the initial read of D03 alone suggested adding
`native_targets.py` to the CP/M workflow filters. D02 already contained
both entries, so the combined source had no such gate gap. A redundant
addition in D02 commit `6bc655f3` was removed by ordinary follow-up commit
`6362f95e`, restoring the exact qualified repair tree `24ba193d` without a
history rewrite. No new workflow fix or missing gate is claimed here.

Default payload policy remains false; source inventory does not imply full
linked SDK attribution or resolved zmac contributor authority. These scope
limits remain explicit and are not bypassed by the comparison repair.
