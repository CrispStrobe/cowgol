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

The initial path-based gate review selects 18 existing actual jobs across
eight workflows, plus the four new desktop jobs. Recompute the final source
diff before integration. Keep queued/cancelled/skipped jobs distinct from
successful runs, inspect current reviews and require the prospective merge
tree to preserve the qualified implementation. Do not reuse #71's fixed
42-job audit for this different change.

Versioned releases, Windows native providers, full-EM/browser delivery,
installed-tool runtime closure and downstream adoption remain separate work.
