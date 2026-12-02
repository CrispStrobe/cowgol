# L04b complete hosted qualification — 2 December 2026

**All 18 required actual jobs across seven workflows passed.** This new
record verifies their complete logs and all 22 original GitHub artifact ZIPs,
including the image producer's focused and source-isolated native tests.
It supplements the earlier frozen queue snapshot without changing it.

## Exact source identity

| Role | Immutable identity |
| --- | --- |
| Implementation candidate, PR #48 | `d080611939a6507f9d2c4771996b2442a1c03e6f` |
| Actual hosted checkout | `a934cb6d88f99b7898c78c3d8473b5ac40e54f57` |
| Shared source tree | `8e06fec783fb6d65648a5bec611808c3c3e09aca` |
| Original temporary prerequisite | `23f31c0458bbcef7ed493bd14e6793e180bdf2e0`, PR #47 |

The saved raw Git objects are independently hashed. The actual checkout has
the prerequisite and implementation as its ordered parents and has exactly
the implementation's tree. Every actual job log names that checkout. The
source-bound receipts record the same checkout/tree and clean sources.
Later evidence or integration commits do not replace this producer identity.
Any retarget/integration must independently preserve the qualified tree.

## Completed hosted gate

| Workflow | Actual passed jobs | Original artifacts | Run |
| --- | ---: | ---: | --- |
| C/C++ CI | 1 | 2 | [46855439998](https://github.com/CrispStrobe/cowgol/actions/runs/46855439998) |
| Brickwright C bridge | 1 | 0 | [46855439534](https://github.com/CrispStrobe/cowgol/actions/runs/46855439534) |
| Isolated core and selected targets | 2 | 2 | [46855439351](https://github.com/CrispStrobe/cowgol/actions/runs/46855439351) |
| Musashi 68000 dependency isolation | 2 | 2 | [46855439859](https://github.com/CrispStrobe/cowgol/actions/runs/46855439859) |
| Owned native Z80 assembler | 2 | 2 | [46855440780](https://github.com/CrispStrobe/cowgol/actions/runs/46855440780) |
| Original-source compiler reproducibility | 3 | 5 | [46855439314](https://github.com/CrispStrobe/cowgol/actions/runs/46855439314) |
| CP/M WASM producer and portable consumers | 7 | 9 | [46855439644](https://github.com/CrispStrobe/cowgol/actions/runs/46855439644) |

All 22 ZIPs match their GitHub SHA-256 digests and byte lengths, pass CRC
verification, and contain 3,297 independently read regular members in total.
The archive retains all 18 complete decoded job logs and the API metadata
used to select the actual jobs. Disabled label-only jobs are not counted.
OS-specific setup steps are explicitly distinguished from required test steps.

## Image producer and preserved native behavior

The actual hosted producer repeats the focused **eight-method** image suite:
155 expected-status commands, 75 checks, 37 images and 33 whole-image
historical comparisons. The verifier parses every recorded valid image's
big-endian header, section sizes, load address, BSS exclusion, capacity and
strict-next-128-byte zero padding. Independently authored text/data/BSS/COMMON
fixtures match complete expected bytes, output and RAM hashes. All 62
producer/test/host input bindings match the selected source tree.

The source-isolated production suite records 141 expected-status commands,
**all 46 existing Amiga compiler fixture executions**, 46 complete historical
image comparisons, six validated examples, and all seven component-source
digests. All **897 copied source inputs** match the selected tree, including
explicit symlink targets. The successful isolation test omits the historical
layout directory; missing owned layout input preserves all **52 existing
images**, and restoring the input recovers. The static audit independently
rehashes all saved assembly, image, stdout and oracle files, checks complete
owned/reference byte equality, and compares actual output with the original
fixture oracles. The focused and compiler cohorts therefore retain **79
whole-image comparisons**.

Both Linux and Intel macOS preserve the Musashi CPU/FPU controls and checked
Amiga loader: each loader receipt has 130 expected-status commands and 64
case checks, with 51 malformed images, 11 valid executions, allocation
failure and nonseekable-input controls. The verifier checks the original
images and independently reconstructs all 11 expected RAM hashes per host.
The Musashi receipts separately preserve 12 CPU cases, one 68040 FPU case,
two host-loader cases and seven incompatible-profile controls per host.
The native job also executes all 46 Amiga, 46 Atari TOS and 46 Linux-m68k
compiler fixtures.

Retained Z80 qualification passes 50 native cases and 98 executions plus
14 CP/M-hosted cases. The audit checks 266 native and 171 hosted source
bindings, with 987 archived payload/log bindings. Linux standalone assembler
suites pass all 57 Z80 and 33 8080 methods. Intel macOS passes 55 Z80 and
31 8080 methods, excluding the two Linux-only write-error controls in each
suite (`/dev/full` and `/proc` injection). Those four method exclusions are
preserved in the result and are not passes. The native console suite also
explicitly excludes BK10DX execution because no emulator is configured;
its build-only support remains unchanged.

## Compiler packages and portable consumers

The fresh CP/M package and the independently produced Linux and Intel macOS
original-source packages have **32 byte-identical actual files each**.
Their three enclosing ZIPs retain their distinct GitHub archive digests.
All **841 original-source input hashes** match the implementation tree;
prepared-source archive members, package payloads, runtime objects, bootstrap
fixed points and same-host/cross-host comparison receipts are checked.
The hosted reconstruction receipt accounts for all **30 byte-identical
reconstructed payloads**.

All six existing portable consumers use that same package and native-reference
manifest: Node on Linux, Windows and Intel macOS, and Chromium, Firefox and
WebKit pages/workers on Linux. Each Node consumer records 29 main and 29
worker program entries; each browser consumer records 31 page and 31 worker
entries. The producer's separate fresh Node receipt also records 29 + 29.
Each context retains its BIOS regression and owned-assembler checks. All
seven receipts record parent responsiveness, entered-loop cancellation and
a successful fresh-worker recovery. Package/reference hashes, recorded COM
bytes, outputs and the pinned board identity remain bound together. Linux
WebKit is not a Safari/macOS device qualification.

## Exact evidence limits

The native Amiga upload deliberately selects receipts, command stdout/stderr,
assembly, image and reference files. It does **not** upload the focused test's
host/probe binaries, CPU library or production `build.ninja`. Their hashes
remain recorded by successful source-bound hosted tests; this archive does
not independently rehash those omitted bytes. No archived executable is run
by this verification. This is a static audit of actual hosted observations,
not an additional local compiler or hardware qualification.

The scoped component manifest still records broader D03 as incomplete, and
the compiler package's `defaultPayloadPolicySatisfied` remains **false**.
Portable GNU-tool distribution, retained FPU disposition and physical-device
qualification remain separate work. This report does not authorize or
establish a different future source tree.

## Reproduce the audit

The complete 45-file evidence archive is **3,445,376 bytes**, split into four
parts of at most 1 MiB. It includes the original 22 ZIPs, 18 full logs, source
objects and metadata; extracted artifact trees are not redundantly tracked.
[manifest.json](manifest.json) records every part and archived file digest.
[verification-result.json](verification-result.json) gives the checked counts,
source identities and explicit exclusions.

With Python 3 and a Cowgol Git checkout containing the immutable candidate:

```sh
python3 verify.py /path/to/cowgol
```

The verifier checks archive parts before safely unpacking into a temporary
directory, replays all source/content checks, and writes the deterministic
result. It uses no network and executes no archived binaries. The retained
loader-content helper and native checks derive from the already integrated
L04a evidence verifier; the new checks cover the hosted L04b image artifact,
three-package equality, portable source bindings and exact method exclusions.
