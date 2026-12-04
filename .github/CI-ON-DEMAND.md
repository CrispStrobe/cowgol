# Pull-request CI and on-demand qualification

Cowgol shares a GitHub Actions runner pool with the other CrispStrobe
repositories. The automatic pull-request checks are:

- `C/C++ CI` → `build-linux`, for changes covered by its path filters
- `Cowgol isolated core and bootstrap`, for changes covered by its path filters
- `Brickwright C bridge` → `cgen-host`

For additional qualification, apply a label to the pull request. Workflow
path filters still apply. The selected jobs also run on later code pushes.

| Label | Requested qualification |
| --- | --- |
| `ci:full` | All routine areas below, using their normal pull-request host matrices |
| `ci:compiler` | Direct native tools on Linux x86-64 and AArch64, plus Brickwright 8051, embedded, retro, RV32, RP2040, WASM, 6502/AVR and target artifacts |
| `ci:wasm` | CP/M WebAssembly emulator, WASM application host, portable C profiles, CP/M WASM and bw-board |
| `ci:llvm` | Linux i386 and ARM/Thumb-2 LLVM providers |
| `ci:m68k` | Musashi 68000 dependency isolation |
| `ci:z80` | Owned native Z80 assembler |
| `ci:ack` | ACK EM backends |
| `ci:repro` | Original-source compiler reproducibility |
| `ci:assembler-oracles` | Optional external assembler comparisons |
| `ci:cross-host` | Expand selected cross-host matrices to their supported hosts |

Apply the area label and `ci:cross-host` in either order. When a host
expansion needs an artifact, its producer runs in the same workflow run.
An unrelated label leaves the active code run and other area runs alone.
The optional external assembler comparisons require their own label or a
manual dispatch. A manual dispatch also runs the complete host matrix.

**Batch merges.** Pushes to `master` run the routine qualification workflows
matching the changed paths. The `main` mirror skips push qualification. Merge related work
through one integration PR per area.

**Fold PRs.** Before opening a PR, check for an open PR in the same area and
push onto it. When folding, merge the default branch into the integration
branch, resolve once, close the folded PRs with a comment naming the
integration PR, and cancel their queued runs.

**Push in batches.** Commit locally while iterating and push when the change
is ready for evidence.
