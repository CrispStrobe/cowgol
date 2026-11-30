# P01: repaired BIOS in portable CP/M qualification

## Source and scope

This continues the first implementation card from PR #21. The starting Cowgol
`main` was `5b250ab9897d8f7a64826d6c5238e4e8afc2e3e7`; no newer open Cowgol PR
was present at the initial audit. The executable change is published as
[`a1ffaa86d60ef1fa36aa7530e316d9e812d6d0b7`](https://github.com/CrispStrobe/cowgol/commit/a1ffaa86d60ef1fa36aa7530e316d9e812d6d0b7)
in [PR #22](https://github.com/CrispStrobe/cowgol/pull/22).
Its Git tree is `7fe1035704b16b8a33e2c9675877e53539bb9b7e`.
The subsequent `f1438dbe67c534ebfb51656f031fe16402b83d40` changes documentation,
the closure receipt and witness attribution/notice, with comments only in the
qualification module. It changes no executable statement. These new receipts
belong to `a1ffaa86`, not to an inferred later build.

All three routine workflow board pins now select
`7ae919fdd9c88901617d0379bb537152154868de`. The upstream BIOS fix was already
integrated in board PR #814; later PRs #815–817 were also merged at inspection.
No board source is changed by this task.

## What is checked

The [closure record](board-closure.json) hashes all 17 machine-module,
configuration and ROM inputs used by the package harness. They match board
BIOS integration `7deea79d756af130ac8ec44c1a52b140a44eeb70` exactly. Compared
with the old routine board pin `15cabf4d54bc55e0aaa4fa58eaf7e4d15d0063dc`,
only the serial BIOS changes in that closure: byte 137 changes from `46h` to
`03h`. Later controller/video changes are outside the imported closure.

Every Node process, browser page and dedicated-worker run now executes a
33-byte public BIOS witness through the real CCP loader. It derives CONIN
and CONOUT from the page-zero WBOOT vector, so it cannot hide the repaired
contract behind fixed BIOS routine addresses. It checks:

- Cold and warm vectors both identify `FA03h`, the WBOOT jump-table slot.
- Input `51h` produces exactly `51h`; input `D2h` produces exactly `52h`,
  preserving the BIOS's seven-bit console behavior.
- Guest entry, consumed input and actual warm-boot completion are observed.
- Reverting the single BIOS operand reproduces the historical input hash
  `44bfc5d4425c6715e4d47f147b88e50ecd1cc1d6156e89fc5d92d1cc8e7841d5`.
  The same witness enters the guest, emits no output, and fails with
  `bios-modified` before a successful warm boot.
- A fresh machine still passes after that intentional failure.

The workflow's build job additionally runs the upstream four-test BIOS suite
for serial and VDP variants. Only the serial BIOS belongs to the portable
compiler package matrix. The adapted witness retains the upstream MIT notice
in [COPYING.bw-board](../../tests/cpm-wasm/COPYING.bw-board).

## Observed local results

The fresh package was built from exact public `a1ffaa86` in a separate clean
worktree using Emscripten 3.1.64, SDK commit
`0b3bcbc3b005cbb811d48e497eabcc6846d43001`. Its manifest reports both
`sourceDirty=false` and `sourceChangedDuringBuild=false`.

| Check | Observed result |
| --- | --- |
| Package hash/source verifier | Pass; 24 manifest payloads |
| Independent prepared-source rebuild | All 23 reconstructed payloads byte-identical |
| Native references | 16 COM files: seven finite scenarios plus entered-loop case, both target families |
| Compiler/board host boundary tests | 39 passed, zero skipped |
| Publication failure preservation | 6 passed, zero skipped |
| Package corruption controls | 4 passed, zero skipped |
| Upstream serial/VDP vector tests | 4 passed, zero skipped |
| Node 24.22.3, Linux x64 | 19 main + 19 worker compiler executions; receipts equal |
| Node 22.16.0, Linux x64 | 19 main + 19 worker compiler executions; receipts equal |
| Chromium 151.0.7922.34, Linux | 20 page + 20 worker compiler executions; receipts equal |
| Firefox 153.0, Linux | 20 page + 20 worker compiler executions; receipts equal |
| WebKit 26.5, Linux | 20 page + 20 worker compiler executions; receipts equal |

Every host additionally passed the BIOS positive/negative controls, entered
guest-loop cancellation, parent responsiveness and a successful fresh worker.
The compiler runs still require exact native COM bytes, independent console
and disk-file oracles, and successful CP/M completion. The BIOS-only runs are
recorded separately under `biosVector`; they do not inflate compiler counts.

Machine-readable evidence:
[summary and initial failed attempts](local-summary.json),
[package manifest](package-manifest.json), [native references](native-manifest.json),
[reconstruction](source-rebuild.json), [boundary log](host-boundaries.log),
[Node 24](local-node.json), [Node 22](local-node22.json), [Chromium](local-chromium.json),
[Firefox](local-firefox.json), [WebKit](local-webkit.json).

Local WebKit needed the existing workspace `libGLESv2` directory on
`LD_LIBRARY_PATH`. Playwright's system preflight did not find that library;
its preflight was bypassed after verifying the local library and its dynamic
dependencies, and the actual unmodified browser assertions all executed.
The exact environment and unsuccessful initial attempts remain in the summary.

## Remaining qualification

These are local Linux results, including the selected Node 22 major version.
They do not establish Windows/macOS execution, and Linux WebKit does not
establish Safari/macOS execution. The
seven-job hosted workflow must pass against the repaired pin, including
Windows and macOS Node 22, before P01 is marked fully complete. At the local
evidence checkpoint those hosted jobs were still queued; queued results are
not counted as passes here. No hardware-device validation is claimed.

P02 consumer adoption and A01/A02 assembler replacement remain separate tasks.
This change does not replace compiler assets in Brickwright or remove zmac.

## Reproduce

Use the prerequisites and commands in [the machine guide](../../doc/wasm-cpm-board.md)
with board commit `7ae919fdd9c88901617d0379bb537152154868de`, or run
[`wasm-cpm-board.yml`](../../.github/workflows/wasm-cpm-board.yml). The workflow
builds the compiler package once, reconstructs the prepared inputs, prepares
native references, and supplies those same payloads to every host. Preserve
the uploaded JSON receipts along with the exact producing source revision.
