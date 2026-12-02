# L04a evidence and L04b native-image integration — 2 December 2026

**PRs #47 and #48 are integrated with their exact qualified trees.** Main
and master were synchronized at `303f8ea80d27953764f274d5ff1ae907d2779431`
after both integrations. The complete hosted audits were saved remotely
before their corresponding merges. This record supplements the earlier
frozen queue snapshots without changing them.

| Work | Qualified head | Actual hosted checkout | Qualified and integrated tree | Integration |
| --- | --- | --- | --- | --- |
| L04a evidence, [#47](https://github.com/CrispStrobe/cowgol/pull/47) | `23f31c04` | `e8529724` | `56b286ec` | `7dc9821e` |
| L04b native image producer, [#48](https://github.com/CrispStrobe/cowgol/pull/48) | `d0806119` | `a934cb6d` | `8e06fec7` | `303f8ea8` |

## Qualification and preserved observations

The [completed #47 routine audit](../../l04a-amiga-loader-20261202/hosted-evidence-23f31c04/README.md)
verifies both required actual jobs, the full logs, original native Z80 ZIP,
90 Git tree objects and the source-bound execution receipts. Its complete
2,271,270-byte archive and self-contained replay were published at
`96ec415f6e8932bf5c592689fa56c03f772656dd` before #47 merged. The actual
hosted checkout remains `e8529724`; this evidence PR is not a new compiler
implementation or package producer.

The [complete #48 audit](../hosted-d0806119/README.md) verifies all **18
required actual jobs across seven workflows**, all **22 original ZIPs**,
their 3,297 members and all 18 complete job logs. Its 3,445,376-byte archive
was published at `3e10e045ddeebaea83057d56f21bc7c75aaf6834` before #48 merged.
It independently checks all 79 complete owned/reference image pairs, all
46 Amiga compiler fixture outputs, six examples, seven component digests,
897 isolated source bindings, 841 compiler-package source bindings, three
byte-identical packages, and the 30-payload reconstruction receipt. Six
portable consumers and the producer's fresh Node receipt retain their
package, machine, output, termination and worker-recovery bindings.

Independent review found no blocking image-producer or audit defect. The
[source-review receipt](independent-review.json) separately records three
real-child publication controls and the seven component hashes; those
controlled tool stand-ins are not a fresh native compilation result.

The complete audit retains five explicit method exclusions: two Linux-only
write-error controls in each Intel macOS assembler suite and the native
BK10DX console method without an emulator. These are not passes. Native
Amiga host/probe binaries, its CPU library and production build graph were
not selected by the artifact uploader; their recorded hosted digests are
not independently rehashed from the downloaded archive. See the audit's
exact limits instead of inferring preservation of omitted files.

## Exact integration sequence

1. Reconciled all **118 live heads**. Against the preceding 116-head L04b
   starting audit, 113 heads were unchanged, main/master and the L04a
   evidence head advanced, and the two L04b heads were added. No branch was
   removed. All 19 unrelated historical heads remain preserved.
2. Rechecked #47's live head, main base, actual required job states and
   empty review/thread state. Its prospective tree matched `56b286ec`.
   Merge `7dc9821e` retains parents `cd3a20ce` and `23f31c04`, with that
   exact tree.
3. Retargeted #48 from the temporary #47 branch to main at `7dc9821e`.
   A fresh `git merge-tree --write-tree` calculation produced exactly
   `8e06fec7`. GitHub's PR merge-ref field still identified the original
   hosted preview `a934cb6d`; it was not treated as proof of new parents.
4. Rechecked the unchanged #48 head, main base, all 18 successful actual
   jobs, and empty review/thread state. Merge `303f8ea8` retains parents
   `7dc9821e` and `d0806119`, with the exact qualified `8e06fec7` tree.
5. Fast-forwarded master from `cd3a20ce` to `303f8ea8`, using its freshly
   read expected head and no force. Reconciled the separate evidence branch
   with that integration at `59c1ef8c`; its tree is unchanged from the
   preceding complete-audit checkpoint.

[integration-receipt.json](integration-receipt.json) retains full identities,
gate snapshots, audit-publication commits and the master update. The raw
commit objects reproduce their immutable Git hashes. The local-to-public
[checkpoint map](source-publication-map.json) records identical evidence
trees exported through the connected GitHub app when direct Git pushes
lacked authentication. These mappings do not substitute a different
compiler producer.

## Replay and remaining work

From this directory run `python3 verify-integration.py`. This verifies the
raw object hashes, ordered parents, exact tree identities, publication
ordering and fast-forward chain without network access. The two linked
hosted audits have their own complete replay commands. No downloaded
compiler or guest executable is run by these static checks.

The follow-up evidence/tracker PR retains its own routine `build-linux` and
`cgen-host` checks and unchanged prospective-tree gate. The implementation
qualification above does not relabel those later results.

The native L04 layout replacement and its scoped component record are
complete. Broader D03 release/distribution, retained FPU disposition,
portable GNU-tool packaging and physical-device qualification remain open;
`defaultPayloadPolicySatisfied` remains **false**. The next existing A03
consumer increment is private corpus PR #17: its 12 selected jobs have
passed, but its complete archive/source audit and integration are still
separate gates. Preserve its selected compiler pin and private fixtures;
do not start a duplicate migration.
