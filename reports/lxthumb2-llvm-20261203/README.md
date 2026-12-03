# Native Linux ARM/Thumb-2 LLVM continuation

## Scope and reconciliation

The continuation starts from `6c50cbb71a1d06813c8eb0a1098c5043a5cd9787`
on both main and master. The [remote inventory](remote-start.json) accounts
for all 133 then-existing heads. PR #55 was already integrated; evidence-only
PR #56 retains its independent routine gates. No active branch supplied a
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

The page-size correction and fresh producer qualification are in progress.
Do not treat the initial passes as qualification of the missing compatibility
behavior, or relabel them as results for a later source revision.

## Remaining gates and limits

Actual current-head hosted jobs, code review and the prospective merge tree
remain required before integration. Skipped/queued jobs are not passed gates.
Full L05-TH browser/worker packaging, other host environments, D03
source/notice attribution and installed host-tool runtime closure remain open.
Package-wide policy satisfaction remains false. Physical-device or actual
large-page-kernel execution is not claimed.
