# Additional Brickwright targets (2026-11-28)

## Starting integration audit

This continuation starts from `79515ae32308e1862003368ed7ee70f2c9f77d60`,
which is the head of both `main` and `master`. PRs #1 through #4 are merged;
there are no open pull requests. All five `feat/` branches from that work are
ancestors of this commit. The 50 remote branches comprise the 45 originally
audited branches, `main`, and four additional task branches.

Every original non-`master` branch head matches the earlier
[branch audit](branch-integration-20261128.md). The 14 divergent inherited
upstream experiments remain preserved at those original heads. No new
CrispStrobe feature work is waiting outside the integrated history.

The default GitHub branch is still `master`; integration targets `main` and
will fast-forward `master` only after verifying that it has not moved.

## Extension scope

The existing ten published paths, including the two WebAssembly applications
and the WebAssembly compiler tools, remain part of the validation matrix.
This continuation adds the following independently useful paths:

| Target | Implementation route | Intended artifacts |
| --- | --- | --- |
| `cpm8080` | Existing native 8080 backend and CP/M runtime | COM and assembly |
| `cpmz80` | Existing native Z80 backend and CP/M runtime | COM and assembly |
| `msdos` | Existing native 8086 backend and DOS runtime | MZ EXE and assembly |
| `arduino-mega` | C backend and AVR GCC for ATmega2560 | ELF, HEX and C |
| `rp2040-sram` | C backend and Cortex-M0+ bare-metal GCC | SRAM ELF, binary, C and load metadata |

RP2040 is explicitly an SRAM-loading profile. A flash UF2 needs its own boot2,
checksum and XIP initialization and is not implied by an SRAM executable.
CP/M and DOS require their respective operating-system contracts. Publishing
these artifacts does not by itself install a compiler into Brickwright's UI
or qualify physical hardware.

## Saving and qualification

Work is developed in isolated task branches and saved incrementally to GitHub.
Each new target must have a concrete public make path, a catalog entry,
execution tests, and a CI artifact upload. The final integration must retain
the original target checks and the legacy cross-build.

Implementation and validation results will be recorded here before the final
merge. This initial checkpoint records scope and verified integration state;
it does not claim that the new targets have passed qualification yet.
