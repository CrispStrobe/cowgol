# Cowgol on STC89C52RC / MCS-51

The `stc89c52rc` target compiles Cowgol to an actual Intel HEX firmware image
using the checked-in Cowgol C bootstrap and SDCC's MCS-51 backend. It includes
startup, serial input/output, P1 digital I/O, blocking timer delays and a bounded
allocation block. This is a cross-compiled application target; the compiler
itself runs on the host computer.

The supported board contract is explicit: **STC89C52RC with an 11.0592 MHz
crystal, configured for 12T operation**, 8 KiB program flash, 256 bytes internal
RAM and 256 bytes on-chip auxiliary RAM accessed through `MOVX`. A generic 8051
does not necessarily have that RAM or timer arrangement. Other STC89 parts need
their own checked memory profile before being advertised as supported.

## Build the firmware

On Ubuntu 24.04:

```sh
sudo apt-get update
sudo apt-get install -y build-essential python3 sdcc sdcc-ucsim
python3 scripts/compile-8051.py examples/brickwright/stc89c52rc.cow \
  --profile stc89c52rc -o dist/stc89c52rc
```

`SDCC` or `--cc` can select another SDCC executable. `HOSTCC` or
`--bootstrap-cc` selects the host C compiler. The tested compiler is SDCC 4.2.0
from Ubuntu 24.04; the driver requires its MCS-51 target and standard library.
No Arduino framework or external RAM is required.

The output directory contains:

| File | Meaning |
| --- | --- |
| `program.ihx` | Flashable Intel HEX, including reset vector and initialized data |
| `program.map` | SDCC linker symbols and area map |
| `program.mem` | SDCC report of flash, internal stack and auxiliary RAM usage |
| `program.c` | Complete generated C, with the bundled target runtime and license |
| `board.json` | Fixed board settings, actual compiler version, memory usage, artifact sizes and SHA-256 hashes |

Compilation, HEX checksums, address bounds and memory reports are checked before
any prior output is replaced. Files are replaced atomically one at a time, with
`board.json` last; a directory publication is not a multi-file transaction.
Input/output aliases, including existing hard links, are rejected. To generate
C alone without an installed cross-compiler:

```sh
python3 scripts/compile-8051.py myprogram.cow --emit c -o generated.c
```

The repository's named artifact path is `make brickwright/stc89c52rc`, which
places the same firmware under `dist/brickwright/stc89c52rc/` and adds the shared
artifact manifest and license. GitHub Actions runs that named build path and
publishes its files.

## Build with the native ACK EM22 provider

To build the same catalog example through ACK, use a Linux host with Cowgol's
[native build prerequisites](native-host-build.md) and an ACK SDK containing
the `stc89` platform. The board linker shares a 32-byte arena definition with
the EM22 runtime. The board uses two-byte EM pointers. GPIO and timer calls
use the layout of the ACK board header and its startup configures the UART.

```sh
python3 scripts/build-native.py -j4 \
    bin/cowfe-for-em22-with-ncgen bin/cowbe-for-em22-with-ncgen \
    bin/cowlink-for-stc89-with-ncgen bin/cowwrap-with-ncgen
python3 scripts/build-em.py --model em22 --target stc89 --ack "$ACKDIR/bin/ack" \
    --emit-em catalog.e -o catalog.ihx examples/brickwright/stc89c52rc.cow
```

Set `ACKDIR` to the extracted SDK prefix. Omit `--ack` and `--emit-em` and use
`-o catalog.e` to inspect the readable EM alone. The driver selects the
board C services when a reachable Cowgol wrapper calls them. Hello needs
only 757 bytes of flash. The complete example uses 2,995 bytes, including
the startup and linked runtime. The board status byte follows the text on
UART, with zero for normal completion and four for an invalid board call.

ACK puts the end of static data and BSS at or below `0xb0` to leave room for
its software stack. Check the link result for each program. Both the XDATA
limit and the two-byte pointer model matter when moving programs from the
SDCC route. The ACK provider is currently a native-host CLI option. The
[qualification and downloadable example](../reports/stc89-ack-20261204/native-profile/README.md)
include exact model runs, flash and RAM measurements, and the inputs used
to build the firmware.

