# Cowgol EM22 on the STC89C52RC

The [catalog program](../../../examples/brickwright/stc89c52rc.cow) compiles
unchanged through Cowgol and ACK. The [downloadable example](stc89-catalog.zip)
contains its Intel HEX firmware and the original Cowgol and ACK notices.
The ZIP SHA-256 is
`28b3768dc40d6ff3035ab75df883bc0655fbaa152167d8c76eacea72494b9240`.
The Intel HEX SHA-256 is
`5b3150130526df194125d7a1e70a05999973bc76ea7ae999e0d9387db570eff5`.

## Reproduce the firmware

Follow the [board build instructions](../../../doc/brickwright-8051.md#build-with-the-native-ack-em22-provider).
To run the checks, use the Cowgol host stages including both EM22 linkers, an
ACK driver with the `stc89` platform, and the native `emu8051-run` built by
the [ACK EM workflow](../../../.github/workflows/ack-em.yml).

```sh
export COWGOL_TEST_BINDIR="$PWD/bin"
export COWGOL_TEST_ACK="$ACKDIR/bin/ack"
export COWGOL_TEST_STC89_RUNNER=/path/to/emu8051-run
python3 -m unittest discover -s tests/em -p 'test_stc89*.py' -v
```

The firmware qualification used implementation [697a266e](https://github.com/CrispStrobe/cowgol/commit/697a266ef8aa2fab8c64c42e041be26603f14e06)
and the expanded I/O tests in [9f9bfba5](https://github.com/CrispStrobe/cowgol/commit/9f9bfba514e60cef7ac4c02ce4dbd5bba096af5c).
A fresh checkout built the Cowgol stages using GCC on Linux x86-64.
The board image was built twice, once using the [original ACK SDK
artifact](https://github.com/CrispStrobe/ack/actions/runs/47350831054/artifacts/15852300990)
and once with ACK built from [its pinned source](https://github.com/CrispStrobe/ack/tree/6a41c1831e5ef7e131631cef1f0bfed50eb09b43).
Both providers ran the fixtures with and without the driver's `-O` flag.
The [qualification receipt](qualification.json) records identical module and
image bytes, guest output, and occupied flash for both providers. The board
runner selected part 2 in [emu8051-stc](https://github.com/CrispStrobe/emu8051-stc/tree/df59238dbd557083b1270a1f8d615099431b722a).
The counts below are loaded target bytes. The textual HEX file has 8,258 bytes for the catalog example.

| Program | Flash bytes | Observed board behavior |
| --- | ---: | --- |
| Hello | 757 | Printed `Hello, world!` and a newline, followed by status zero. Its image matches the manual feasibility experiment. |
| Unchanged catalog sample | 2,995 | Printed the banner, `1` and `42`, drove P1.0 low, released it, and exited successfully. |
| Heap boundaries | 808 | Wrote and reread distinct values at both ends of the 32-byte arena. |
| Shared allocator | 2,574 | Refused oversized allocations, exhausted the heap with a 30-byte payload, then freed and reallocated the same zeroed block. |

Boot configures Timer 1 for 9600-baud UART. The program's final UART byte
carries the target exit status. The [board I/O observations](board-io.json)
include binary receive, an input wait with an intentionally exhausted runner
budget, all eight P1 pins and external low/high readback. Timer 0 was checked
by differencing pin transitions around 0, 2 and 5 ms requests and repeating
the probe with the overflow wait suppressed. The native runner samples every
64 oscillator ticks. At the configured 12T clock, each timer increment takes
12 oscillator ticks. These measurements cover the model.

## Capacity and compatibility

ACK reserves XDATA above `0xb0` for its software stack. Five generic fixtures
exceeded the static-data budget at both optimization settings. The board
driver returned an error and preserved the last successful EM and HEX pair.

| Fixture | Reported end of data and BSS |
| --- | ---: |
| `pointers` | `0x24c` |
| `records` | `0x178` |
| `arrayinitialisers` | `0x106` |
| `divrem-32bit-s` | `0x198` |
| `divrem-32bit-u` | `0x164` |

Two independent controls reached the other board limits. With 1,277 unrolled
`print_char(65)` calls, ACK produced a working 8,190-byte image with ten bytes
of Cowgol workspace. The 1,278th call required 8,196 flash bytes and ACK
rejected it. In a mixed Cowgol/C fixture, the same firmware completed at
recursion depth seven and reported the ACK stack trap and guest status
`10 ed` (hex) at depth eight. A fresh depth-seven run succeeded. Both
optimization requests reproduced the results. The
[capacity receipt](capacity.json) includes the sources, firmware hashes,
diagnostics, and output-preservation controls. The
[automated tests](https://github.com/CrispStrobe/cowgol/commit/68e65d037d604064a2f7e898a89d774707fc01db)
use larger stress cases to accommodate future code-size improvements.

The [compatibility record](compatibility.json) compares against the starting
batch at `9f4ce8e5`. On each of EM22 and EM44, 49 of 50 generic programs
produced byte-identical readable EM. The allocator fixture changed on both
models. The independent full-heap program failed on both original interpreters
and passed with the repaired runtime. The updated allocator fixtures also
ran on CP/M and bare 8086 pc86. On BBC Tube the self-hosted frontend, backend,
and linker each grew by 71 bytes. Both native assembler providers produced
the same 204,800-byte DFS disk, and the extracted compiler stages produced the
same 804-byte Mandelbrot executable with 2,440 verified output bytes.

On qualification revision `68e65d03`, full native EM test discovery passed
95 methods with the real ACK SDK, board runner and Linux i386 execution.
The board-only source-build replay passed all 13 methods. The generic corpus
ran 150 EM44 interpreter/Linux i386 executions and 50 EM22 interpreter
executions. The focused CP/M and pc86 allocator replays are recorded above.
The four existing SDCC-format tests passed. These are local results. Hosted
acceptance belongs to the checks on the pull request.

## Link inputs and delivery scope

ACK's final link selected two startup objects and 68 members from its
archives, including 64 from `libem.a`, three from `libc.a` and one from
`libend.a`. Its earlier frame-planning pass required two additional members from
`libem.a`. A rebuild from the pinned sources reproduced all 72 input objects.
Relinking with the reconstructed archives in their original order produced
the identical HEX file. The
[link inventory](link-inputs.json) records the SDK identity, selected symbols,
input hashes, supplier source paths and notices. This inventory describes
the shipped example. The host SDK and board emulator are external tools.

The maintained SDCC catalog driver has its own ABI and firmware qualification.
This native EM22 option supports two-byte pointers and its own memory layout.
Physical board tests, browser-side STC89 compilation, and a decision on the
catalog default remain open.
