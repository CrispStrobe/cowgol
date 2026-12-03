# Qualification of the combined desktop/EM candidate

Implementation [PR #71](https://github.com/CrispStrobe/cowgol/pull/71) is frozen
at `6ebaaa292ffb0454f400f927b204b759df913246`, tree
`1f10614467ace62a827ff13c56f9e5658ec4e786`. This separate evidence branch does
not change the implementation or turn historical producers into new ones.

## Completed local evidence

- [EM44](em44.json): 7 static checks and 147 actual interpreter/Linux i386
  executions, including both native optimization modes, with no failures.
- [EM22](em22.json): 9 static checks and 243 actual interpreter/CP-M/pc86
  executions, with no failures. The model-specific foreign-call fixtures and
  pc86's absent filesystem are explicit exclusions, not passes.
- [Focused EM suite](focused-em.log): 63 methods, no failures/errors/skips.
- [Cgen file runtime](cgen.log): 3 methods, no failures/errors/skips, using the
  normal Clang/LLD/static-musl provider.
- [Four-stage fixed point](bootstrap-fixed-point.json): the complete local
  native core cohort produced identical ncgen, nncgen and checked-in C files
  for frontend, backend, linker and wrapper.
- [Complete native integration audit](local-native/audit.json): all five
  methods passed, with 63 recorded commands including 12 expected failures.
  The copied-source inventories bind 746 inputs in each of five cohorts to
  the frozen implementation; production receipts retain 48 image hashes.
- [Independent review](independent-review/review.json): exact frozen-source
  image/runner methods pass, all three wrong-architecture controls reject,
  and no source blocker was found.

[The source mapping](local-source-mapping.json) preserves local producer
`5bddeee3` and public `6ebaaa29` as distinct commits with identical trees.
The semantic launch producer differs from the frozen source only in two
subsequently added report files; the executed implementation is unchanged.
Raw commit objects are retained for independent identity verification.
[ACK tool identities](ack-tool-identities.json) bind the freshly built pinned
supplier SDK and both native emulators. Its source pin remains `13eee468`;
only the documented platform selection changes the exported Makefile.

An initial run against an older local ACK staging tree had two infrastructure
errors because that staging tree lacked the EM22 descriptor. The
[original log](initial-incomplete-sdk.log) remains unchanged; the completed
63-method run uses the freshly rebuilt, unchanged supplier revision.

## Completed hosted evidence

**The complete implementation gate is passed and PR #71 is merged.** All
42 required actual jobs across 13 selected workflows passed; the final
integrated tree is unchanged. The [aggregate gate and integration record](final-integration/README.md)
retains the independent preflight, actual merge response and default-branch
fast-forward, with optional skips and historical producers kept explicit.
The [documentation/evidence follow-up](documentation-followup/README.md) also
passed all four latest required jobs and merged; main and default master now
point to `009f142671e9c45aab8bb97e9d215f0379c9a0a1`.

[The native Linux ARM64 audit](arm64-hosted/audit.json) records successful job
`144368737988` in run `47138930394`. The actual host is Linux `aarch64`, the
Actions runner reports `ARM64`, and the selected provider is Clang/LLD 18.1.3
with AArch64 static musl and compiler-rt. All 127 unittest methods passed
without unexpected skips, including the complete five-method native suite.
The downloaded artifact retains 63 commands, 12 expected failures, 46 native
host fixture executions, 48 production-image hashes and 20 independent static
AArch64 ELF inspections. All 3,730 copied-source hash bindings match the
frozen tree. Its original 75-file ZIP matches GitHub's published SHA-256.
[The hosted x86-64 audit](x64-hosted/README.md) independently verifies its
matching 127-method/five-cohort pass and original artifact ZIP. All 36
non-host-native output hashes and both CP/M runtime-object hashes agree across
both hosted architectures and the local x86-64 cohort.
[A cross-host comparison](cross-host-retro-images.json) also finds identical
hashes for all 36 non-host-native production images from the local x86_64 and
hosted AArch64 cohorts. The 12 host-native Cgen images have their own format
and execution checks; this hash comparison adds no target execution claim.

[The ACK EM hosted audit](em-hosted/audit.json) records successful job
`144368736426` in run `47138930061`. The complete source-checked log contains
exactly the expected 63 focused methods, 7/147 EM44 static/live results and
9/243 EM22 results, all passed. It also records fresh builds of the pinned ACK
SDK, both reference emulators and Cowgol's EM compiler stages. The report ZIP
was not downloaded; its upload identity is a log observation only.

[All three original-source jobs](original-source-hosted/README.md) also pass:
Linux and Intel macOS each reproduce all four generated-C fixed points, run
46 native fixtures and pass 13 focused methods, then the dependent job
compares their portable CP/M/Wasm compiler packages. Independent ZIP audits
bind 674 source inputs, 20 prepared inputs, two runtime objects and 26
byte-identical package files to the frozen source. The original ZIPs, all
three complete logs and repeatable static audits are retained.

Both jobs actually checked out preview `fd9005777fd9e0a3210c81d480536f4bd178fe22`,
whose tree is identical to implementation `6ebaaa29`. Neither result is
attributed to a different producer commit. Compressed complete logs, audit
procedures, source comparisons and relevant artifact metadata accompany the
compact reports. This establishes native Linux AArch64 build and execution;
relocated SDKs, versioned releases and the other desktop hosts remain separate
acceptance tasks.

## Hosted gate and integration history

PR #71's required gate comprises 42 actual hosted jobs across 13 selected workflows. The
[15:54:13 UTC observation](hosted-jobs-20261203T155413Z.json) contains 20 passed,
2 running and 20 queued required jobs; two optional C-bridge jobs were skipped
and do not count as passes. That snapshot is historical. The
[implementation PR](https://github.com/CrispStrobe/cowgol/pull/71) records the
latest aggregate completion and integration state. Promotion requires actual
completion, current reviews and equality of the prospective integration tree,
including after any concurrent base-branch advance.

[The 15:55:57 UTC integration audit](integration-155557Z/README.md) records
concurrent PR #70 integration, current main `218361ef`, and regenerated
preview `84d30fcd`. Both the old and new previews and an independent merge
calculation retain tree `1f106144`. PR #71 is mergeable with no reviews or
threads at that observation; refs and reviews still need a final refresh.
