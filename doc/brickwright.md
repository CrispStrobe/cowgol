# Cowgol C driver, runtime and host interface

This repository supplies a real Cowgol-to-C compilation path and an explicit
host interface for canvas, turtle, console and circuit operations. The driver
and runtime interface can be used independently of Brickwright; the historical
names of the headers and this guide preserve consumer compatibility.
For choosing a route, see [portable compilation](portability.md). Brickwright's
pseudocode adapter is a separate, restricted source translation path: it can
reuse an existing machine runner when that runner supports the translated
operations. Neither path means that arbitrary Cowgol programs run on every
machine with the same CPU.

## Compile with Python and a C compiler

The convenience driver requires Python 3 and a GCC-compatible C compiler on a
little-endian POSIX host. It builds the checked-in **C bootstrap** tools; it does
not rebuild the latest Cowgol compiler sources. It needs no Lua, Ninja,
`chronic`, assembler, emulator or other cross-compilation dependency.

```sh
python3 scripts/compile.py examples/helloworld.cow -o .obj/hello
.obj/hello

# Complete C source, including the runtime header and its license notice.
python3 scripts/compile.py examples/helloworld.cow --emit c -o .obj/hello.c
cc -fno-strict-aliasing -fwrapv .obj/hello.c -o .obj/hello

# Populate the cache while building a service image, before handling requests.
python3 scripts/compile.py --bootstrap-only --build-dir .obj/brickwright

# Standalone C for a little-endian embedded console with a C library.
python3 scripts/compile.py examples/brickwright/embedded-console.cow \
  --profile embedded-console --emit c -o .obj/console.c
```

`--bootstrap-cc` (default `HOSTCC` or `cc`) builds the tools that run on the
host. `--cc` compiles the generated application; a nonempty `CC` is the next
choice, followed by an installed `avr-gcc` for AVR profiles, otherwise `cc`.
`--build-dir` selects the bootstrap cache. `-I DIR` adds a Cowgol include
directory. `--host-source FILE` adds a C host implementation to a native
application; repeat it for multiple files. `--cflag=-DNAME=value` adds a C
compiler option. `--verbose` prints the compiler's progress.

Cache signatures include the C bootstrap source, runtime header, compiler
command and compiler flags. Compiler executables and final outputs are replaced
atomically after success; a failed build leaves an existing output intact.
File paths are passed as subprocess arguments, never interpolated into a shell.

The compiler is still a compiler: Cowgol permits `@asm`, which the C backend
emits as arbitrary C. A hosted compilation service must use its normal process,
filesystem, resource and network isolation for untrusted source. The driver is
not a sandbox and does not execute the produced program.

## Canvas, circuits and turtle ABI

```cowgol
include "cowgol.coh";
include "brickwright.coh";

bw_pin_mode(13, 1);
bw_digital_write(13, 1);
bw_canvas_clear(0);
bw_canvas_line(-20, 0, 20, 0, 0xff8800);
bw_canvas_text(2, 3, "Hello from Cowgol", 0xffffff);
bw_canvas_present();
```

Compile with `--with-brickwright` so the output declares the C callbacks in
[`rt/cgen/brickwright.h`](../rt/cgen/brickwright.h). The application implements
each callback it uses. Cowgol `bw_*` functions call C `cowgol_bw_*` functions of
the same name. Missing implementations fail during linking; no callback is
silently replaced by a no-op.

CP/M 8080, CP/M Z80 and DOS also provide `brickwright.coh`, with only the two
portable console calls `bw_print_text` and `bw_print_number`. They print one
line per call using the existing native runtime; signed number printing covers
the full int32 range, including -2147483648. A generated console-only algorithm
therefore needs no C callbacks on those machines. Calls to canvas, GPIO or
timing functions remain undefined and fail compilation. The shared
implementation is [`rt/brickwright-console.coh`](../rt/brickwright-console.coh).

All scalar arguments and results are `int32` (`int32_t` in C). String arguments
are zero-terminated `[uint8]` pointers (`const char *` in C); a host that queues a
string past the callback's return must copy it. Constants are accepted by
Cowgol's normal contextual typing. Variables of other integer types need an
explicit `as int32` cast. Floating-point values, objects and sprite identities
are outside this ABI.

