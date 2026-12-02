# Cowgol branch and integration audit — 2 December 2026

## Latest resumption: L03a integration and recovered evidence

The [resumption-start snapshot](resumption-start.json) accounts for **115
live branch heads**, all matching fetched object identities, at **09:44:41
CET (08:44:41 UTC)**. Main was `e39beb6e`, master was `64bd82ae`, and the
saved `work/l04a-amiga-loader-20261202` branch was the only added name since
the earlier 114-head audit. Its loader work remains separate from this report.

The snapshot classifies 94 integrated ancestors, fourteen retained historical
experiments, three superseded checkpoints, two active continuations and two
qualification previews. #45 was the only open PR; its then-observed head/base
remain frozen in the snapshot. No branch was deleted or imported merely
because it existed. Re-read live refs before any update.

L03a #44 had already merged at `e39beb6e` when this audit resumed. The
[completed combined-tree audit](../l03-musashi-20261201/hosted-ea63ea65/README.md)
now independently verifies all six actual successful jobs and five archives
for `ea63ea65`, tree `ee6fec74`, and proves the final merge kept that exact
tree. The audit was completed after integration; the pending observations
below and original `d835a547` results are not relabeled.

Interrupted #45 reconciliation and local documentation were recovered at
remote checkpoint `d03f99c3` before further edits. #45 is reconciled with
merged main and retargeted to main; its own routine checks and unchanged
prospective-tree gate remain required. Full L03/FPU disposition, D03 source/
distribution closure, private corpus/application adoption and portable or
physical-device qualification remain separate.

## Earlier continuation checkpoint (06:26 CET)

Evidence **#43 then #38 is integrated**, each after both actual routine jobs
passed and its prospective tree was verified unchanged. Main and master
were rechecked at `64bd82ae8156ea3c63979fe0939800cb17a6609b` on
**2 December, 06:26:23 CET (05:26:23 UTC)**. The
[new source-bound receipt](evidence-integration/README.md) preserves the four
complete decoded job logs and metadata, immutable commit objects, exact
merge trees and another live **114-branch** inventory. No branch names
were added or removed; the only changes from this session's initial
inventory were main/master and the L03a implementation head.

L03a #44 is reconciled at published `ea63ea65`, tree `ee6fec74`. Its complete
six-job/five-archive hosted gate remains pending at this checkpoint. The
fresh local replay passed on local-only merge `9f6455b3`, with the same tree
and parents, and retains that exact identity. Original `d835a547` hosted
results remain unchanged. Evidence #45 follows its implementation and
retains its own routine checks; broad L03 and D03 disposition remain open.

The audit below is the preserved earlier snapshot, before #42/#39 and
their evidence integrated. Its source identities and analysis are historical.

## Initial 2 December snapshot

The direct `git ls-remote --heads origin` inventory contains **114 heads**, all matching the fresh clone. Both `main` and `master` were `fac19bb8b3764a73710ee8bad70bc99a98dc995c`. This is a frozen read-only observation, not a future ref-update lease.

## Reconciliation

- 89 branch heads are ancestors of main.
- Six heads are the active implementation/evidence PRs #38, #39, #42, #43, #44 and #45.
- Fourteen are retained historical experiments dated 2017–2024.
- Three are already-reviewed superseded checkpoints (`fix/corpus-gaps-20261128`, `work/arithmetic-checkpoint-20261129`, `work/avr-fixture-checkpoint-20261129`); see `reports/plan-execution-20261130/README.md` for their integrated replacement details.
- Two are preserved combined qualification preview commits; all of each preview's original input parents are ancestors of current main.
- **No unaccounted recent branch remains.** The increase from the previous 112-head audit is the L03 implementation/evidence pair.

There is no tracked `AGENTS.md` in this repository and no `AGENTS.md` in its ancestor directories. The applicable plan/roadmap requires scoped branches, incremental remote saving, exact-source qualification, preservation of earlier results and no skipped/pending-as-passed claims.

## Implementation and evidence ownership at the initial audit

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
