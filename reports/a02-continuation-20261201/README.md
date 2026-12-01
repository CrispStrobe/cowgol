# A02 adoption continuation, 1 December 2026

This continues PR #31 after the integrated D02, C01 and tracker work on
`main`. The native and reusable CP/M compiler package use the owned 8080
assembler by default; explicit zmac comparisons and the existing Z80 path
remain available. This record distinguishes the public package from the
separate private contextual-corpus migration and actual application adoption.

**Integrated:** PR #31 merged into `main` at
`34603dff8887640e08660158749fcf05d1fc3e71` after all **40 required hosted jobs**
passed. A fresh fetch verifies the merge has exactly qualified tree
`8c414a5426a0617c46b7fb57a1e4281c5241a4f7`.
The [integration receipt](integration.json) preserves the checked refs,
parents, source identity and review/gate status.

## Source reconciliation

| Identity | Revision |
| --- | --- |
| Main inspected before continuation | `15ccd57b58f3b4e3ba11a8f97cee9efea8f1483d` |
| Default master inspected | `f765aee981d6387f9e6e79b0149f9354ba87bd84` |
| Original A02 implementation | `cc456c928877844dd250482ab9077f41b03e1698` |
| Published reconciled implementation | `9c21122efbbd1eefd72754122386c40f21121d90` |
| Reconciled implementation tree | `8c414a5426a0617c46b7fb57a1e4281c5241a4f7` |
| Actual hosted prospective-main producer | `f1d080d83452ab06653d285548254abd1c0a1bc2` |
| Completed main integration | `34603dff8887640e08660158749fcf05d1fc3e71` |
| Pinned CP/M machine | `7ae919fdd9c88901617d0379bb537152154868de` |

PR #31 was retargeted and merged into `main`. Its temporary prerequisite branch is no
longer an integration destination. The sole merge conflict was a comment
about the number of selected package-builder targets; both implementations
and original parent histories are preserved. Remote publication verified the
exact tree and used an expected-head, non-forced branch update.

The [refreshed inventory](remote-branches.json) records 99 branches after the
first continuation checkpoint. The two A02 branches contain the current
work. The three older non-ancestor checkpoints remain superseded as recorded
in the existing plan-execution report; the two combined-preview branches add
historical qualification/preview commits rather than missing production work.
The inherited historical experiment branches are retained. The other recent
scoped implementation and tracker branches are already ancestors of main.

## Fresh local qualification

The [machine-readable receipt](local-qualification.json) binds these results
to the clean published reconciled source. No source changed during either
package build. The compiler inputs are regenerated from original Cowgol
source using Emscripten 3.1.64.

| Gate | Observed result |
| --- | --- |
| Two independent original-source builds | All 30 files, including the manifest, byte-identical |
| Trusted input inventory | 801 original source files and 29 prepared inputs |
| Independent prepared-source rebuild | All 28 payload files byte-identical |
| Package corruption controls | 18 passed |
| Original-source comparison controls | 4 passed |
| Failed-publication controls | 7 passed |
| Compiler/board host controls | 45 passed |
| Corrected BIOS vector controls | 4 passed |
| Owned assembler regression methods | 33 passed |
| Native CP/M 8080, Z80 and DOS methods | 13 passed |
| Independent native reference programs | 16 actual COM images |

All actual portable hosts used the same package and native-reference
manifest. Main/page and worker receipts are equal, and the 21 common
execution receipts are byte-for-byte equal across the four environments.
They retain independently expected console/file/completion results,
explicit native and packaged zmac comparisons, frontend/assembler failures,
input snapshots, BIOS controls and fresh worker state.

| Local Linux environment | Main/page executions | Worker executions |
| --- | ---: | ---: |
| Node 24.22.3 | 21 | 21 |
| Chromium 151.0.7922.34 | 23 | 23 |
| Firefox 153.0 | 23 | 23 |
| WebKit 26.5 | 23 | 23 |

The total is 180 compile-and-run executions, plus four successful fresh-worker
recoveries after cancellation following guest entry. Parent event loops remain
responsive, and no test was skipped. The browser libraries were supplied
through private loader paths, so the system library-cache preflight was
bypassed; the actual browsers and all scenarios executed. This is Linux
evidence, not native Safari or physical hardware qualification.

The initial local attempt failed because the relocated Bison could not find
its m4 subprocess. Setting the explicit `M4` path fixed the environment;
the failed log is retained, and no production code or assertion changed.

## Preserved artifacts

- [Complete local raw receipts and logs](local-receipts.zip), with source and
  SHA-256 bindings in the qualification receipt.
- [Exact compiler package](cowgol-cpm-wasm-tools.zip), including manifests,
  prepared-source archive, the owned assembler, the retained Z80/reference
  assembler and all required notices.
- [Independent native reference programs](native-reference-programs.zip).
- [Original-head hosted review and inventory](original-hosted-receipts.zip).
  The original stacked tree completed 40/40 required hosted jobs; fourteen
  downloaded archives passed GitHub size/digest checks, all three original
  packages were identical, and six consumer hosts passed 264 executions plus
  the producer's separate 42 executions. These are historical source-bound
  results, not a substitute for the reconciled tree's fresh hosted gates.

## Fresh hosted qualification and integration

All **40/40 required jobs across 12 workflows** passed on reconciled head
`9c21122e`. The actual prospective-main producer is `f1d080d8`; its tree is
identical to both the reviewed head and the completed merge. Superseded
synchronization/retarget cancellation races remain in the raw snapshot and
are excluded from the final successful run selection.

The [hosted qualification record](hosted-qualification.json) and
[complete hosted receipts](hosted-final-receipts.zip) retain the run/job/step
inventories, source-checkout logs, artifact IDs/digests, tool/host identities,
execution receipts, package comparisons and reproducible audit script.
Seventeen downloaded archives independently pass their GitHub SHA-256 and
size checks. The CP/M producer and both Linux/macOS original-source packages
match in all 30 files. All 28 compiler/runtime/notice payload files also match
the original A02 package; the reconciled source changes only the provenance
manifest and prepared archive identities.

The six consumer environments pass 264 executions, and the producer passes
42 separately recorded executions. Seven fresh-worker recoveries are counted
separately. The 21 common execution records agree across hosts. Both CP/M
native catalog images match explicit-zmac references; all three CP/M/DOS
catalog packages pass their catalog and digest contracts.

The final head/base refs and empty review/thread inventories were refreshed
before the expected-head merge. A direct remote fetch afterwards confirms
the exact qualified tree. Post-merge repeats are separate observations.
The private corpus work migrates the contextual 8080 adapter and preserves
historical source/oracle identities; its implementation and results stay in
the private corpus repository.

## Remaining work

P02 actual Brickwright worker/assets adoption, A03 Z80 replacement, remaining
D02 optional-reference distribution and D03 package/SDK attribution remain
open. `defaultPayloadPolicySatisfied` remains false. The private corpus
increment does not turn the existing Z80-only contextual cohorts into 8080
coverage or establish physical-board execution.

The [next A03 scope survey](a03-next-scope.md) records the required emitted
syntax, branch relaxation, unsigned DWORD and indexed-operand contracts,
provenance, consumer inventory and independent tests. It is an implementation
plan, not an implemented Z80 replacement.
