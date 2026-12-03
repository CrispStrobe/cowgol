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

## Pending at this checkpoint

The full five-method local native integration run is still in progress.
Its complete receipt and copied-source audit will be appended after it ends.
PR #71 requires 42 actual hosted jobs across 13 selected workflows, including
the new ARM64 job. Queued and skipped jobs are not passed gates. The complete
hosted audit and prospective integration-tree check remain required before
promotion. The independent review does not supply an ARM64 execution pass.
