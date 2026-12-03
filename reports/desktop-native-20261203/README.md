# pc86 integrity and Linux ARM64 continuation

[The current qualification record](qualification/README.md) contains completed
local native and hosted AArch64/EM audits for frozen implementation `6ebaaa29`.
The intake and first-checkpoint observations below retain their original scope.

## Source intake and saved checkpoints

The continuation first read PLAN and the owning native-host/EM roadmaps, then
reconciled the current branches and PRs. Main contained EM22 backend #66 and
file-runtime repair #69 at `22204bb6e8a3c0590780bb56f2b40b8851bf8fe7`;
default master was still `0d6d861b` and was fast-forwarded to the same main
commit, with an expected-head lease and no force. The new candidate preserves
the histories of Cgen repair #68, pc86 proposal #70 and saved Cgen evidence.
It does not indiscriminately import old experimental branches.

| Checkpoint | Meaning |
| --- | --- |
| `c5b434bbe3e6ed4f769472b84200d1b272038302`, tree `ab75d2f6` | Remote reconciliation of main, #68, #70 and evidence `583cbc1c`; no new acceptance claim. |
| `a198edd7560d48ad0ccd93809285cb869be4e6fd`, tree `6990259c` | Remote Linux ARM64 gate and pc86 process-observation repair. |

GitHub API publication preserves the exact local trees; API-created commits
have their own identities. The [branch inventory](remote-start.json) is a
dated observation after the initial checkpoint, not a future ref-update lease.

## Preserved Cgen qualification

[The completed #68 audit](pr68-completed/README.md) records all 41 required
actual jobs across 13 selected workflows at head `928a6aa5`, preview
`7ea6af05`, tree `19f1bbff`. Seven full logs are checked against those source
identities; the other 34 jobs are explicitly API-state evidence. Both hosted
four-stage fixed points match the checked-in bootstrap hashes. Independent
fresh normal and explicit-reference Cgen runs each pass three methods.
Original queue snapshots and environmental failures are retained unchanged.
These are results for that source, not a substitute for the new combined gate.

## Reproduced pc86 defects and repairs

The original #70 runner accepted a complete console frame despite an emulator
diagnostic or nonzero host status. It also discarded stdout left for pipe
draining after the halt marker. Independent child processes reproduce those
false passes; their [original failures](pc86-boundaries/negative-controls.log)
and [repaired results](pc86-boundaries/runner-pass.log) are retained.
The runner now drains both streams, rejects diagnostics, genuine failed
exits and trailing output, requires the real boot frame, bounds captured
output and the observation deadline, and reaps its own process session.
Nine focused methods exercise actual child processes without compiler-derived
expected values.

The original image validator allowed a complete boot image plus another
64 KiB, although ACK loads both in one segment. More precisely, the loader
increments its 16-bit sector pointer by 512 before its unsigned comparison
with `enddata`. A whole image at or above `0xfe00` can wrap before finishing.
The new check requires more than one boot sector and strictly fewer than
`0xfe00` bytes, retaining the boot signature check. It makes no BSS/stack
capacity claim.

[Real loader probes](pc86-boundaries/boot-bound/results.json) use a fresh ACK
build pinned to `13eee468bcae3f8374efb3413ed8f4cd4b340a1b` and independently
assembled minimal programs. Actual 64,512- and 65,022-byte files reach
`Running.` and `Halted.`; 65,024- and 65,026-byte files keep loading sectors,
never reach the program and are stopped by the observer's output bound.
The requested odd 65,023-byte case is rounded to 65,024 by ACK and fails too.
All source specimens, emitted images, console bytes, commands and hashes are
preserved alongside the report.

## Linux ARM64 gate

The native workflow retains its `linux-native` x86_64 check and adds
`linux-native-arm64` on `ubuntu-24.04-arm`. Both use the same test steps.
Observed Linux architecture, Actions runner architecture and selected
Clang/LLD/static-musl architecture must agree. Receipts retain source, host,
provider/runtime content identities and copied-source inventories, with
separate artifact names per architecture.

[The local gate validation](arm-gate-local/arm-gate-validation.json) belongs
to local `ee0ab68d`, tree `7565cf12`: the actual x64 provider preflight and
one graph/profile integration method pass, and all three wrong-architecture
controls reject. That local result is not ARM64 execution evidence. The new
hosted ARM64 job has since passed on frozen `6ebaaa29`; its downloaded artifact
and source-bound audit are retained in the current qualification record.
The complete normal native suite is retained without weaker expectations.

## Acceptance and next work

The combined candidate requires its applicable native, EM44/EM22/pc86,
original-source/fixed-point and portable-consumer hosted jobs, including the
new native ARM64 cohort. Failed, queued and skipped jobs are not passed gates.
Current review and prospective-tree equality remain integration checks.

Desktop SDK extraction/relocation, native Apple Silicon, Windows x64/ARM64,
versioned releases, full-EM browser delivery and broader dependency closure
remain separate tasks. pc86 has no filesystem; its file fixture remains an
explicit destination exclusion. Default payload policy satisfaction remains
false. No new runtime or external provider revision is selected here.
