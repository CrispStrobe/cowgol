# Native Linux ARM/Thumb-2 LLVM continuation

## Scope and reconciliation

The continuation starts from `6c50cbb71a1d06813c8eb0a1098c5043a5cd9787`
on both main and master. The [remote inventory](remote-start.json) accounts
for all 133 heads. PR #55's native i386 implementation is already integrated;
its evidence-only PR #56 remains independently gated. Historical experiments
and superseded preview branches are preserved, not imported indiscriminately.

This task implements the native provider prerequisite for roadmap **L05-TH**:
the maintained `lxthumb2` route will select Clang integrated assembly and LLD,
with explicit GNU reference selection. It preserves the compiler/backend,
Linux ARM syscall runtime, A32-to-Thumb interworking and existing target ID.
It does not add ARM to the normal eight-target aggregate.

## Acceptance gates

- Independently constructed ARM ELF32 images establish machine/EABI, entry,
  load/file/BSS, static-link and publication checks.
- Actual unchanged compiler fixtures execute through QEMU against all 46
  existing expectations. Six examples are built and format-validated;
  execution claims identify the programs actually run.
- Same generated assembly is assembled with explicit GNU references and
  both results are checked against independent expected behavior.
- Isolated source builds omit optional directories and retain discoverable
  refusal witnesses for GNU production tools. Provider changes, missing
  inputs and failures must preserve published images and permit recovery.
- Selected executable paths, including spaces/relative paths, are bound to
  their actual file contents in direct-build receipts. Unrelated targets
  acquire no ARM provider prerequisite.
- Applicable existing i386, production-inventory and hosted gates remain.

Implementation and actual qualification are pending in this initial checkpoint.
Missing tools, skipped checks and queued jobs are not passed gates. Full
browser/worker packaging, other host environments, installed tool runtime
closure and D03 source attribution remain separate; package-wide policy
satisfaction remains false.
