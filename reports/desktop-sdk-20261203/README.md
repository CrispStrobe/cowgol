# Desktop SDK continuation — 3 December 2026

## Reconciled starting point

The [live intake](intake.json) accounts for all 153 remote branch heads:
133 are ancestors of `main`, and 20 are historical/supplementary branches.
`main` and default `master` were both `009f142671e9c45aab8bb97e9d215f0379c9a0a1`.
PRs #71/#72 were merged and no public PR was open. The 14 inherited
experiments, three superseded checkpoints and two old combination previews
remain preserved without importing obsolete implementation snapshots.

Final evidence `2bcbaee2672bee397e2ffb15e5b67d87291335fc` adds four commits
and 45 report files. Its complete #71/#72 gates, original x86-64 archive,
cross-host comparisons and merge receipts are preserved as a parent of
remote checkpoint `bda13a93166154e69a5c90dd9674c6f4fc5b7f1e`. No compiler,
runtime or provider implementation changed during reconciliation.

## Bounded implementation

The [SDK contract](../../doc/desktop-sdk.md) owns the package format and
consumer interface. This increment adds original-source native SDK creation,
extraction/relocation qualification and separate Apple Silicon/Intel native
Cgen cohorts. Linux x86-64/AArch64 keep their current normal provider.

The local Linux bootstrap-candidate build completed all 64 actions before
the package implementation was frozen. This exploratory result is not the
final SDK or hosted qualification. Package and Apple execution results remain
pending until their source-bound receipts are recorded.

### First real source-copy failure

The [first local receipt](initial-source-copy-failure.json) and
[diagnostic](initial-source-copy-failure.log) bind an early refusal to public
producer `8ae366202b6451b27bf1bc5071ea717808dd8211`. No compiler build or
consumer execution occurred: the all-regular-source assumption rejected the
retained `third_party/musashi/example/m68k.h` symlink. That directory has eight
tracked relative links to retained in-repository Musashi sources.

The repair preserves literal Git symlink blobs and modes in the source
inventory and copied checkout, verifies their targets remain inside the
checkout, and retains link-edit/escape failure controls. It does not remove
optional sources or admit links into the distributed SDK payload. All payload
files remain regular and independently hashed. The corrected candidate needs
its own complete local and hosted qualification; the first refusal is not
relabeled as a successful run.

### First real package-build failure

The [second local receipt](initial-build-goal-failure.json) and
[build diagnostic](initial-build-goal-failure.log) bind the next refusal to
public producer `38145101bc9c3b001fc88a8bfa2bd8b078d48d93`. Its copied
source preserves and verifies all eight retained links, but Ninja rejects
the producer's `src/cowfe+cowfe-for-cgen-with-ncgen` goal before compilation.
The producer now requests the actual `src/cowfe/+cowfe-for-cgen-with-ncgen`
graph spelling, consistently for all four stages and both generations.
This is a build invocation repair; fixed-point and consumer checks remain
unchanged. The corrected candidate requires a fresh complete execution.

Independent image review also found that the standalone consumer omitted
`LC_LAZY_LOAD_DYLIB` from its macOS dependency checks. The repair accounts for
that command alongside normal, weak, re-exported and upward dylib loads. A
separate synthetic image retains the valid system library and entry point,
adds a foreign lazy dependency, and verifies refusal. This is a rejection
control, not evidence of execution on a Mac.

### First extracted-suite reference failure

The [third local receipt](initial-reference-newline-failure.json) binds the
first complete package builds to `c54e7b9ebb2ac3ea5a957bbcf5b0e756c5881ffe`.
All four bootstrap fixed points matched; both 737,255-byte archives have
SHA-256 `95145d4cdf5b1b94370f677ba85ea9b0998b5e67bda089bca13f36e940586185`.
After extraction and producer hiding, Hello and 33 suite fixtures passed.
`nested-calls` then returned zero, empty stderr and `result=10: yes` with
LF; its retained `.good` is the only suite reference using CRLF. The owning
native suite compares with `diff -u -w`, and the EM harness already converts
reference CRLF to LF. The two new native harnesses now apply only that
reference conversion, record raw and expected hashes, and retain exact
actual stdout, zero status and empty stderr checks. The original failed
receipt remains a partial run; controls and relocation were not reached.

### First hosted Intel source result and SDK selection failure

The complete local Linux cohort then passed on `f0d6fe41`: 39 focused
methods, 51 native executions, all 46 suite fixtures, ten controls and
extraction/relocation with the producer hidden. The
[original archive and complete evidence](https://github.com/CrispStrobe/cowgol/tree/1367dc3a441f046c79c20b08b9bfb8645cb0f096/reports/desktop-sdk-20261203/evidence)
remain bound to that source.

The [first Intel macOS desktop job](https://github.com/CrispStrobe/cowgol/actions/runs/47174042989/job/144494920779)
tested merge preview `bd39429589459c7e322b3b094ad345795d1ad1b1`, whose tree
equals `f0d6fe41`'s `af8b94c346d2ae3291ecf653167587430f0746d0`. Its actual
Apple source cohort passed all four bootstrap fixed points and 46 native
fixtures. The subsequent existing file-runtime test setup failed before any
method ran: the selected absolute Xcode Clang path could not find `stdlib.h`
without the macOS SDK path. The source harness had supplied `SDKROOT` only
inside its child environment. No extracted SDK consumer ran in that job.

The workflow now exports the selected SDK for those existing runtime tests,
and gives that test cohort its own step. The standalone consumer separately
selects and protects its installed macOS SDK, supplies `-isysroot` explicitly,
and rechecks its settings before publication. It continues to ignore ambient
`SDKROOT`; C emission and package verification need no C provider or SDK.
The failed overall job remains a failure despite its successful source
cohort. The corrected candidate requires complete fresh qualification.

### Hosted test-path portability failure

The repaired `2aee6396` candidate passed the complete local Linux SDK cohort
and 43 focused methods. Its [Intel macOS control job](https://github.com/CrispStrobe/cowgol/actions/runs/47180565553/job/144518350728)
then exposed a test expectation error: the fake Apple compiler compared the
literal SDK path under `/var` with the driver's correctly resolved path
under `/private/var`. Five Apple and 12 producer methods passed; the driver
suite ran 26 methods with four assertion failures across two methods. The
source, runtime and extracted SDK stages were not reached, and no artifact
was uploaded. The full job log and exact source/preview identities are kept
separately with the failed-attempt evidence.

Only the fake compiler's expected path changes to its resolved spelling.
The existing positive test now returns an SDK path through a symlinked
parent, reproducing the distinction on Linux as well. That witness fails
with the old expectation; all 26 driver methods pass after the correction.
The production driver remains byte-identical to `2aee6396`. The new source
still requires its own complete hosted gate.

The initial path-based gate review selects 18 existing actual jobs across
eight workflows, plus the four new desktop jobs. Recompute the final source
diff before integration. Keep queued/cancelled/skipped jobs distinct from
successful runs, inspect current reviews and require the prospective merge
tree to preserve the qualified implementation. Do not reuse #71's fixed
42-job audit for this different change.

Versioned releases, Windows native providers, full-EM/browser delivery,
installed-tool runtime closure and downstream adoption remain separate work.
