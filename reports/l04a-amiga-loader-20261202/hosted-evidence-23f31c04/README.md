# PR #47 completed routine qualification — 2 December 2026

Both required actual jobs passed for the frozen evidence candidate
`23f31c0458bbcef7ed493bd14e6793e180bdf2e0`. This audit independently verifies
the complete logs, native qualification archive, source bindings and expected
results. It performs no new compiler or guest execution.

| Identity | Exact object |
| --- | --- |
| PR head | `23f31c0458bbcef7ed493bd14e6793e180bdf2e0` |
| Base at inspection | `cd3a20cebc4872c85c71d78d320f0c012e2d08e0` |
| Actual hosted checkout / prospective merge | `e85297240501a663ced76cf6bcf63ec2a0b91b33` |
| Head and hosted tree | `56b286ecf89af05bc3d4a0c6d2d85dbed143eb2f` |

The prospective merge preserves the base and candidate as its two parents.
Raw commit objects and their independently recomputed Git hashes are retained.
The 70 changed paths contain only PLAN, roadmap and evidence/report updates.
This evidence candidate does not become an implementation or package producer.

## Completed hosted gate

| Job | Run | Job ID | Outcome |
| --- | --- | --- | --- |
| `build-linux` | [46854123987](https://github.com/CrispStrobe/cowgol/actions/runs/46854123987) | [143366135890](https://github.com/CrispStrobe/cowgol/actions/runs/46854123987/job/143366135890) | Success; all selected steps passed |
| `cgen-host` | [46854123969](https://github.com/CrispStrobe/cowgol/actions/runs/46854123969) | [143366136737](https://github.com/CrispStrobe/cowgol/actions/runs/46854123969/job/143366136737) | Success; all selected steps passed |

The logs retain 1,091,731 and 30,742 UTF-8 bytes respectively, including
the actual checkout identity. Superseded cancelled runs and disabled opt-in
jobs remain in the metadata; they are not counted as passes. No review
submissions or review threads existed at inspection.

The original `cowasm-z80-native-qualification` artifact, ID `15592853717`,
contains 1,186 regular files. Its 1,716,122 bytes match GitHub's SHA-256 digest
`4ea9b4635746bbbcc7758e4af9b16b2a0c2d55f1555ed3f1ae98531ffac59903`.
The replay checks all 50 complete owned/reference image comparisons, 98
native execution outcomes and 14 finite CP/M-hosted assembler cases. The
expected diagnostic cases retain previous image and metadata bytes. It also
checks 368 recorded command statuses and 987 distinct artifact payload hashes.

All 266 source entries in the native receipt and all 171 source entries in
the guest receipt match the exact selected tree. A self-contained proof
retains 276 original paths, 269 raw Git blobs and 90 verified Git tree objects;
overlapping source inventories do not inflate these unique counts. The
full native build log records all 46 fixtures in each of 15 execution cohorts.
The status checks and completed build step preserve the corresponding exit
status requirement.

## Branch reconciliation

The initial continuation snapshot enumerates all 118 public branch names and
commit IDs. Against the 08:44:41 UTC 115-head audit, 111 heads are unchanged,
four existing heads moved and three were added. The moved heads are main,
master, the L03 evidence branch and the L04a implementation branch. The added
heads are the L04a evidence branch and the two L04b implementation/evidence
branches. No historical branch was removed. Main and master both then pointed
to the integrated L04a implementation at `cd3a20ce`.

`branch-reconciliation.json` and both raw branch-list pages preserve this
observation. It is not a permanent update lease. Later continuation saves
and integrations require new live-ref observations.

## Offline replay and limits

Run `python3 verify-archive.py` from this tracked directory. It verifies all
three raw archive parts and all 40 preserved files, extracts into a temporary
directory, runs the preserved `verify-pr47.py`, and compares its result with
the saved successful receipt. The inner verifier uses
only preserved metadata, logs, source blobs and the original ZIP; it needs
neither network access nor a repository checkout and executes no archived
binary. `verification-result.json` records the successful static replay.
`capture-source.py` is the separately retained preparation script, not a
required replay dependency.

Re-read the live PR head, base and reviews, then require the unchanged
prospective tree immediately before merging into main. This audit does not
itself merge the PR. L04b's producer qualification and broader D03, retained
FPU, application-consumer and physical-device gates remain separate.
