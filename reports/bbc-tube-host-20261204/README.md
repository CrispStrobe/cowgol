# BBC Tube execution on Brickwright's 6502 cores

The [runner and build guide](../../doc/bbc-tube-host.md) describes how to
replay the tests. The implementation under test is
[`bca7314f`](https://github.com/CrispStrobe/cowgol/commit/bca7314f01996175e0a82d6a77f8c162553cf9f0).
It selects the W65C02 core for bbct and bbctiny and the NMOS core for
bbct6502 from [bw-board `d21d6d8b`](https://github.com/CrispStrobe/bw-board/tree/d21d6d8b819263eb08231134b7556efa82289a90).
The receipts record the SHA-256 of both CPU source files.

## Applications

A fresh checkout used Clang/LLD 19.1.7, Ninja 1.12.1, Python 3.12.16,
Node 24.22.3 and ca65/ld65 from cc65 commit `555282497`. The direct
native driver built all three targets and their check suites with
ca65/ld65 and the Clang/LLD/static-musl host provider. The
[application receipt](applications.json) covers 46 compiler regressions,
six example cases and four additional input/exit cases for each target.
That gives 168 cases run through both native lib6502 and the portable CLI.
For guest errors, the comparison checks raw guest output and the MOS error
separately from the native emulator's register dump.

The native emulator previously stalled on EOF during OSWORD 0 line input.
Four independent line-input tests now exercise the byte and status-flag
contract on native lib6502 and both portable cores. The focused Node tests
passed all 33 cases. All 13 existing native BBC console tests also passed.
The focused checks cover MOS memory visibility, NMOS/CMOS differences,
guest termination, unsupported calls, file handles, sparse files and quotas.

## Compiler disk

The disk is 204,800 bytes, SHA-256
`10e64d610bd1886ad4a6323f75690f08ada9a8855310d490bb2905e0ccf7ca41`.
The [Node and native receipt](disk.json) compares exact file contents and
console bytes after each stage. The failure case and the fresh compilation
reuse the same intermediate filename.

| Operation | Result | Bytes produced | Guest instructions |
| --- | --- | ---: | ---: |
| Frontend on invalid source | MOS BRK 0, ABEND, partial bytecode | 4,318 | 4,560,986 |
| Frontend on W.SOURCE | Replaced bytecode | 5,429 | 5,762,583 |
| Backend | Object | 12,727 | 40,547,834 |
| Linker | NMOS assembly | 5,349 | 3,717,555 |

Host ca65/ld65 assembled the text produced by the guest into an 804-byte
image. The NMOS core printed all 2,440 expected bytes. The independent
signed 16-bit Mandelbrot calculation yields SHA-256
`7f5e57a3cc42bae4b70c282112c516dfc596484cad4475b6919e1450eafee53b`.

[Chromium](chromium.json), [Firefox](firefox.json) and [WebKit](webkit.json)
each exercised a page and a dedicated module worker. Each execution context
ran the three backends' hello, argv and Mandelbrot images, hit an instruction
limit and returned a binary input byte on a fresh run. It then ran the
compiler stages, sent the emitted assembly to the host assembler, and ran
the resulting NMOS executable in the same page or worker. The server
supplied only the local test files and CPU modules.

## Concurrent pull requests

The fork had 203 remote branches at intake. Master and main pointed to
`8883be66`, the accepted #99 merge. Open PRs covered
[STC89 firmware and its shared allocator change](https://github.com/CrispStrobe/cowgol/pull/100),
[distribution of the qualified BBC disk](https://github.com/CrispStrobe/cowgol/pull/101)
and [the versioned four-host SDK](https://github.com/CrispStrobe/cowgol/pull/102).

The [local composition record](compatibility.json) identifies every tested
head. The final combined implementation tree `3505d238` passed 74 focused
methods with zero skips, including 23 SDK publication and download tests. A rebuild with #100 produces a disk with SHA-256
`8e039001a3090f02df7afda3aab4f4675683d2a335ec44053d3fc8f4027dde3c`.
Changing only the shared allocator on the original baseline reproduced the
whole new image. Each of the three compiler stages grew by 71 bytes. The
other five members and all eight start sectors matched the historical disk.
Both disks compiled W.SOURCE and produced the same four intermediate files,
804-byte application and 2,440-byte output. The #101 download keeps its
original digest and can be verified independently.

The hosted build status belongs to [PR #103](https://github.com/CrispStrobe/cowgol/pull/103/checks).
Browser-resident final assembly, a versioned consumer package and physical
autoboot are still open.