| Cowgol function | Parameters | Result |
| --- | --- | --- |
| `bw_pin_mode` | pin, mode | — |
| `bw_digital_write` | pin, value | — |
| `bw_digital_toggle` | pin | — |
| `bw_digital_read` | pin | integer |
| `bw_analog_write` | pin, value | — |
| `bw_analog_read` | pin | integer |
| `bw_delay` | milliseconds | — |
| `bw_millis` | — | integer |
| `bw_canvas_clear` | colour | — |
| `bw_canvas_pixel` | x, y, colour | — |
| `bw_canvas_line` | x1, y1, x2, y2, colour | — |
| `bw_canvas_rect` | x, y, width, height, colour, filled | — |
| `bw_canvas_circle` | x, y, radius, colour, filled | — |
| `bw_canvas_text` | x, y, text, colour | — |
| `bw_canvas_present` | — | — |
| `bw_go_to` | x, y | — |
| `bw_pen_down`, `bw_pen_up` | — | — |
| `bw_pen_colour` | colour | — |
| `bw_pen_size` | size | — |
| `bw_move` | steps | — |
| `bw_turn`, `bw_point_direction` | degrees | — |
| `bw_x`, `bw_y`, `bw_direction` | — | integer |
| `bw_print_number` | value | — |
| `bw_print_text` | text | — |

Colours use RGB `0xRRGGBB`; `filled` uses zero for outline and nonzero for fill.
Pin modes use 0=input, 1=output, 2=input with pull-up. The target host owns pin
availability, ADC/PWM resolution, pin bounds, coordinate origin, turtle state,
clipping and scheduling. It must reject operations that its machine cannot
provide. The host must toggle its **output latch**, not invert a solved circuit
input reading. The integer millisecond counter has the signed 32-bit range;
hosts should document their overflow behavior rather than claim unlimited
uptime.

[`examples/brickwright/canvas-circuit.cow`](../examples/brickwright/canvas-circuit.cow)
exercises every callback. The test host records a deterministic operation trace;
it is not a graphical renderer or a GPIO driver:

```sh
python3 scripts/compile.py examples/brickwright/canvas-circuit.cow \
  --with-brickwright --host-source tests/brickwright-host.c -o .obj/bridge
.obj/bridge
```

## Embed in another C runtime

The C runtime exposes these opt-ins for application ports:

| Option | Generated macro | Effect |
| --- | --- | --- |
| `--no-main` | `COWGOL_NO_MAIN` | The host provides the entry point and calls `cmain()` once. |
| `--no-posix` | `COWGOL_NO_POSIX` | Omit POSIX file headers; do not use `file.coh`/file I/O. Standard C headers are still required. |
| `--no-args` | `COWGOL_NO_ARGS` | Use `main(void)` and a static, empty argument table; no `calloc`/`free` for startup. `argv.coh` safely reports no arguments. |
| `--ram-size 1024` | `COWGOL_RAM_SIZE` | Choose a positive multiple of eight bytes for the arena, independently of generated static workspace. |

The default arena remains 4 MiB so the compiler bootstrap behaves as before.
The old header comment incorrectly called that allocation 256 KiB. A small
application that does not allocate dynamically can use a much smaller arena;
tests exercise a host-driven program with 128 bytes. Programs that allocate
must choose and validate a suitable size.

`--profile embedded-console` combines `--no-posix`, `--no-args`, the Brickwright
callback declarations, a default 64 KiB arena, and the portable C console
implementation in [`rt/cgen/brickwright-console.h`](../rt/cgen/brickwright-console.h).
An explicit `--ram-size` overrides that arena. The emitted C is standalone,
including these two console callback implementations; no extra source file is
needed. They write through the host's standard C `putchar`, handle the entire
signed int32 range without signed negation overflow, and keep one newline per
`bw_print_*` call. All other Brickwright callbacks still require a real host
implementation and fail at link time when absent.

The profile supports native Cowgol features beyond the Blocks conversion
subset, such as arrays, pointers and integer division. The
[`embedded-console.cow`](../examples/brickwright/embedded-console.cow) example
exercises those features and an empty argument list. POSIX files, host command
line arguments, canvas, GPIO and timing are not supplied by this profile.
`--no-main` may be combined with it when firmware calls `cmain()` itself.

The companion compiler service also uses this profile for its existing
RV32 GCC/picolibc path. This repository additionally supplies an independent
[freestanding RV32 driver](brickwright-riscv.md) using only GCC and libgcc, with
its own checked arena, ELF validation and ECALL startup. Both paths use the
cgen backend; neither adds a native Cowgol RISC-V code generator.

