# Native Linux ARM/Thumb-2 LLVM continuation

## Scope and reconciliation

The continuation starts from `6c50cbb71a1d06813c8eb0a1098c5043a5cd9787`
on both main and master. The [remote inventory](remote-start.json) accounts
for all 133 then-existing heads. PR #55 was already integrated; evidence-only
PR #56 subsequently passed all three routine gates and integrated at
`967d2cd42d8f3afe20ab582e8c6c1451bfbd35e5`. Its accepted, prospective and
actual merge trees equal `6deab6e020e88039983ba7262297d35f511880c0`, and
main/master were synchronized. The [acceptance record](prior-pr56-integration.json)
and [three exact decoded job logs](prior-pr56-acceptance-logs.zip) preserve that
observation. No active branch supplied a
competing ARM provider implementation.

This is the native prerequisite for roadmap **L05-TH**. The existing
`lxthumb2` compiler/backend and Linux syscall runtime are preserved, with
Clang integrated assembly and LLD replacing the implicit GNU final stage.
GNU remains an explicit reference provider. The normal eight-target
aggregate is unchanged. Full browser packaging and broader dependency
policy completion are separate.

## Saved implementation checkpoints

- `5050709489d0555583e96e11dc0ac866407ca572`: reconciled scope and branch inventory.
- `6ed38fefc503b752b9879bc386b862543ef605d2`, tree
  `78d95e916930d168a3471f4bda4ce7c3309a17e7`: initial combined implementation
  in [PR #57](https://github.com/CrispStrobe/cowgol/pull/57).
- `df6ae4a6771300911921699dc05f75292f6f0375`, tree
  `3d845e91e72de7fddfac4e56bb72c7adedc4db4d`: repaired and locally qualified
  ARM page geometry.
- `1c65ff54b1b5a7e1744ac8e2bf360391e270e4b8`, tree
  `4f94a2edf0479e37d7e17a0425f6b1e81afd6ccd`: reconciles the reviewed
  i386 evidence head `5fba538d` from PR #56. The
  [source-equality receipt](source-equality-1c65ff54.json) verifies that all
  58 changed paths are PLAN, the roadmap or prior i386 reports; every
  production, build, test, configuration and workflow file equals `df6ae4a6`.
  PR #56's separate acceptance is recorded above. The
  [prospective merge after its integration](prospective-after-pr56.json)
  still equals this ARM candidate's complete tree exactly.

## Initial clean qualification and review finding

All initial execution/format gates passed on clean `6ed38fef`. Their exact
[source audit](initial-6ed38fef/integration-source-audit.json), receipts and
complete raw archives remain historical after subsequent repairs.

| Gate | Observed result at `6ed38fef` |
| --- | --- |
| ARM image/publication methods | 21 passed |
| Dependency-inventory methods | 25 passed |
| Existing i386 image/publication methods | 18 passed |
| ARM isolated integration | Both methods passed; 201 commands, 46 LLVM fixture executions, 46 GNU reference executions, two maintained selected-consumer methods, six examples built/validated |
| i386 preservation integration | Both methods passed; 202 commands, 46 LLVM fixture executions, 46 GNU reference executions, four maintained selected-consumer methods, six examples built/validated |
| Frozen-source bindings | All 700 copied files match the Git tree in each of four cohorts: 2,800 bindings |

Each target's recovery gate includes three intended failed commands, unchanged
published images and successful recovery. The independent oracles are the
unchanged native `.good` files plus real successful exit status; matching
GNU outputs do not replace them. The initial focused summary preserves its
earlier observation while integration was still running. The completed
integration-source audit is the later observation.

Independent review then found a real gap: the initial ARM driver forced
4 KiB load-page geometry. The actual generated `helloworld` image fails
necessary 16/64 KiB mapping conditions that the historical GNU image satisfies.
The [complete page-size review](page-size-review/README.md) retains the source,
three images, commands, structural verifier and primary contracts. Its
LLD64 KiB experiment fixes the demonstrated layout without increasing this
image's size. QEMU's deprecated page-size option only warns on this 4 KiB
host; it is not evidence of large-page-kernel execution.

The review's source-receipt hash identifies the in-progress cohort snapshot
read at review time. The finalized initial receipts and their hashes are
preserved in the integration-source audit; both retain the same clean Git
source and counterexample assembly/image hashes.

The page-size correction is saved at `df6ae4a6771300911921699dc05f75292f6f0375`,
tree `3d845e91e72de7fddfac4e56bb72c7adedc4db4d`. The new regression fails
against the preceding driver and passes after correction; the
[before/after logs](page-size-review/regression/) retain that distinction.
The initial results above remain bound to their original source.

## Final clean local qualification

The [source audit](final-df6ae4a6/source-audit.json) and
[complete receipt](final-df6ae4a6/receipt.json) bind the following results to
clean `df6ae4a6`. The [raw evidence archive](final-df6ae4a6/raw-evidence.zip)
contains all 685 retained command, source-inventory, image and execution files.
Its SHA-256 is `82567627e1bf3809c72d3ccac09183c4a2b4aac89ce415044ef8492792afcdf2`.

| Gate | Final observed result |
| --- | --- |
| ARM image/publication methods | 23 passed |
| Dependency-inventory methods | 25 passed |
| Existing i386 image/publication methods | 18 passed |
| ARM isolated integration | Both methods passed; 201 commands, including three intended failures and successful recovery |
| Compiler execution | 46 LLVM fixtures and 46 GNU references passed the unchanged expected-output oracles and successful exit checks |
| Selected consumers and examples | Two maintained console methods passed; six examples built and validated |
| Independent load-page geometry | All 98 images (six LLVM examples, 46 LLVM fixtures, 46 GNU fixtures) satisfy 4/16/64 KiB congruence and separate mappings |
| Frozen-source bindings | All 700 copied files match the Git tree in each of two cohorts: 1,400 bindings |

The original frontend/backend/linker/runtime and fixture expectations are
unchanged. No GNU refusal witness is invoked in default production. The
source tree remains clean; actual LLVM/provider hashes and source inventories
are retained. The final correction is ARM-specific; the earlier full i386
integration replay is not relabeled as a later-source run. Current hosted
qualification includes its own i386 preservation gate.

## Completed hosted qualification and implementation integration

The subsequent hosted run exposed a narrower reference-only mismatch:
Ubuntu's GNU output qualified for 4 KiB execution, while the initial test
also required its 16/64 KiB geometry. PR #60 corrected that reference contract
without changing production LLVM's strict three-page-size requirement.
Its final candidate `381e5e9e`, hosted checkout `eea910d4` and PR #57 merge
`43c9e6fc` all have exact tree `172c1402`.

All **19 actual jobs in nine workflows passed**, with **14 skipped placeholders**
excluded. The [completed audit](hosted-381e5e9e/README.md) preserves all 19
successful decoded logs and the original failed ARM log. It independently
verifies the critical ARM archive's GitHub digest, 1,400 exact-source bindings,
201 command stream/status records, 46 LLVM and 46 GNU fixture executions,
52 LLVM image geometries and 46 GNU 4 KiB geometries. Its scope is explicit:
other workflow job/log identities are checked, but their unrelated archives
have not all been independently re-audited here.

The native L05-TH prerequisite is qualified and integrated. Evidence PR #58
still needs reconciliation with the current integration branch, its own
routine checks and an unchanged prospective tree. Full browser packaging,
installed host-tool runtime closure and D03 attribution remain open.
Larger-page kernel and physical-device execution remain unqualified;
package-wide policy satisfaction remains false.

## Historical pending observation at 06:22 UTC

The following is the preserved earlier handoff, before the hosted failure,
reference repair and completed integration recorded above. Its pending state
is historical and does not describe the current implementation.

The [final code review](final-review.md) records no outstanding concrete defect
on exact candidate `df6ae4a6`. The [earlier hosted snapshot](hosted-df6ae4a6-pending.json)
belongs to that superseded head. The [current-head snapshot](hosted-1c65ff54-pending.json),
observed at 06:22 UTC on 3 December 2026, records 12 created actual jobs still
queued and seven dependent jobs not yet created, out of 19 required gates
for reconciled candidate `1c65ff54`. None has failed or passed at that
observation. Superseded ARM runs were cancelled; optional skipped runs are
explicit exclusions. The remaining block is hosted execution, not a local
test failure.

Resume acceptance against this exact current head: require all 19 actual
jobs to succeed, retain their source-bound logs/artifacts, recheck current
reviews and main/master, and confirm the prospective merge tree before
integrating PR #57. The last prospective tree against main `967d2cd4` equals
candidate tree `4f94a2ed` exactly. After implementation integration, retarget
evidence PR #58 from the temporary implementation branch to main, then
require its own actual routine gates. Do not merge the evidence PR into its
temporary base. Skipped, queued, cancelled and absent jobs are not passed
gates; no background completion or future merge is recorded as accomplished.
Full L05-TH browser/worker packaging, other host environments, D03
source/notice attribution and installed host-tool runtime closure remain open.
Package-wide policy satisfaction remains false. Physical-device or actual
large-page-kernel execution is not claimed.
