# Native Linux i386 LLVM continuation — 3 December 2026

## Scope and starting state

The continuation starts from `939b90d340ecc2e3f29662457124f70c87f45a6e`,
with main and master aligned and no open public pull requests. The
[remote snapshot](remote-start.json) accounts for all 131 remote heads:
112 are ancestors of main, while the 19 historical experiments, superseded
checkpoints and non-integrating preview trees retain their prior disposition.
PRs #49–54 are already integrated; no pending feature is recreated.

This increment replaces the default final native `lx386` assembly/link stage
with LLVM's integrated assembler and LLD, preserving the existing Cowgol
backend, Linux i386 syscall ABI and explicit GNU comparison provider.
The target remains explicitly selected; the normal aggregate is unchanged.
The new driver must validate static ELF32 images before staged publication,
retain failed-output preservation, bind selected provider bytes to incremental
builds, and keep unrelated core/CP/M builds independent of i386 providers.

Implementation and qualification are in progress. No new test, image,
hosted pass or integration is claimed by this initial checkpoint. Acceptance
requires the existing 46 compiler fixtures, independent image/behavior checks,
GNU absence witnesses, provider replacement and failure/recovery controls.

The full L05-386 browser package, installed host tools' transitive runtime
closure, other target providers and D03 package/SDK attribution remain open.
The package-wide default-payload policy result remains false.