The [browser compiler](ack-em-wasm.md#compile-the-stc89c52rc-catalog-source)
can also produce the readable STC89 EM module. Native ACK supplies the board
link and Intel HEX output for that route.

## Hardware and language interface

The console uses **9600 baud, 8 data bits, no parity, 1 stop bit**, with TX on
P3.1 and RX on P3.0. Timer 1 supplies the baud clock. Use a serial interface whose
logic levels match the board. The runtime does not initialize or require USB.

Include `cowgol.coh` for ordinary console functions such as `print`,
`print_char`, `print_i16`, `print_i32`, `get_char`, `MemSet`, `MemZero`, `Exit`
and `ExitWithError`. Include `brickwright.coh` for these board callbacks:

| Call | Behavior |
| --- | --- |
| `bw_print_text(text)` | Print a zero-terminated string followed by LF |
| `bw_print_number(value)` | Print signed 32-bit decimal, including `INT32_MIN`, followed by LF |
| `bw_pin_mode(pin, mode)` | Pins 0–7 map to P1.0–P1.7; mode 0 releases the quasi-bidirectional latch high, mode 1 retains the output latch |
| `bw_digital_write(pin, value)` | Zero clears the latch; nonzero sets it |
| `bw_digital_read(pin)` | Read the actual pin level |
| `bw_digital_toggle(pin)` | Toggle the output latch, including when an outside circuit holds the pin low |
| `bw_delay(milliseconds)` | Blocking Timer 0 delay at the fixed clock; negative values halt with an error |

Timer 0 uses 922 ticks per millisecond, rounding the ideal 921.6 ticks upward.
Call and loop overhead make the delay longer than the requested minimum. There
is no interrupt-driven `millis` clock. The runtime owns Timer 0, Timer 1 and the
UART and assumes interrupts remain disabled as at reset. P3.0/P3.1 are reserved
for the console rather than exposed as general-purpose digital pins.

The port does not expose graphics, analog I/O, PWM, networking, POSIX files,
command-line arguments, or the complete canvas/turtle ABI. Unsupported
`brickwright.coh` calls fail at compilation instead of silently doing nothing.

## Memory and pointer model

Cowgol's existing C-backend layout is retained: 8/16/32/64-bit numeric values,
64-bit pointer slots and eight-byte union cells. No 64-bit values are narrowed
to make this target fit. SDCC's native generic pointer has a 16-bit address and
an address-space tag; its MCS-51 `intptr_t` is 32 bits. Pointer-to-integer
conversions first pass through a generic `void *` so a flash string pointer
retains its `__code` tag. Both string literals and pointers stored in initialized
records are executed in the regression suite.

String literals live in code flash. Mutable initialized data, the Cowgol
workspace and the allocation block live in auxiliary RAM. The linker uses
`--model-large` with the following bounds:

| Area | Budget |
| --- | --- |
| Code flash | `0x0000..0x1fff`, 8192 bytes |
| Auxiliary RAM | `0x0008..0x00ff`, 248 bytes usable; the first eight bytes are reserved so a data pointer never aliases NULL |
| Internal RAM | 256 bytes for registers, compiler temporaries and the hardware stack |
| Hardware C stack | 128 bytes reserved by the linker |
| Allocation block | 32 bytes, included in the auxiliary RAM budget |

SDCC automatic-variable overlays are disabled. Cowgol emits indirect calls, so
SDCC cannot infer the complete call graph needed to overlay those variables
safely. Programs that exceed a link-time budget fail explicitly. A stack
reservation does not prove the maximum stack use of arbitrary user code; the
bounded examples and call fixtures are executed, and custom inline assembly
or unusually deep call chains need their own stack assessment.

`malloc.coh` provides `RawAlloc`, `Alloc` and `Free` using **one reusable 32-byte
block**. Requests of 1–32 bytes succeed only while it is free. Every successful
allocation zeroes the entire block. `RawAlloc` returns nil for zero, an oversized
64-bit length or an already occupied block. `Alloc` halts on failure. `Free(nil)`
does nothing; an invalid or repeated free halts. A full general-purpose heap is
not practical within this chip's 256-byte auxiliary RAM budget.

The debugger-visible `cowgol_mcs51_status` byte records why execution reached
`cowgol_mcs51_stopped`:

| Status | Meaning |
| --- | --- |
| 0 | Normal return or `Exit()` |
| 1 | `ExitWithError()` or failed `Alloc()` |
| 2 | A `MemSet` length exceeds the 16-bit addressable range |
| 3 | Invalid or repeated non-nil `Free()` |
| 4 | Invalid GPIO pin/mode or negative delay |

## Flashing

STC's serial ISP protocol can be driven by
[stcgal](https://github.com/grigorig/stcgal). With a suitable serial adapter and
the board's power-cycle/reset sequence:

```sh
stcgal -P stc89 -p /dev/ttyUSB0 -t 11059 \
  -o cpu_6t_enabled=false dist/stc89c52rc/program.ihx
```

Keep the chip in **12T** mode and use the specified crystal. A chip configured
for 6T runs timer/UART clocks differently; the artifact is not calibrated for
that mode. The generated image is not an STC bootloader replacement. Existing
ISP tooling selects the STC device and writes the application flash.

## Qualification

```sh
python3 -m unittest discover -s tests -p test_8051.py -v
COWGOL_REQUIRE_8051=1 python3 -m unittest discover \
  -s tests/8051 -p test_8051_execution.py -v
```

The second suite cross-compiles actual Cowgol programs with SDCC and executes
them with `s51 -t C52` at 11.0592 MHz. It checks serial output and input,
flash/data pointer tags in records and arrays, nested calls with live
intermediates, signed numeric limits, 64-bit allocation-size rejection,
allocation reuse/zeroing after dirty RAM reset, GPIO latch behavior under an
external low pin, timer-cycle delays and explicit failures. Real oversized
flash and auxiliary-RAM builds must fail while preserving older artifacts.
`COWGOL_REQUIRE_8051=1` prevents CI from passing by skipping a missing compiler
or simulator.

This is compiler and 8052 instruction/peripheral simulator qualification. The
STC-specific ISP protocol, auxiliary-RAM hardware and physical board have not
been tested here. The model uses ordinary 8052 `MOVX` memory for the same address
range; firmware relies on the STC89 reset setting that enables on-chip auxiliary
RAM.

## Upstream references

- [STC89C52RC manufacturer specification](https://www.stcmicro.com/STC/STC89C52RC.html)
- [STC89C51RC family datasheet](https://www.stcmicro.com/datasheet/STC89C51RC-en.pdf), especially auxiliary RAM and UART/timer chapters
- [SDCC compiler user guide](https://sdcc.sourceforge.net/doc/sdccman.pdf), MCS-51 memory models, generic pointers and linker memory options
- [SDCC release history](https://sdcc.sourceforge.net/previous.php), MCS-51 64-bit integer support since 3.7.0
- [stcgal usage and STC89 options](https://github.com/grigorig/stcgal/blob/master/doc/USAGE.md)
