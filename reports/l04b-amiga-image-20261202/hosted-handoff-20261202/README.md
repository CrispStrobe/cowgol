# L04b hosted qualification handoff — 2 December 2026

This checkpoint preserves pending hosted gates and exact source identities.
It does **not** record a hosted pass. The implementation and evidence PRs stay
frozen while their required jobs are queued. Subsequent observations belong
in a new record, without rewriting these snapshots.

## Integrated work and saved candidates

The starting audit accounted for all 116 remote heads before new work began.
PRs #45 and #46 were qualified using their complete hosted logs, original
artifacts and exact prospective trees, then merged in that order. Historical
branches and targets remain available.

| Work | State | Commit |
| --- | --- | --- |
| [PR #45](https://github.com/CrispStrobe/cowgol/pull/45), L03a evidence | Merged | `41eb464c27cd290a2029b9210d8b067a2032f5ec` |
| [PR #46](https://github.com/CrispStrobe/cowgol/pull/46), L04a loader | Merged | `cd3a20cebc4872c85c71d78d320f0c012e2d08e0` |
| [PR #47](https://github.com/CrispStrobe/cowgol/pull/47), complete L04a evidence | Open, ready; routine gate pending | `23f31c0458bbcef7ed493bd14e6793e180bdf2e0` |
| [PR #48](https://github.com/CrispStrobe/cowgol/pull/48), L04b image producer | Open, ready; hosted gate pending | `d080611939a6507f9d2c4771996b2442a1c03e6f` |

The independent source check at **10:59:12 CET / 09:59:12 UTC** found `main`
and `master` both at the #46 merge, both candidate heads unchanged, and the
implementation worktree clean. It did not poll CI. See
[final-source-state.json](final-source-state.json).

## Frozen hosted observations

| Candidate | Cutoff on 2 December 2026 | Actual jobs queued, no steps | Required dependent jobs not instantiated | Passes |
| --- | --- | ---: | ---: | ---: |
| #47 | 10:55:56 CET / 09:55:56 UTC | 2 | 0 | 0 |
| #48 | 10:54:32 CET / 09:54:32 UTC | 11 | 7 | 0 |

No completed hosted logs or qualification artifacts exist in these snapshots.
Reviews and review threads were empty. Queued, cancelled, skipped and disabled
jobs are not passes.

### PR #47

- Base: `main` at `cd3a20cebc4872c85c71d78d320f0c012e2d08e0`.
- Head: `23f31c0458bbcef7ed493bd14e6793e180bdf2e0`.
- Prospective checkout: `e85297240501a663ced76cf6bcf63ec2a0b91b33`.
- Exact head and prospective tree: `56b286ecf89af05bc3d4a0c6d2d85dbed143eb2f`.
- Required actual jobs: `cgen-host` and `build-linux`.

The [frozen PR #47 record](pr47/README.md) retains the source proof, actual
workflow files, initial and final metadata, and a prepared full-log/native-
artifact verifier. That verifier was syntax-checked but has **not** run:
its required completed evidence does not yet exist.

### PR #48

- Temporary base: `work/l04a-amiga-evidence-20261202` at `23f31c04`.
- Head: `d080611939a6507f9d2c4771996b2442a1c03e6f`.
- Prospective checkout: `a934cb6d88f99b7898c78c3d8473b5ac40e54f57`.
- Exact head and prospective tree: `8e06fec783fb6d65648a5bec611808c3c3e09aca`.

The [frozen PR #48 record](pr48/README.md) retains all 18 required actual jobs
across seven workflows: native compiler, host C, two core/selected-target
jobs, two Musashi jobs, two Z80 jobs, three original-source reproducibility
jobs, and seven portable CP/M producer/consumer jobs. The seven dependent
jobs are the cross-host source comparison and six Node/browser consumers.
Fourteen disabled label-only job definitions are excluded from pass counts.

Both records retain raw Git objects with verified immutable object hashes.
PR #48 also retains its raw root tree and signed prospective commit. The
ordered prospective parents match the recorded base and head.

## Local implementation evidence and remote persistence

The [local qualification record](../local-qualification/README.md) retains
the original clean local producer identities. It establishes eight focused
methods and 155 expected-status commands, plus 141 production commands with
all 46 existing compiler fixture executions. It includes 79 complete
owned/reference image comparisons, six example images, seven source digests,
and preservation of all 52 images when a required layout input is missing.
These observations remain local; they do not qualify the eventual PR head
by relabeling the original producers.

Incremental public implementation checkpoints are:

1. `ecfb64353259b564be80969cb44e79142aa23e63`: scope and remote-branch audit.
2. `f3da85a09a79889b422d1420dabfc2b54ac14f28`: owned layout, checked driver and native build migration.
3. `1f0ccc13ac74e56b2b16fe8c6d29891cfe15119f`: independent focused tests.
4. `8517198922a6b92b5ca655cf36033096b2203078`: isolated production test, component record and CI.
5. `d080611939a6507f9d2c4771996b2442a1c03e6f`: prerequisite reconciliation, plan and complete local evidence.

The 855,588-byte archive part was fetched from the immutable GitHub URL at
`d0806119` and compared byte for byte with the tracked local part. Its SHA-256
is `02ffd30106dfa3a27ca13fe79327472bd2edd1de2d812683082d2970b95375af`.
[archive-readback.json](archive-readback.json) preserves that independent
retrieval result. This checks remote persistence, not hosted execution.

## Exact continuation order

1. Re-read live refs, reviews, actual job and step states before any write.
   Reconcile any changed source instead of relying on this snapshot as a lease.
2. Finish #47's two routine jobs, full logs and original native artifact
   audit against its exact checkout. Preserve completed evidence separately.
   Merge into `main` only after all applicable gates pass and the prospective
   tree remains unchanged.
3. Retarget #48 from the temporary prerequisite branch to `main`. **Do not
   merge #48 into that prerequisite branch.** Verify its prospective tree
   still equals `8e06fec783fb6d65648a5bec611808c3c3e09aca`; reconcile and
   requalify any source change.
4. Require all 18 actual jobs, complete logs and source-bound artifacts,
   including the new image qualification artifact and the retained native,
   host, reproducibility and portable consumers. Resolve review threads and
   verify the unchanged integration tree before merging #48 into `main`.

Native GNU assembler/linker tools remain external dependencies. Broader D03
distribution, retained 68040/FPU disposition, browser compilation and
physical-device qualification remain open. The package-wide default policy
result remains false.

## Snapshot integrity

`SHA256SUMS` covers every file in this handoff except itself, including the
original inner inventories. From this directory run:

```sh
sha256sum --check SHA256SUMS
```

The frozen records are copied without changing their bytes. Earlier pending
inventories inside PR #47 describe their own historical observation; its
`inventory.json` is the final frozen directory inventory.
