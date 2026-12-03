# EM output publication continuation — 3 December 2026

## Result and exact producer

Implementation [PR #63](https://github.com/CrispStrobe/cowgol/pull/63) repairs
observed data loss in the additive ACK EM driver. Frozen producer
`07d4da5f9685dd24ec078570253216a14853fe27`, tree
`acfad81979c01766190adaec6d5d634ddeeb65e1`, passes a clean four-stage compiler
rebuild, all **46 focused methods with zero skips**, and **7 static checks plus
144 real executions**. All 48 emitted EM module hashes and every static/runtime
result equal the immutable #62 baseline. The completed
[hosted audit](hosted-07d4da5f/README.md) now also verifies all 18 selected jobs
and 23 original archives for this exact frozen tree. The reconciled producer
`f27bff83`, tree `650ef031`, incorporates integrated #62 and #59; its fresh
current-head hosted integration gates remain separate.

The [final invocation](final-invocation.json) binds complete commands,
timestamps, tool hashes and source equality. All **2,460 tracked blobs** match
before and after qualification; the checkout stays clean and all seven recorded
compiler/runner executables remain unchanged. The [semantic report](final-semantic-report.json),
[baseline comparison](final-comparison.json) and [independent review](independent-review.json)
retain their exact scopes. This evidence commit does not replace the producer.

## Reconciliation and incremental checkpoints

This SC04 continuation starts from interoperability PR #62,
`2f9e77d99e1a20bd4722832bc336762b46370e64`, tree `9ab3bd483c2365fa89efbda64a21dc9c8beb8f98`.
It preserves integrated direct EM44 #61, ARM LLVM #57/#60, and #62's extra ACK
inputs and bidirectional call fixture. Main/master were `f4311ec3` at inspection.
The shared roadmap in #59 was reviewed, not recreated. Supplementary ARM
evidence #58 remains a separate draft on its older prerequisite branch.

The [starting inventory](remote-start.json) accounts for all **139 remote heads**.
The [later hosted/ancestry review](hosted-review-094409.json) observes #59 advancing
to `365afbd3`. Historical experiments/evidence remain preserved. A temporary
prerequisite branch is not an integration destination.

| Remote checkpoint | Purpose |
| --- | --- |
| `aa874d9c` | Reconciliation, bounded scope and independent original failure controls. |
| `c26eedfc` | Private workspaces, staged publication and complete image validation. |
| `dfa8a964` | Cowgol include protection, rollback recovery, focused tests and CI. |
| `07d4da5f` | Actual C/readable-EM dependencies, compact-unit handoff and final controls. |

## Reproduced defects and repair

The original [eight-control receipt](before.json) binds the original driver.
The preserved [probe](reproduce.py) shows real ACK deleting existing output on
an unresolved external and overwriting unrelated `program.k`. Controlled
providers also exposed partial/invalid output replacing published EM, accepted
truncated load images, and early `--emit-em` publication. The initially
installed ACK's identity is not inferred from its adjacent mutable checkout.

The driver now builds in private workspaces and validates full EM44 and ACK
static i386 layouts before publishing. ACK's optional ELF symbols/sections are
preserved. These are structural checks, not instruction verification. Both
requested files are staged before either changes. Each replacement is atomic;
ordinary rename errors roll back earlier replacements, and a failed rollback
retains original bytes with a reported recovery path. The pair is not a
crash-atomic transaction across files or volumes.

Explicit inputs/providers, selected ACK installation files, symlink/hardlink
aliases and distinct outputs are protected. Complete frontend traces protect
actual Cowgol includes beyond the diagnostic excerpt. ACK compiles C and
conditionally preprocessed readable EM once to `.k`, records actual macro-selected
and transitive includes, then links those exact compact bytes. No second source
parser was added. Source ingress is `.c`/`.e`, plus compiled `.k`/`.m`/`.o`/`.a`;
other source languages require dependency contracts. Control characters in both
lexical and resolved output paths are rejected because supplier traces are line based.

## Local acceptance

ACK was rebuilt from workflow pin
[`13eee468bcae3f8374efb3413ed8f4cd4b340a1b`](https://github.com/CrispStrobe/ack/tree/13eee468bcae3f8374efb3413ed8f4cd4b340a1b),
with `PLATS = em44 linux386`. Its [source comparison](ack-source-equality.json)
checks all **9,618 tracked blobs**, permitting only that Makefile configuration.
The archive preserves the 2,377-action build log and 166 staging-file identities.
Local providers include Python 3.12.16, Clang 19.1.7, Ninja 1.12.1 and QEMU i386
10.0.13; exact recorded executables and commands belong to the receipts.

| Gate | Actual result |
| --- | --- |
| Four Cowgol host EM stages in a detached frozen worktree | 53 build actions, success. |
| Independent image regressions | 14 methods passed. |
| Publication/dependency/provider/rollback regressions | 32 passed; all real-tool probes selected. |
| Focused skips/failures | Zero / zero. |
| Backend code-shape checks | Seven passed. |
| EM44 interpreter | 48 programs passed. |
| Linux i386 through QEMU | The same 48 programs passed. |
| Optimized Linux i386 through QEMU | The same 48 programs passed. |
| Baseline preservation | All 48 EM SHA-256 values and all static/runtime records unchanged. |

The 48 programs are the unchanged 46-program native fixture list plus EM edge
and mixed Cowgol/C fixtures. Exact output and successful completion are required.
The dedicated workflow selects both real ACK and freshly built Cowgol stages
for focused tests; the new validator is included in its path filter.

Historical attempts remain explicit in the archive. An older ACK installation
passed 48 EM44 executions but failed all 96 i386 attempts because it lacked
that platform description. The initial pinned build stopped on missing
libconfig pkg-config setup; the subsequent configured build and replay pass.
Neither earlier attempt is relabeled.

The unmodified historical probe was replayed on the frozen candidate. Five ACK
controls still exercise their intended paths; three old fake-compiler cases
now stop at the required opened-source trace before their originally named
later stages. [The scope note](final-probe-scope.json) preserves that limitation.
The current 32-method suite independently exercises the later-stage failures.

## Preserved local evidence and original queue snapshot

The [local archive](local-qualification.tar.gz) contains all 37 retained raw
logs, receipts, supplier identities, historical attempts and interop fixtures.
The [manifest](archive-manifest.json) records every member's size and SHA-256
and the complete archive digest. Historical receipts retain their own producers.

At **09:44:09 UTC / 10:44:09 Berlin**, the final producer's nine selected hosted
workflows require **18 actual jobs**: eleven queued and seven dependent jobs
not yet materialized. Fourteen skipped opt-in placeholders are excluded. Head
and synthetic PR merge both have tree `acfad819`. This snapshot is not a live
merge authorization. #62 has its own remaining gates; #59's three routine jobs
are queued, and #58's earlier passes belong to its older evidence tree.

The subsequent [hosted completion and reconciliation record](hosted-07d4da5f/README.md)
retains this original queue snapshot without treating it as current status.
#62 integrated into master at `6b3572c5`; #59 integrated into main at `5afb28f2`.
PR #63 is now retargeted to main, with both histories preserved in `f27bff83`.
Its [source comparison](hosted-07d4da5f/integration-source-equality.json) proves
that only five Markdown files differ from the audited frozen producer. Fresh
selected jobs and prospective-tree verification remain required for that
changed combined tree. Never merge #63 into a temporary task-branch base.
The separate evidence/tracker branch retains its own routine checks.

The bounded repair is implemented, with local and hosted qualification of the
frozen producer complete. Broader SC04 provider/
package reproducibility, browser EM ingress, wide integers, application adoption
and dependency closure remain open. Package-wide policy satisfaction remains false.
