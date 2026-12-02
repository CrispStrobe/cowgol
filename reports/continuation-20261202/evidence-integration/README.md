# Evidence integration and L03a continuation — 2 December 2026

**A04b evidence #43 and A03 evidence #38 are integrated with their exact
qualified trees.** Both evidence candidates passed the two applicable
actual routine jobs, `build-linux` and `cgen-host`. Complete decoded logs,
job/step metadata and immutable commit objects independently bind those
results to the source trees below. Optional skipped workflows/jobs are
excluded, never counted as passes.

## Qualified source and integration identities

| PR | Qualified head | Actual hosted checkout | Qualified and merged tree | Integration |
| --- | --- | --- | --- | --- |
| [#43](https://github.com/CrispStrobe/cowgol/pull/43) | `737f653791446df2dbd960c9025abe7f6d3b6954` | `04e950fb6e8e79387aed23b9d254deb1120ff90f` | `1d51a5c1e66e68a3b1839ff09aab5cf28fbddb09` | `e7552472e5098ce60e9814f1593535bb37a78022` |
| [#38](https://github.com/CrispStrobe/cowgol/pull/38) | `05de4917d4318c8f1a19c85fa66bc26f826ed17a` | `e68f3b205b89facd7124717cc116ae69ee5ce04f` | `8feffe80e8bd2cee5ef7a3304838f8539eb89624` | `64bd82ae8156ea3c63979fe0939800cb17a6609b` |

The #43 merge preserves prior main `91be4e4a` and qualified `737f6537` as
its two parents. #38 qualified while stacked on frozen #43, then retargeted
to main after #43 integrated. Its final merge preserves `e7552472` and
qualified `05de4917` as its two parents. Both prospective trees were checked
before integration and the actual merge objects preserve those exact trees.
No merge was made into the temporary prerequisite branch.

| PR | Actual job | Result |
| --- | --- | --- |
| #43 | [build-linux, 143123407542](https://github.com/CrispStrobe/cowgol/actions/runs/46782324771/job/143123407542) | Passed, including every returned job step |
| #43 | [cgen-host, 143123410257](https://github.com/CrispStrobe/cowgol/actions/runs/46782324653/job/143123410257) | Passed, including every returned job step |
| #38 | [build-linux, 143124625570](https://github.com/CrispStrobe/cowgol/actions/runs/46782680864/job/143124625570) | Passed, including every returned job step |
| #38 | [cgen-host, 143124627646](https://github.com/CrispStrobe/cowgol/actions/runs/46782680872/job/143124627646) | Passed, including every returned job step |

The preserved API snapshot predates integration and retains the descriptions
and temporary bases observed then, including #38's stale description. The
later merge objects and [integration receipt](integration-receipt.json)
record the completed integrations separately. The legacy combined-status
endpoint returned no statuses; it was not used as a substitute for actual
workflow/job/step evidence.

## Branch recheck

At **06:26:23 CET (05:26:23 UTC)**, a fresh `git ls-remote --heads origin`
returned **114 heads**, the same names as this session's initial inventory.
Main and master both named `64bd82ae8156ea3c63979fe0939800cb17a6609b`.
The only changed heads were main, master and
`work/l03-musashi-68000-20261201`; no unaccounted new or deleted branch was
found. Ninety-three current branch heads are ancestors of that integrated
main. Historical experiments and superseded checkpoints are retained.

[The live snapshot](remote-branches-recheck.json) and
[comparison with the session's initial inventory](branch-reconciliation.json)
preserve every name, SHA and ancestry result. The initial inventory is
retained as `remote-start.json.gz`. These observations are not future
ref-update leases and do not claim new qualification of historical branches.

## L03a combined candidate and remaining gate

Published implementation **`ea63ea6595aecd11225546c9197c987ac2980955`** has
tree **`ee6fec74d8d19dfdc1c33874e35041820b2f37e6`** and exactly two parents:
original implementation `d835a5478a81dd07cfb157f1e59058170dfd0c93` and the
integrated main `64bd82ae8156ea3c63979fe0939800cb17a6609b`. This preserves
the newer A03/A04b changes and both evidence histories.

A fresh local replay completed all **five focused test methods** on
local-only commit **`9f6455b36678d3b06435a7a42d8a77404740be90`**. Its tree and
parents exactly match the published commit. The retained
[local receipt](local-replay-receipt.json.gz) names that local commit and a
clean tracked tree, identifies its test/source inputs, and records all
**28 expected-status commands** as passed. Seven deliberate incompatible-
profile rejections have exit status 1. The checks include source-isolated
68000 builds, the 68000 and retained 68040 witnesses, both OS loaders and
profile controls. Command counts include builds and version queries; they
are not program-execution counts. The local test invocation reported five
methods in 5.036 seconds. No result is relabeled as a hosted run or as the
different published commit.

At this checkpoint, the **complete six-job/five-archive hosted gate for
`ea63ea65` remains pending**. The six successful original-candidate jobs and
their five verified archives remain tied to `d835a547` / tree `b43f9540` in
the [original L03a audit](../../l03-musashi-20261201/hosted-d835a547/README.md).
They do not qualify the later combined tree. Integrate #44 only after all
six applicable jobs and five archive audits pass and the prospective tree
is unchanged. Evidence #45 follows #44 and retains its own routine checks
and retargeting/unchanged-tree gate.

Full L03 remains open: the complete FPU disposition and wider D03 source/
distribution packages are separate. P02 application assets, private corpus
integration, optional-reference distribution and production/portable oracle
alternatives retain their own gates. `defaultPayloadPolicySatisfied` remains
false. No physical-device qualification is claimed.

## Compact retained evidence and verification

[The manifest](manifest.json) records compressed and decoded byte sizes and
SHA-256 hashes for the complete decoded routine-job logs, their normalized
API snapshot, raw immutable Git commit objects, branch inventories, fresh
local receipt and integration record. Gzip output is deterministic. The
11 indexed files total **357,905 bytes**; the original large implementation
archives are linked in place and are not copied into this increment.

The existing A04b archive reassembled to **11,883,481 bytes**, SHA-256
`96c55e96cdb578fe1bb192f0ee782f9cdf57969fcd6c6a0e7dd0c1820e3dd726`.
The existing A03 archive reassembled to **22,352,804 bytes**, SHA-256
`39b0f2b33bb2c3c5af04bac58e9dee9b3a9b9986c682f693568c36962dde5d8e`.
Every part and complete-archive identity matched. This continuation checked
archive integrity and source binding; it did not repeat the already
completed implementation qualification or alter any original producer.

Run the local evidence verifier without network access or downloaded code
execution:

```sh
python3 verify-integration.py
```

It checks every indexed file, raw Git commit identities, source/parent/tree
relations, the four actual routine jobs and their checkout logs, branch
inventory consistency and the source-bound local command receipt. Its
successful output is retained in [verification.json](verification.json).
