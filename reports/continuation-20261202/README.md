# Cowgol branch and integration audit — 2 December 2026

The direct `git ls-remote --heads origin` inventory contains **114 heads**, all matching the fresh clone. Both `main` and `master` were `fac19bb8b3764a73710ee8bad70bc99a98dc995c`. This is a frozen read-only observation, not a future ref-update lease.

## Reconciliation

- 89 branch heads are ancestors of main.
- Six heads are the active implementation/evidence PRs #38, #39, #42, #43, #44 and #45.
- Fourteen are retained historical experiments dated 2017–2024.
- Three are already-reviewed superseded checkpoints (`fix/corpus-gaps-20261128`, `work/arithmetic-checkpoint-20261129`, `work/avr-fixture-checkpoint-20261129`); see `reports/plan-execution-20261130/README.md` for their integrated replacement details.
- Two are preserved combined qualification preview commits; all of each preview's original input parents are ancestors of current main.
- **No unaccounted recent branch remains.** The increase from the previous 112-head audit is the L03 implementation/evidence pair.

There is no tracked `AGENTS.md` in this repository and no `AGENTS.md` in its ancestor directories. The applicable plan/roadmap requires scoped branches, incremental remote saving, exact-source qualification, preservation of earlier results and no skipped/pending-as-passed claims.

## Current implementation and evidence ownership

| PR | Head | Role |
| --- | --- | --- |
| #42 | `b63d07e854d23d0114c4dcfaa9c353384c00f96d` | A04b optional uz80as and shared native oracle repairs |
| #39 | `ae3deba4648814b73a88e5cf06e1be4ff23711f7` | A03 Z80 corpus compatibility, already incorporating #42 |
| #38 | `17f312a0a74553cce52dc034c0d2b75e3f95ecfc` | A03 immutable evidence and PLAN continuation |
| #43 | `c07559a1ed101fb9f460955e8868ffb3256e7ebe` | A04b immutable evidence and PLAN/roadmap continuation, based on the earlier #42 path repair |
| #44 | `d835a5478a81dd07cfb157f1e59058170dfd0c93` | Separate Musashi 68000 source-isolation implementation |
| #45 | `e4fa5dd60040931c314252eaa51bc1f41df6fd2e` | L03 immutable evidence and PLAN/roadmap continuation |

## Integration analysis

All seven tested pairwise `git merge-tree --write-tree` probes merge without conflicts. In particular, **#38 and #43 do not currently have a textual PLAN conflict**: their edits are in separate sections. Both merge cleanly with #39, and #44's implementation files are independent of #39/#42. See the saved prospective-merge JSON for exact input and output tree identities.

1. Verify and integrate #42 first. Its prospective tree on current main is its qualified implementation tree, `e8b1e729c555fe6340587957afe4b22f52e0ed7a`.
2. Retarget #39 to main, then verify the exact prospective tree remains `2de1d5fe278dcfb4fd41b7463dce557d263bad5d`. The merge-tree probe of #42 and #39 already gives that tree. New documentation must not enter main between these two integrations and change the already-qualified combined candidate.
3. Reconcile #38/#43 evidence with resulting main, preserving both histories and all original producer bindings. Ordinary merges preserve the newer shared process-group repair even though #43 itself was based on the older `ca61f98f` implementation. Integrate their applicable routine checks; documentation changes do not become new product producer claims. No expanded compiler matrix is needed solely because frozen evidence is added.
4. Reconcile #44 once against this stabilized main, publish that combined head and run its six declared actual hosted gates once. Its old six green jobs are exact evidence for the original tree; the new prospective tree has both A03/A04 and L03 changes and must satisfy the stated combined-tree gate. Finally reconcile/retarget #45 and require its routine evidence checks.
5. Preserve source-specific historical queue/failure receipts. Update current PLAN/task-card statements and add integration receipts, rather than relabeling historical source-bound evidence. Keep `defaultPayloadPolicySatisfied=false`, downstream application adoption and full FPU/package disposition open.

This audit did not mutate branches, PRs or the shared working tree. It only read refs/files and computed unreferenced merge trees. CI/artifact verification is performed by the separate gate audits.
