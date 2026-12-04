# CI policy: critical by default, everything else on demand

All CrispStrobe repositories share one GitHub Actions runner pool, so a pull
request runs only what must hold before merge:

- `C/C++ CI` → `build-linux`
- `Cowgol isolated core and bootstrap`
- `Brickwright C bridge` → `cgen-host` (the C output Brickwright consumes)

Everything else runs on `master`/`main` after merge and, on a pull request,
on demand:

| Label | Workflows |
| --- | --- |
| `ci:full` | everything |
| `ci:compiler` | Brickwright target workflows (8051, embedded, retro, RV32, RP2040, targets, WASM, 6502/AVR) |
| `ci:wasm` | CP/M WebAssembly emulator, WASM application host, portable C profiles, CP/M WASM and bw-board |
| `ci:llvm` | Linux i386 and ARM/Thumb-2 LLVM providers |
| `ci:m68k` | Musashi 68000 dependency isolation |
| `ci:z80` | Owned native Z80 assembler |
| `ci:ack` | ACK EM backends |
| `ci:repro` | Original-source compiler reproducibility |
| `ci:assembler-oracles`, `ci:cross-host` | as before |

Adding a label runs that workflow for the current head and for later pushes,
without restarting the others. `workflow_dispatch` runs any of them.

**Batch merges.** Every merge to the default branch runs all workflows; merge
related PRs together through one integration PR per area.

**Fold PRs.** Before opening a PR, check for an open PR in the same area and
push onto it. When folding, merge the default branch into the integration
branch, resolve once, close the folded PRs with a comment naming the
integration PR, and cancel their queued runs.

**Push in batches.** Commit locally while iterating and push when the change
is ready for evidence.
