# L04b: independently authored Amiga CP/M image layout

## Current integration: 2 December 2026

The native image producer is integrated through [PR #48](https://github.com/CrispStrobe/cowgol/pull/48)
at `303f8ea8`, after all **18 required actual jobs across seven workflows**
and all **22 original artifact archives** passed the [complete hosted audit](hosted-d0806119/README.md).
Candidate `d0806119`, actual hosted checkout `a934cb6d`, and the integration
share exact tree `8e06fec7`. Prerequisite evidence #47 integrated first at
`7dc9821e` after its own two routine jobs and complete audit. Retargeting #48
to main preserved the qualified tree; main/master were then synchronized.
The [integration receipt](integration-20261202/README.md) records exact merge
parents and the incremental remote checkpoints. The follow-up evidence PR
retains its own routine gate and does not become a new compiler producer.

## Starting checkpoint

This continuation begins from the complete saved L04a stack at
`bddc77a66ce1e4c68b3e01bc7e089b2a1abb5c9f`. The
[live branch inventory](remote-start.json) accounts for all 116 remote heads:
94 are ancestors of integrated main, three are preserved by the current
L03a/L04a prerequisite stack, and 19 retain independent historical work.
No historical branch is discarded or imported indiscriminately.

Main and master were both `e39beb6e596013fde3f0f0cf7f8fc8ce2d9267cb`.
Open PRs #45, #46 and #47 retain their exact hosted and integration gates.
This task builds on their saved changes; it does not claim that they have
already integrated. The snapshot is evidence, not a lease for later writes.

## Bounded implementation

Replace the maintained native Amiga image-layout dependency with original
code derived from the documented CP/M-68k format, the existing Cowgol
emitter/loader contract, and independently parsed old-producer outputs.
The implementation author and independent test author have not read the
historical `third_party/amigacpm/amigacpm.ld` implementation. It remains
available as an explicit black-box compatibility reference, with its history
and attribution intact.

The target remains native Amiga CP/M-68k. Preserve its 0x500 entry/load
address, big-endian contiguous absolute header, section sizes, BSS exclusion
and observed trailing padding. Migrate the native build rule and dependency
inventory, stage output until validation succeeds, and build with the old
directory physically absent. Keep all existing compiler/host regressions.

## Evidence required before completion

- Record the primary format reference, source identities and actual tool
  versions; characterize padding from old outputs without translating the
  old script.
- Independently inspect produced header fields, region offsets/bytes and
  BSS behavior; retain the old/new output comparisons.
- Run real compiler-produced images through the host, including the
  established 46-fixture Amiga cohort and the source-isolation check.
- Check malformed/overflow images, missing tools and preservation of old
  outputs on failure. Preserve the existing L04a loader and Musashi gates.
- Require the applicable hosted jobs on the exact combined tree before
  integration; distinguish all local, historical and queued observations.

Broader D03 packages, GNU tool distribution, the retained 68040/FPU
disposition, browser compilation and physical-device qualification remain
separate work. This task does not change the package-wide false default
payload policy result.

## Saved implementation and local qualification

Published checkpoints preserve the scope/audit at `ecfb6435`, producer at
`f3da85a0`, independent tests at `1f0ccc13`, and isolated production,
component record and native CI at `85171989`. Later reconciliation preserves
the frozen #47 candidate `23f31c04` and integrated #46 main `cd3a20ce`.
That reconciliation changes evidence and documentation, not the producer.

The independent test producer `19d69f3a` passes eight methods, 155
expected-status commands, 75 checks, 37 images and 33 whole-image reference
comparisons. It executes three original text/data/BSS/COMMON fixtures and
three exact-capacity cases, with independent RAM snapshots for the original
fixtures. Clean isolated producer `07cdddec` passes 141 expected-status
commands, all 46 existing compiler execution oracles, all 46 whole-image
comparisons, six example images and seven component-source digests. Missing
layout input preserves all 52 images and restoration recovers successfully.

Independent review verifies paths containing spaces, rejected input mutation,
a falsely successful assembler with no object, and an actual GNU ELF orphan
section. Its CI gap is repaired: the native workflow requires both new suites;
Musashi also triggers for producer/layout/test changes.

A preliminary build-description error was repaired before the published
producer. A later source-isolation attempt exhausted the shared filesystem
before it could save its captured make output; the successful clean replay
uses a separate temporary filesystem. Neither attempt is a qualification
pass, and unavailable bytes are not reconstructed. The local archive records
their evidence limits separately.

The required hosted jobs, source-bound artifacts and unchanged integration
tree have now passed verification. #47 integrated first, this task retargeted
to main, and #48 integrated with its exact qualified tree. The temporary
prerequisite branch was never an integration destination.

The [reviewed gate inventory](hosted-gates-43f2a85f.json) requires **18 actual
jobs across seven workflows** without opt-in labels: native compiler, host C,
two core/selected jobs, two Musashi jobs, two Z80 jobs, three original-source
reproducibility jobs and seven portable CP/M producer/consumer jobs. Disabled
label-only jobs are not passes. The [static review](static-review-43f2a85f.json)
checks 236 local links/anchors, workflow keys and invoked test paths, as well
as all seven scoped source digests, against its recorded source tree.
