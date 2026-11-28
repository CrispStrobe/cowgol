# Additional Brickwright targets (2026-11-28)

## Starting integration audit

This continuation starts from `79515ae32308e1862003368ed7ee70f2c9f77d60`,
which was the head of both `main` and `master` at the audit. PRs #1 through #4
were merged, with no open pull requests. All five `feat/` branches from that work are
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

| Target | Implementation route | Artifacts |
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

Work was developed in isolated task branches and saved incrementally to GitHub.
The integration retains those branches through merge ancestry, with no force
updates. Every new target has a public make path, a catalog entry, real
execution tests and a CI artifact upload. The original ten paths, including
all three WebAssembly paths, retain their existing checks.

| Task branch | Saved implementation head |
| --- | --- |
| `feat/brickwright-mega-20261128` | `128edb6781e192636181f0b739d8de3acba430e4` |
| `feat/brickwright-retro-20261128` | `dd233f626efb253fe0a94447b6324f631035049e` |
| `feat/brickwright-rp2040-20261128` | `6dafa2762493913552fdc7ff735132d29903c2a0` |

The integration is [PR #5](https://github.com/CrispStrobe/cowgol/pull/5).
Its final tested head, completed GitHub workflow runs, artifact checks and
merge result are recorded in the PR. Intermediate draft checkpoints may have
superseded or cancelled runs; they are not the final qualification result.

## Observed local qualification

These results used real Cowgol compilation and real CPU execution. No compiler
or emulator implementation was replaced by a stub.

| Suite | Completed result |
| --- | --- |
| AVR profiles | All 47 methods passed: 14 Mega, 11 Nano, 12 ATmega168P and 10 Uno. |
| Native CP/M and DOS | All nine methods passed across the three target loops, including eight upstream fixture families per target. |
| RP2040 | All 18 methods passed, including eleven upstream fixture families; repeated successfully on the integrated tree. |
| C host bridge | All 19 methods passed on the integrated tree. |
| Public build interface | All five catalog/build/publication methods passed, including workflow-matrix coverage for all 15 targets. All five new public make paths built their declared artifacts. |

The local tools were GCC 14.2 for host and AVR, avr-libc 2.2.1, ARM GCC
14.2.1, ARM binutils 2.44, and the native bundled ZMAC/DJLINK assemblers/linker
with NASM 2.16.03. CI independently uses Ubuntu 24.04's toolchains. The AVR
instruction/peripheral oracle was avr8js 0.21.1. CP/M and RP2040 used
`bw-board` at `d21d6d8b819263eb08231134b7556efa82289a90`; RP2040 additionally
used its lockfile-pinned rp2040js 1.3.3. DOS execution used bundled emu2.

Mega qualification exercised all 68 allowed header pins, extended I/O and
SRAM, dirty-memory startup, UART input/output, allocation boundaries, measured
blocking delays and code execution above 128 KiB. Both stack width and Intel
HEX extended addresses were exercised. Flash/bootloader and SRAM overflow
failures preserved the earlier executable. The shipped example also executed
with exact output and status zero.

Both CP/M COM files additionally cold-booted through the pinned machine's
actual CP/M and BIOS ROMs, loaded from disk through CCP, printed the signed
32-bit extrema, array result and empty-argument message through BDOS, then
warm-booted back to `A>`. The 8080 output was executed on a Z80 core. The DOS
tests cover loader relocations, OS exit status and near-segment bounds;
oversized OMF records fail explicitly before DJLINK.

RP2040 execution started with dirty SRAM and an incorrect initial MSP. Guest
startup established the stack, zeroed BSS and installed VTOR. ELF and raw
binary execution, UART receive, GPIO inputs/outputs, pulls and measured timer
delays all passed. Allocator tests cover zeroing, exhaustion, reuse, coalescing,
invalid frees and 64-bit requests before narrowing. Link-time stack overlap,
malformed ELF/vector/ABI data, failed compiler/objcopy commands and source-path
aliases were rejected while retaining previous output.

## Fixes found during qualification

- CP/M Z80 `ArgvNext()` could return a spurious empty argument. Its empty-tail
  handling now agrees with CP/M 8080 and DOS, with real execution coverage.
- Oversized DOS segments could reach DJLINK as unsupported 32-bit OMF records.
  The driver now rejects them with the native backend's 64 KiB limit.
- RP2040 output or JSON paths could alias the input source. The driver now
  rejects resolved aliases, including symlinks, before compilation.
- The RP2040 startup oracle previously supplied the correct initial SP. It
  now proves the guest repairs an incorrect one instead of inheriting it.

## Practical boundaries

CP/M and DOS use their existing OS runtimes and portable console callbacks.
CP/M's inherited `ExitWithError()` warm-boots without a distinct process exit
code. The static TPA check defaults to `0xe400`; it does not replace the
inherited allocator's BDOS-vector heap limit. DOS was qualified on emu2, not a
booted Brickwright DOS image.

RP2040 is a single-core SRAM program with UART0 at 9600 baud, supported Pico
GPIO and blocking delays. The pinned simulator must select 12 MHz in its
adapter and both `clkSys`/`clkPeri` properties, because that engine does not
derive its execution clock from guest register writes. Tests independently
check the guest's matching register setup. UART transmission callbacks are
immediate in that engine, so this qualification does not establish an actual
serial waveform. See the [RP2040 guide](brickwright-rp2040.md) for the loader.

The new paths publish compiler artifacts; they do not add Brickwright UI
menus, qualify physical boards, or bundle emulators into program artifacts.
The existing WASM compiler tools continue to emit C; final conversion to an
executable or WebAssembly application requires the separate C toolchain.
