# Cowgol development plan

This plan records the next independently reviewable increments after the
30 November 2026 WASM application-host and CP/M reference-emulator work.
The existing target contracts remain in `doc/brickwright-targets.json` and
the evidence policy remains in `doc/qualification.md`.

## Immediate priority: portable compilation and existing machines

Brickwright already compiles Cowgol to CP/M COM images in a browser worker.
Its `scripts/build-cowgol-cpm-wasm.sh` and Cowgol WASM runtime are the starting
point for the reusable compiler package here. `CrispStrobe/bw-board` already
provides the Z80 CPU, bootable CP/M machine, serial console, and disk system.
Reuse those implementations and preserve their provenance and notices.

| Step | Scope | Definition of done |
| --- | --- | --- |
| W1 | Publish the native CP/M compiler pipeline from Cowgol | Rebuild the 16-bit frontend, Z80/8080 backends, native linkers and assembler from this checkout; package their WASM modules, runtime files, adapter and notices with source and output hashes. |
| W2 | Expose a portable source-to-COM API | Node, browser pages and workers compile real Cowgol source without a compiler service; includes, diagnostics, failed-run recovery, fresh state and complete COM layout checks are covered. |
| W3 | Connect to the existing `bw-board` machine | Run newly compiled 8080-compatible and Z80 COM files through the real CP/M loader on the existing Z80 core; verify console output, return to the command processor, worker responsiveness and cancellation. Machine/OS assets are explicit inputs. |
| W4 | Preserve integration and qualification | Save incremental commits remotely; retain exact toolchain/machine identities and observed results; integrate only the qualified changes while distinguishing queued checks from passed checks. |

W1–W3 are implemented at `c3596135d1101702d0e84d66d3a17be516199343`,
with platform harness corrections at `86bf43a2`. Public
[PR #19](https://github.com/CrispStrobe/cowgol/pull/19) is merged; its full
compiler/board portability matrix, native compiler build, reference-emulator
matrix and C bridge are green. The shipped package preserves the exact
hosted producer `002bf23b` and passed independent 23-payload reconstruction.

W4 is complete: the implementation and upstream BIOS repair are integrated,
and the exact package and evidence are preserved in public PR #20.
The [continuation report](doc/wasm-cpm-board-20261130.md) records every source
identity and observed result. Existing-application replay discovered the
board BIOS's incorrect page-zero vector; BW PR #814 has its own public
regression, independent rebuild proof and passing ordinary CI. The landing
preserves concurrent RF/ATA work with unchanged CP/M dependencies and eight
focused combined-tree passes. Private replay evidence is merged
through corpus PR #12 without changing historical fixtures or their oracles.

The reference emulator in `tools/cpmemu` remains a separate optional GPL
comparison package. It is not the application simulator. The compiler package
must retain zmac's historical notice and the toolchain runtime notices; the
repository's BSD license must not be presented as covering every dependency.

## Following increments

- Connect the shared compiler package back to Brickwright's asset and worker
  lifecycle without changing its existing compiler-selection semantics.
- Extend the same reusable native compiler approach to other existing machine
  consumers, starting with DOS when its assembler/linker packaging is qualified.
- Stabilize the existing Lua generators' declaration and helper-ID ordering,
  then qualify original-source byte reproducibility separately from the already
  exact prepared-source reconstruction.
- Close browser-only source-to-application-WASM compilation separately: the
  existing C-output compiler still needs a C-to-WASM toolchain for that route.
- Continue corpus-driven compiler repairs and target coverage using contextual
  build units, complete application execution, independent expected results,
  and explicit distinctions between emulator and physical-board qualification.

## Starting state

Public `main` and `master`: `8c3ed56281715b31a2623ff9b67124c88010c80c`.
Private corpus `main`: `50c6f063a6e193aeff806122e2990f0565525ef7`.
All recent continuation branches and PRs were already integrated at inspection.
Both existing WASM portability matrices and the latest macOS file-cache check
have passed. The previous implementation
`398728f0fcac6ee530a2bba4db8e3116cd10d397` has now completed all 42 jobs across
its 11 follow-up workflows. That closure is separate from the new package
qualification in W4.