The fork now provides a [freestanding RV32 console driver](brickwright-riscv.md),
an [RP2040 SRAM console driver](brickwright-rp2040.md),
[native CP/M and DOS drivers](brickwright-retro.md), and
[WebAssembly application and hosted-compiler builds](brickwright-wasm.md).
Their [public build paths and CI artifacts](brickwright-builds.md) carry explicit
memory, I/O and execution contracts. The WASM-hosted Cowgol tools emit C; a C
toolchain remains necessary for the final executable. `cmain()` uses static workspace and is not
reentrant. Threading, scheduling, reset and interrupts belong to the host.
Big-endian C hosts remain unsupported and fail at compile time.

### Classic Arduino Nano C profile

`--profile arduino-nano` uses the qualified 16 MHz ATmega328P runtime with a
separate 30,720-byte flash budget for the classic Nano's 2 KiB bootloader.
UART, GPIO, heap and stack contracts match Uno. See
[build paths and Nano qualification](brickwright-builds.md#classic-nano-profile).

### Arduino Mega 2560 C profile

`--profile arduino-mega` targets the 16 MHz ATmega2560 with USART0, Arduino
digital pins 2..69, a 1 KiB allocation arena and a separate 1 KiB stack
reservation. Its SRAM starts at `0x0200`; the 253,952-byte application flash
budget leaves 8 KiB for the board bootloader. See the
[Mega guide](brickwright-mega.md) for the extended GPIO and program-address
execution contract. Build its ELF, HEX and generated C with
`make brickwright/arduino-mega`.

### ATmega328P / Arduino Uno C profile

`--profile arduino-uno` supplies an actual ATmega328P runtime through cgen and
AVR GCC. It is fixed to a **16 MHz Uno**, with USART0 at **9600 baud, 8N1**.
The profile builds a complete AVR ELF locally; convert its flash sections to
Intel HEX for the existing Brickwright AVR loader:

```sh
python3 scripts/compile.py examples/brickwright/arduino-uno.cow \
  --profile arduino-uno --cc avr-gcc -o .obj/uno.elf
avr-objcopy -j .text -j .data -O ihex .obj/uno.elf .obj/uno.hex
```

`--emit c` exports the complete target source. For that exported source, the
consumer must preserve the profile's AVR GCC flags and memory limits; the
driver and companion service apply them automatically for native output.

| Resource | Qualified contract |
| --- | --- |
| Flash | `$0000–$7DFF` (32256 bytes); upper 512 bytes remain available for the Uno bootloader |
| SRAM | `$0100–$08FF`; linker limits all static storage to `$0100–$06FF` |
| Heap | Fixed 512-byte static arena inside that static storage; avr-libc `calloc`/`free` cannot use the stack gap |
| C stack | Upper 512 bytes, `$0700–$08FF`, reserved by the linker |
| Serial | USART0, 9600 baud, 8N1; digital pins 0 and 1 are reserved |
| GPIO | Pins 2–13 are D2–D13; pins 14–19 are A0–A5 used digitally |

`bw_pin_mode` supports `0` input, `1` output and `2` input with pull-up.
`bw_digital_write`, `bw_digital_read` and `bw_digital_toggle` use the three
AVR GPIO banks. Toggle changes `PORT`, the output latch, even when an input
is externally held low. Unsupported pins and modes print a diagnostic and
stop with failure status. `print_char`, `get_char` and the portable `bw_print_*`
calls use the real USART. Exit waits for the final serial byte to complete.

`bw_delay(milliseconds)` blocks for at least the requested nonnegative signed
int32 number of milliseconds at the fixed 16 MHz clock. Each millisecond uses
16000 actual CPU cycles plus a small loop overhead. Zero returns immediately;
negative values print a diagnostic and stop with failure status. The 32-bit
counter is not narrowed to AVR's 16-bit `int`. This is a synchronous wait:
interrupts remain disabled, and there is no background scheduler or
`bw_millis` clock. For example, this native program drives D13 high for at
least 250 ms before switching it off:

```cowgol
include "cowgol.coh";
include "brickwright.coh";
bw_pin_mode(13, 1);
bw_digital_write(13, 1);
bw_delay(250);
bw_digital_write(13, 0);
```

Startup initializes `.data` and `.bss`, configures the UART, binds the allocator
to the arena, and calls `cmain`. Empty process arguments are supported. Native
Cowgol arrays, records, pointers, nested calls and integer arithmetic are
exercised by the AVR execution tests. Allocation requests are checked before
AVR's 16-bit `size_t` can truncate the requested length. Allocation metadata
also occupies the arena, so one 512-byte request correctly fails.

Clocks, analog/PWM, graphics and file I/O have no binding. This profile
does not qualify other board clocks or Arduino cores. The separate bare ATmega168P profile below has its own memory contract. The static
stack reservation is finite and does not prove arbitrary pointer writes or
call depth safe. The execution tests measure delay intervals from actual GPIO
transitions, check the observed stack use and run
from deliberately nonzero SRAM; physical boards remain unverified.

The compiler's object sizes and static workspace offsets are still 16-bit,
even when cgen runs on a 64-bit host. Array lengths must fit 0..65535; array
storage/stride, records, individual frames and combined call workspaces must
fit 65535 bytes (alignment can reduce the usable bound). Oversized declarations
and initialisers are now refused before those quantities wrap. The dynamic
arena size is a separate setting and does not enlarge these compiler limits.
The checked-in C bootstrap carries the same narrow bounds checks as the
frontend/linker sources so the dependency-light driver and rebuilt compilers
agree; a later full bootstrap regeneration can replace those annotated checks.

## Existing native targets

[`brickwright-targets.json`](brickwright-targets.json) describes the existing
toolchain/backend/runtime combinations from `src/toolchains.py`, with their
source locations. It deliberately distinguishes source availability from a
tested hosted service or board runtime. `scripts/compile.py` provides `cgen`;
`scripts/compile-eater6502.py` provides the Eater ROM target described below.
The [native computer driver](brickwright-retro.md), `scripts/compile-retro.py`,
builds CP/M 8080, CP/M Z80 and DOS through the original native backends. Their
public paths are `make brickwright/cpm8080`, `make brickwright/cpmz80` and
`make brickwright/msdos`. Build remaining upstream targets with the original
build system or the separately packaged compiler service.

CP/M output needs a CP/M environment (8080 or Z80 as appropriate). BBC output
needs the Tube second-processor runtime, not any arbitrary 6502 machine. DOS
output needs its DOS runtime; Thumb2 Linux output uses Linux system calls and
is not a Cortex-M firmware binary. Atari TOS, Amiga CP/M-68k and the other
runtime-specific backends have the same distinction. The upstream README
already documents incomplete system calls on several targets.

For a new board, choose either a supported pseudocode-to-machine route, the
C host adaptation described above, or a new native runtime with actual machine
I/O tests. Do not infer a working machine port solely from a CPU name.

## Native Eater 65C02 ROM

The `eater6502` target is a board runtime for Brickwright's canonical 1 MHz
`EATER6502` configuration: W65C02, RAM at `$0000..$3fff`, 32 KiB ROM at
`$8000..$ffff`, W65C22 VIA at `$6000`, and W65C51 ACIA at `$5000`.
It uses the real Cowgol `6502` frontend and a new `65c02-rom` backend variant,
with the [`eater6502` linker](../src/cowlink/archeater6502.coh) and
[`board runtime`](../rt/eater6502). This is a cross-compilation target; it has
no filesystem on which to run the compiler itself.

Install a C compiler, Make, Ninja, Python 3, Lua, Bison, Flex, gpp, moreutils
(`chronic`) and a final assembler. The default is 64tass. The optional native
provider uses the ca65 assembler and ld65 linker from cc65. On Ubuntu the
target's differential CI uses `build-essential`,
`ninja-build`, `lua5.4`, `bison`, `flex`, `gpp`, `moreutils`, `libfl-dev`,
`libreadline-dev`, `64tass` and `cc65`.

```sh
# Build the compiler tools once, without compiling an application.
python3 scripts/compile-eater6502.py --build-only

# Compile the original Cowgol source, including native arrays and division.
python3 scripts/compile-eater6502.py examples/brickwright/embedded-console.cow \
  --no-build --labels .obj/eater.labels -o .obj/eater.bin

# Use ca65 and ld65 for the same native ROM and public symbol addresses.
python3 scripts/compile-eater6502.py examples/brickwright/embedded-console.cow \
  --no-build --assembler-provider ca65 --labels .obj/eater-ca65.labels -o .obj/eater-ca65.bin

# Inspect the Cowgol linker's canonical assembly for either provider.
python3 scripts/compile-eater6502.py examples/helloworld.cow \
  --no-build --emit asm -o .obj/eater.asm
```

The optional provider accepts the Eater linker's emitted 65C02 instructions,
zero-page operands, data declarations, generated branches and board layout.
It computes the displacement of each branch with ca65, expands out-of-range
branches and places writable data in RAM with its initialization bytes in ROM.
Inline assembly using a 64tass-specific macro, expression or directive can
require a port. Use `CA65` and `LD65` or `--assembler` and `--ld65` to
select executables. For 64tass the existing `TASS64` override remains available.
Both providers publish a ROM and numeric label map only after a successful link.

The externally installed ca65 and ld65 come from cc65. Its upstream release
V2.19 uses the Zlib license and the tool sources credit Ullrich von Bassewitz.
See the [upstream license](https://github.com/cc65/cc65/blob/555282497c3ecf8b313d87d5973093af19c35bd5/LICENSE),
[ca65](https://github.com/cc65/cc65/blob/555282497c3ecf8b313d87d5973093af19c35bd5/src/ca65/main.c)
and [ld65](https://github.com/cc65/cc65/blob/555282497c3ecf8b313d87d5973093af19c35bd5/src/ld65/main.c).
This route invokes the two tools directly and links only the Cowgol Eater
runtime and application. The default 64tass assembler has a GPL-2.0-or-later
project notice and additional per-file notices in its
[distribution copyright record](https://metadata.ftp-master.debian.org/changelogs/main/6/64tass/64tass_1.59.3120-2_copyright).

The driver emits exactly 32768 bytes, for loading at `$8000`. The reset vector
is `$8000`; NMI and IRQ point to an `RTI` handler. Startup disables interrupts,
clears application RAM, initializes the hardware stack and VIA/ACIA, then
copies initialized data from ROM into RAM before running Cowgol. Normal return
and `Exit()` stop the 65C02 with `STP` and A=0; `ExitWithError()` uses A=1.
Reset runs the program again with its original initialized data.

The separate ROM backend matters: the existing Tube backend patches return
addresses into executable code and places writable initializers there too.
`65c02-rom` instead stores return addresses and initialized arrays/records in
a RAM data section. Tests reject any CPU write attempt into ROM, even though
the machine would ignore it. Other 6502 backends keep their existing behavior.

Zero-page workspace must fit 256 bytes. Ordinary static workspace starts at
`$0200`; linked workspace plus initialized data must end by `$3ff8`, leaving
eight bytes for the allocator's initial bookkeeping even at the memory limit.
`LOMEM` marks the first heap byte and `HIMEM` is `$4000`; heap capacity is the
remaining RAM, not a separate allocation. Code plus the ROM copy of data must
finish before the vectors at `$fffa`. Linker/assembler errors reject oversized
programs. The assembler label file exposes `eater_zp_end`,
`eater_workspace_end`, `LOMEM`, `eater_data_load`, `eater_data_size`,
`eater_code_end`, `eater_reset`, `eater_irq` and `eater_halt` for independent
artifact checks. Ordinary Cowgol pointers and inline assembly can still access
arbitrary machine addresses; this memory layout is not a memory-safety model.
The ROM backend limits each subroutine's complete input list and output list
to 128 bytes each. Larger lists are rejected because the inherited 6502 ABI's
8-bit parameter-transfer loops cannot handle them reliably. The hardware
stack is 256 bytes; this argument bound does not prove arbitrary call-depth or
inline-assembly stack usage safe. Cowgol does not support recursion.

`cowgol.coh` provides serial `print_char`/`get_char`, common printing,
`MemSet` and the memory bounds used by `malloc.coh`. The ACIA is configured
for 19200 baud, 8N1, with interrupts disabled. Output is paced for at least
600 cycles per byte at the fixed 1 MHz clock, avoiding reliance on the W65C51
transmitter-ready bit. `argv.coh` reports no arguments; filesystem calls are
not provided.

`brickwright.coh` provides the two portable signed-int32/text console calls
and these digital VIA operations:

| Operation | Board contract |
| --- | --- |
| `bw_pin_mode(pin, mode)` | Pins 0..7 mean PA0..PA7; pins 8..15 mean PB0..PB7. Mode 0 is input, 1 is output. |
| `bw_digital_write(pin, value)` | Zero drives low, any nonzero value drives high. |
| `bw_digital_read(pin)` | Read the VIA port and return 0 or 1. Input pins read the external input level. |
| `bw_digital_toggle(pin)` | Invert the saved output latch, including while the pin is configured as input. |

Invalid pin numbers and unsupported mode values print an error and stop with
A=1. The digital bindings own both VIA output latches; mixing direct writes
to those latches with the bindings would invalidate their shadows. Pull-up
mode, analog/PWM, clocks/delays, canvas and turtle callbacks have no native
implementation and fail compilation. Programs requiring those operations can
still use Brickwright's checked Blocks route when its backend supports them.
Physical-board execution has not been validated by this integration.

## Verification

```sh
python3 -m unittest discover -s tests -p test_brickwright.py -v

# Also requires Node and a bw-board checkout at the CI-pinned revision.
BW_BOARD_ROOT=/path/to/bw-board \
  python3 -m unittest discover -s tests -p test_eater6502.py -v
```

These tests run the real C bootstrap frontend, backend and linker, compile the
resulting C, and execute host binaries. They cover every bridge callback,
signed coordinates and return values, missing callbacks, custom entry point,
small RAM, standalone C export, the embedded console profile and safe empty
arguments, native arrays/pointers/division, paths with spaces, bootstrap cache reuse,
failed-build output preservation and upstream arithmetic/control-flow
fixtures. They do not claim physical hardware or browser testing.

The suite also compiles a fixture emitted by the `sb3-creator` Cowgol generator
and checks its loop, active-low GPIO, output-latch toggling and turtle events.
The `Brickwright C bridge` GitHub Actions workflow runs the host and Eater
tests independently of the original full cross-toolchain workflow. The Eater
job uses the pinned Brickwright machine emulator to execute complete ROMs;
it checks vectors, reset, signed console limits, serial input, VIA direction
and output-latch behavior, RAM/code bounds, output preservation on failure,
and upstream initializer, pointer, nested-call, arithmetic and allocator
fixtures. Every execution checks that the CPU never writes into ROM.


### Bare ATmega168P C profile

`--profile atmega168p` builds for the actual ATmega168P at **16 MHz**,
using `-mmcu=atmega168p` and its avr-libc startup. This is a bare-chip
profile: the complete **16 KiB flash** is available, and **no bootloader
area** is assumed or reserved. Program through an appropriate existing
programmer/loader; this profile does not install a bootloader or set fuses.

| Resource | ATmega168P contract |
| --- | --- |
| Flash | $0000–$3FFF, executable reset/interrupt vectors at zero |
| SRAM | $0100–$04FF, 1024 bytes |
| Static storage | $0100–$02FF, 512 bytes maximum |
| Allocation arena | Fixed 128 bytes inside static storage, including allocator metadata |
| C stack | $0300–$04FF, upper 512 bytes reserved by the linker |
| Clock and serial | Fixed 16 MHz; USART0 9600 baud, 8N1 |
| Digital pins | 2–19, same D/B/C bank numbering; pins 0/1 reserved for serial |

Use the same `bw_*` digital/console calls and blocking millisecond delays
as Uno. Unsupported analog, timer, clock and graphics calls still fail to
link. Requests exceeding the small arena fail explicitly; a program that
allocates hundreds of bytes on Uno is not automatically portable.

```sh
python3 scripts/compile.py examples/brickwright/arduino-uno.cow \
  --profile atmega168p --cc avr-gcc -o .obj/atmega168p.elf
avr-objcopy -j .text -j .data -O ihex .obj/atmega168p.elf .obj/atmega168p.hex
```

The AVR suite compiles both MCU profiles and runs the resulting images with
their own flash/SRAM sizes. It checks cold SRAM initialization, serial input,
GPIO banks and output-latch behavior, real cycle-counted waits, stack usage,
immutable flash, bounded allocation/reuse and explicit overflow/refusal.
The upstream allocator fixture requiring simultaneous 100+150-byte blocks
must report out of memory on the 128-byte profile; smaller allocations are
verified separately. Larger upstream record/pointer/shift fixtures exceed the
512-byte static budget and must fail at link time; compact cases execute
those language operations inside the smaller budget. This is software execution qualification, without a
physical-board claim.
