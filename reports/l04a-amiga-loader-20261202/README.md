# L04a: checked Amiga CP/M image loading — 2 December 2026

## Current integration checkpoint

Implementation [PR #46](https://github.com/CrispStrobe/cowgol/pull/46) is
integrated at `cd3a20cebc4872c85c71d78d320f0c012e2d08e0`, retaining the exact
qualified implementation `8a98e64e` / tree `8862edc6`. All six actual hosted
jobs and five original archives passed the [complete audit](hosted-8a98e64e/README.md),
including both operating systems' 64 loader cases and the native compiler
cohorts. Prerequisite #45 integrated first at `41eb464c` after both of its
actual routine jobs passed.

The complete archive was published at evidence checkpoint `b1d4c762`
before implementation integration. The [separate immutable receipt](integration-20261202/README.md)
preserves the source, hosted, local/public archive and actual merge identities.
The frozen local/hosted archives and earlier observations below remain unchanged.
Evidence [PR #47](https://github.com/CrispStrobe/cowgol/pull/47) retains its own
two actual routine jobs, main retarget and unchanged prospective-tree gate;
its final evidence integration is not claimed complete here.

## Historical queued handoff — 10:05 CET

At **10:05 CET (09:05 UTC)**, neither of #45's two required routine jobs nor
any of #46's six required implementation jobs had started. All eight were
queued with no steps; no new hosted pass is claimed. The exact
[#45 status](hosted-pending/pr45-final-status-20261202T090504Z.json) and
[#46 status and prepared audit](hosted-pending/continuation/prepared-audit-state.json)
are retained separately from the earlier immutable snapshots. The
[continuation guide](hosted-pending/continuation/README.md) locates every
job, expected archive and source-bound verifier.

Local qualification and evidence publication are complete. Evidence
[PR #47](https://github.com/CrispStrobe/cowgol/pull/47) remains draft; it has
its own routine checks and exact-tree integration gate. Preserve the order
**#45 → #46 → #47**, with each retargeted to main only when its prerequisite
has integrated and the prospective tree remains unchanged.

## Implementation scope

The existing Amiga CP/M-68k loader now validates complete image bounds before
changing guest memory. [Implementation PR #46](https://github.com/CrispStrobe/cowgol/pull/46)
continues the saved repair branch instead of duplicating its work. The
combined candidate passed its focused local replay and subsequently completed
the hosted and unchanged-tree integration gates recorded above.

## Sources and recovered work

| Checkpoint | Identity and scope |
| --- | --- |
| Original loader repair | `272f06c5`: checked header/segment arithmetic, staged publication and actual host/probe regressions |
| Saved hosted gate | `659846f74709c077aba11582aa775bad15b67aae`, tree `43319f49`: Linux and Intel macOS workflow wiring |
| Additional regression checkpoint | `37a9e1a61c74d205c2033333fcc00a7424808e7d`, tree `9bd0f74f`: real failed seek, minimal text, odd regions and text-only RAM limit |
| Combined implementation candidate | `8a98e64e58fdae96ddbff1c834b8fdd245660a4f`, tree `8862edc62c00b05702ef0f9fb2a0e46b50efdb53` |
| Evidence prerequisite | #45 at `018e9ed38f1aa138e7ebe1fb5c25184b2c17267b`, tree `973a5a1e`; preserves completed L03a qualification and integrated main |

The combined candidate preserves both `37a9e1a6` and `018e9ed3` as parents.
It changes only the loader, original probe/regression suite, loader guide,
documentation index and existing Musashi workflow relative to its temporary
evidence base. Compiler generation, bootstrap and the linker script are
unchanged. The [115-head resumption audit](../continuation-20261202/resumption-start.json)
identified the two original loader commits before any further edits.
Main and master were subsequently verified together at `e39beb6e` after a
non-forced fast-forward of master. The
[source and integration state](source-and-integration-state.json) records
the previous master and both prospective merge trees; it does not claim
that the pending PRs have merged.

## Reproduced defects and intended behavior

The previous loader summed 32-bit sizes before verifying available RAM.
Both independent 32-byte images below were accepted and exited successfully
by the hash-verified baseline host. The repaired host rejects each with
status 1, the intended RAM-limit diagnostic and no guest output.

| Header fields | Previous result | Repaired result |
| --- | --- | --- |
| Text `0xfffffffc`, data `8`, BSS `0` | Initialized size wrapped to four; image executed | Reject text beyond guest RAM |
| Text `4`, data `0`, BSS `0xfffffafc` | BSS end wrapped to zero; image executed | Reject BSS beyond guest RAM |

The [loader guide](../../doc/amigacpm-loader.md) defines the unchanged
absolute-image contract. The implementation uses unsigned header decoding
and subtracts each segment from remaining capacity before adding sizes.
A bounded temporary buffer holds the complete initialized contents. Header,
text/data and zeroed BSS are published only after every validation and read
succeeds. The error path does not disassemble uninitialized CPU state.

## Focused local qualification

Clean published candidate `8a98e64e` passes all **five Musashi methods**
(28 expected-status commands) and **nine loader methods** (130 commands when
reusing the verified Musashi host build). Both receipts retain the exact
source/tree and an empty tracked-change list. Command counts include builds,
version queries and probes; they are not counts of guest programs alone.

The loader's **64 checks** comprise 51 malformed/truncated/overflow images,
one deliberately failed allocation, one real nonseekable FIFO and eleven
valid executions. Each malformed image and the FIFO is checked through the
actual host and the probe. Rejections must preserve every byte of dirty
guest RAM; valid loads must match an independently constructed complete
memory image before actual host execution. The valid cohort includes
console/data/BSS behavior, two-byte text, odd region lengths, all relevant
exact RAM boundaries and nonloaded suffixes.

The preceding clean `37a9e1a6` replay and exploratory dirty-checkout runs
retain their own identities. An initial missing-Ninja attempt failed
explicitly and was retried with the existing pinned Ninja 1.11.1.1 tool;
it is not counted as a pass. No receipt is relabeled as a newer producer.

The [retained local evidence](local-8a98e64e/README.md) includes all raw
receipts, complete command logs, fixtures, relevant generated/native
artifacts and content-addressed Git source proofs. Its 2,258,012-byte archive
contains 938 regular files and keeps the two clean producers separate.
The static verifier checks 103 Git objects and independently reconstructs
all eleven positive RAM images without executing archived programs:

```sh
python3 local-8a98e64e/verify-local.py \
  local-8a98e64e/local-8a98e64e-and-prior37a9e1a6.tar.xz
```

[Archive identity](local-8a98e64e/archive-summary.json),
[successful verification](local-8a98e64e/archive-verification-result.json)
and [independent review](local-8a98e64e/independent-review.json) are retained.
Positive RAM snapshots were deleted after the test's byte-for-byte checks;
the recorded observation hashes remain, and no raw snapshots are invented.

## Hosted and integration contract

Require six actual jobs for the final candidate: `build-linux`, `cgen-host`,
`isolated-core`, `selected-targets`, and both Linux/Intel macOS Musashi jobs.
Inspect all five expected archives and full job logs. Preserve the existing
46-fixture Amiga CP/M, Atari TOS and Linux m68k compiler cohorts and the
native Z80 qualification. Both focused OS archives must bind all 64 loader
checks and all retained CPU/profile controls to the exact candidate tree.
Pending, cancelled and optional skipped jobs do not satisfy these gates.

The [frozen initial hosted snapshot](hosted-pending/l04a-initial-queued-8a98e64e-20261202.manifest.json)
preserves the six queued jobs, exact implementation/base/preview Git objects,
prepared content-verification scripts and their separately labeled local
control. It records **zero observed hosted passes**, not a hosted failure or
a completed qualification. Later observations must retain their own cutoff.
The separate [#45 evidence-gate snapshot](hosted-pending/l03-evidence-pr45-gate-pending-20261202T090155Z.json)
records both routine jobs still queued at **10:01:55 CET (09:01:55 UTC)**.
Its source/preview proof passes; its full gate verifier deliberately exits
2 with a pending diagnostic. A source proof is not a CI pass.

The implementation was temporarily based on evidence #45. The required
sequence is complete: #45 integrated into main, #46 retargeted to main with
an unchanged prospective tree, and its expected-head merge produced
`cd3a20ce`. The temporary evidence branch was never an integration destination.
This report is evidence work; it does not become a new implementation or
package producer. #47's own evidence gate remains separate.

## Remaining scope

This is bounded loader validation. The historical Amiga linker-script
provenance or independent replacement, its D03 manifest disposition and
full L04 remain open. No general guest sandbox, new portable package,
physical-device result or broader default-payload licensing clearance is
claimed. Full L03/FPU disposition, private/application adoption and the
remaining roadmap keep their own acceptance gates.
