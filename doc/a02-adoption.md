# A02: owned 8080 assembly in native and portable compilation

This document records the A02 integration contract at PR #31. The later
[A03 adoption](cowasmz80.md) also selects the owned Z80 assembler for native
and portable CP/M compilation and the reference BIOS. Statements below about
mandatory Z80/BIOS zmac dependencies describe that earlier A02 checkpoint;
the [current continuation report](../reports/a03-z80-adoption-20261201/README.md)
records their replacements and qualification.

This increment selects Cowgol's owned 8080 assembler in the native `ncpm`
build graph, the `compile-retro.py --target cpm8080` driver, and the reusable
`compileCowgolCpm(..., {target: 'cpm8080'})` API. It builds the portable
assembler from the same source snapshot as the frontend, backend and linker.
Z80 compilation retains zmac.

## Selection and compatibility

| Entry point | 8080 default | Explicit reference | Z80 route |
| --- | --- | --- | --- |
| `make target/ncpm` / `make check/ncpm` | Owned `cowasm8080` | Separate reference checks | `ncpmz` uses zmac |
| `scripts/compile-retro.py` | `--assembler cowasm8080` | `--assembler zmac` | zmac; owned selection rejected |
| `compileCowgolCpm` | `assembler: 'cowasm8080'` | `assembler: 'zmac'` | zmac; owned selection rejected |

The native production build does not require the zmac directory or Bison
when only `target/ncpm` is selected. `check/ncpm` deliberately adds the
independent cpmemu/Z80Ex executor, whose BIOS still needs zmac and Bison.
The portable archive contains both assemblers because it serves both targets.

The owned grammar covers the compiler's emitted 8080 dialect. Its `RST`
operand is a vector index in 0..7, as documented in the [assembler guide](cowasm8080.md).
Existing inline assembly written for zmac can explicitly select zmac; the
compiler does not silently switch assemblers after a failed request.
`--assembler` is not a DOS option.

## Layout and failure contract

The owned stage emits `cowasm-layout-v1` JSON. Consumers require the exact
schema and reject duplicate members, unexpected keys, noninteger fields,
wrong architecture and inconsistent bounds. They bind the origin and image
extent to the actual COM bytes, decode startup SP, require complete live
code through `TOP`, require `WS = TOP + 128`, compare `LOMEM` and workspace
size with the native linker's assembly, and preserve the eight-byte allocator
header below the selected TPA ceiling. Unused bytes after `TOP` remain valid.

The native graph uses `assemble-8080.py --cpm-tpa-end 0xe400`, with private
staging before output publication. The command-line driver performs the same
validation within its existing staged pipeline. A failed stage or layout
check leaves an earlier output intact. Each portable stage has fresh memory
and filesystem state, bounded diagnostics and artifacts, and an identified
failure stage. The portable result includes the selected `assembler` and
validated `layout`; zmac results have `layout: null`.

## Package and qualification contract

The archive adds `cowasm-8080.mjs` and `cowasm-8080.wasm` and retains generated
`cowasm-8080.c` in the prepared-source archive. Original source, generated
inputs, component associations and notices remain verified. The public
manifest and archived build configuration both declare target/assembler
selection, which is independently checked by the package verifier.

Native comparison manifests explicitly select zmac for both CP/M targets.
The same-package tests compare default-owned 8080 COM bytes with those native
references and execute them through the existing real CP/M machine. They
also compare the explicit packaged zmac path and require owned-assembler
failure diagnostics and fresh recovery. Node on Linux, Windows and macOS,
and Chromium, Firefox and WebKit pages and workers remain required hosted
gates. The older A01 native comparison explicitly selects packaged zmac to
retain an independent differential oracle.

The native selected-build suite exercises physical absence of zmac for
production 8080 builds and requires the missing reference BIOS assembler to
fail when execution is selected. The normal native fixture suite and catalog
retro execution gates continue to cover the existing target routes.

## Remaining roadmap scope

This is the native driver and reusable package increment of A02. Hosted
qualification belongs to the exact source and prospective integration tree
recorded in its PR and receipts. Workflow configuration alone does not prove
a pass. P02 application-worker/asset adoption, the broader contextual corpus
work, and A03's Z80 replacement still have their separate acceptance gates.
The historical `scripts/build-cpm.sh` relocatable-object route and the
reference BIOS also remain explicit zmac consumers for the A03 inventory.

The bundle still records unresolved earlier zmac contributor authority and
individual linked SDK object attribution. Adding the owned assembler does
not change `defaultPayloadPolicySatisfied` to true or remove notices.
