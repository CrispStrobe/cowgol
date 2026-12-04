# Cowgol on Brickwright's RP2040 SRAM machine

`make brickwright/rp2040-sram` builds an ARM Cortex-M0+ application through
Cowgol's C backend and `arm-none-eabi-gcc`. It publishes `program.elf`,
`program.bin`, complete generated `program.c`, `program.image.json`, startup
assembly and the linker script under `dist/brickwright/rp2040-sram/`. The
standard artifact manifest records the source revision and each file's hash.

This profile loads into SRAM through a debugger or emulator. It provides
UART0 input/output, digital GPIO and a blocking millisecond delay, plus the
Cowgol integer, record, pointer and allocation runtime. It uses the Pico's
12 MHz crystal directly. It is a C backend runtime port; it does not use
Cowgol's native Thumb2/Linux backend, which is unsuitable for Cortex-M0+.

## Build commands

On Ubuntu 24.04, install `gcc-arm-none-eabi` and `binutils-arm-none-eabi` with
`--no-install-recommends`, along with Python 3 and a host C compiler. No
newlib, Pico SDK or firmware download is needed.

```sh
make brickwright/rp2040-sram

python3 scripts/compile-rp2040.py examples/helloworld.cow \
  -o .obj/hello-rp2040.elf --image-json .obj/hello-rp2040.json
python3 scripts/compile-rp2040.py examples/helloworld.cow \
  --emit bin -o .obj/hello-rp2040.bin
python3 scripts/compile-rp2040.py tests/brickwright-rp2040/gpio-console.cow \
  --emit c -o .obj/gpio-rp2040.c
```

`--cc` / `ARM_CC` select the cross compiler, `--objcopy` / `ARM_OBJCOPY`
select binary extraction, and `--bootstrap-cc` / `HOSTCC` select the host C
compiler. `--build-dir` controls the cached compiler bootstrap. `-I` accepts
additional Cowgol include directories. Arguments and filenames containing
spaces pass through argument vectors.

The complete exported C includes the target runtime. To compile it separately:

```sh
arm-none-eabi-gcc -std=gnu99 -Os -mcpu=cortex-m0plus -mthumb -mfloat-abi=soft \
  -fwrapv -fno-strict-aliasing -ffreestanding -fno-builtin -nostdlib -static \
  -T rt/rp2040/sram.ld rt/rp2040/start.S .obj/gpio-rp2040.c -lgcc \
  -o .obj/gpio-rp2040.elf
```

The final link uses GCC's arithmetic helpers, including division on the
ARMv6-M CPU. There is no hosted C library or operating-system syscall layer.

## Memory and loading contract

| Region or field | Value |
| --- | --- |
| SRAM | `0x20000000` through `0x20041fff` (264 KiB) |
| Vector table | `0x20000000`, 48 words |
| Reset handler | `0x200000c0`; ELF Thumb entry `0x200000c1` |
| Code, initialized data, BSS and arena | Below `0x2003dff0` |
| Completion mailbox | `0x2003dff0` through `0x2003dfff` |
| C stack reservation | `0x2003e000` through `0x20041fff` (16 KiB) |
| Initial stack pointer | `0x20042000` |
| Default allocation arena | 16,384 bytes, within static storage |
| CPU and peripheral clock | 12 MHz |

Load each ELF `PT_LOAD` segment's file bytes at its physical/virtual address,
which must agree. For a raw binary, load byte zero at `0x20000000` and use the
first two vector words for SP and reset entry. Enter in Thumb mode on core 0
with core 0 reset to privileged thread mode and core 1 stopped. Startup installs
MSP and VTOR, clears BSS and the status
mailbox, configures XOSC, clocks, UART0 and the microsecond timer, and calls
`cmain`. Initialized data is loaded directly into its final SRAM address;
there is no separate flash-to-RAM copy.

`program.image.json` contains the validated segment bytes as Base64, their
addresses and in-memory sizes, the entry point, RAM and stack bounds, clock,
UART and completion fields. The driver checks ELF32 little endian, ARM
EABI5 soft-float flags, fixed entry/vector values, alignment, file bounds,
non-overlapping load ranges, and that executable file bytes cover the entry.
It rejects segments reaching the mailbox or stack. Binary extraction is
checked byte for byte against the validated ELF segments before publication.

The link script independently refuses code/static/arena overflow. `--ram-size`
changes the allocator arena in multiples of eight, at least 32 bytes; an arena
that leaves insufficient space for code and generated workspace fails at
link time. Payloads are eight-byte aligned and zeroed. Allocation checks the
original 64-bit Cowgol size before narrowing, supports exhaustion and reuse,
coalesces adjacent freed blocks, and rejects invalid or repeated frees.
The stack reservation is a fixed memory budget, not an MPU-enforced guard.

On normal completion or `Exit()`, the runtime drains UART0, writes status zero
to mailbox word 1 and its bitwise complement to word 2, writes magic
`0x4357474c` to word 0 last, and enters WFI with interrupts disabled.
`ExitWithError()` and runtime argument/allocation failures write status 1.
The default exception handler writes status 2. A loader should require both
the matching magic/complement and halted execution; an arbitrary wait, trap,
or instruction-budget timeout is not successful program termination.

Compiler errors, invalid images and binary-extraction failures preserve prior
requested outputs. The standalone driver replaces the executable and optional
image JSON atomically per file; the pair is not one atomic transaction. The
public artifact builder stages the complete directory before publication.

## UART, GPIO and timing

UART0 uses GP0 TX / GP1 RX at **9600 baud, eight data bits, no parity, one stop
bit**. `print`, `print_char`, `bw_print_text` and `bw_print_number` transmit
through the PL011 registers. `get_char()` is nonblocking and returns `255`
when no byte is available, so a byte value of `255` is indistinguishable from
an empty receive FIFO. USB serial is not provided by this profile.

After including `cowgol.coh` and `brickwright.coh`, the following GPIO calls
use the actual SIO output latch and sampled inputs:

| Call | Contract |
| --- | --- |
| `bw_pin_mode(pin, mode)` | Mode 0 input, 1 output, 2 input pull-up, 3 input pull-down |
| `bw_digital_write(pin, value)` | Zero clears the output latch; nonzero sets it |
| `bw_digital_toggle(pin)` | XORs the output latch, independently of sampled input |
| `bw_digital_read(pin)` | Returns zero or one from the input sample |
| `bw_delay(milliseconds)` | Nonnegative blocking wait using the microsecond timer |

Pins **GP2–GP22 and GP25–GP28** are accepted. GP25 is the original Pico's
onboard LED. GP0/GP1 are reserved for UART0; GP23/GP24/GP29 and invalid pin or
mode values fail with a diagnostic and status 1. Input mode sets pad input
enable, Schmitt trigger and the selected pull. Negative delays fail rather
than turning into a large unsigned wait. Millisecond waits handle timer
wraparound by comparing unsigned elapsed microseconds in bounded steps.

Analog/PWM, I2C, SPI, USB, PIO, DMA, graphics, radio, multicore and `bw_millis`
have no binding in this profile. Calling an unavailable operation fails at
compile time. This does not add a flash bootloader, UF2 image, a new Brickwright
UI menu, or physical-board qualification.

## Execution qualification and CI

The [dedicated workflow](../.github/workflows/brickwright-rp2040.yml) compiles
real applications and runs them on Brickwright's
[`bw-board` adapter at `d21d6d8b819263eb08231134b7556efa82289a90`](https://github.com/CrispStrobe/bw-board/blob/d21d6d8b819263eb08231134b7556efa82289a90/src/rp2040js-adapter.js),
with the lockfile-pinned `rp2040js` **1.3.3** instruction/peripheral engine.
It then builds the public make path and uploads `cowgol-rp2040-sram`.

```sh
BW_BOARD_ROOT=/path/to/pinned/bw-board \
  python3 -m unittest discover -s tests/brickwright-rp2040 -p test_rp2040.py -v
```

The execution harness fills SRAM, including BSS, the arena, status and stack,
with nonzero bytes before loading the program. Only guest startup establishes
zero storage. It seeds a different valid stack pointer and requires startup
to restore MSP before calling C. It observes every stack pointer, requires the guest completion
mailbox plus WFI, and checks that vectors and executable code remain intact.
Coverage includes ELF and binary execution, UART receive and empty FIFO,
signed console limits and empty arguments, eleven upstream language/runtime
fixtures, allocator exhaustion/reuse/coalescing and oversized 64-bit requests,
GPIO input transitions and pull modes, measured blocking delays, runtime
argument errors, malformed ELF rejection, link overflow and preservation of
previous files after compiler or objcopy failure.

One explicit simulator boundary matters: `rp2040js` 1.3.3 does not derive its
`clkSys` / `clkPeri` execution properties from writes to the clock registers.
The harness selects 12 MHz for the adapter and both properties, then verifies
that the **guest** independently programs the corresponding crystal, clock,
UART divisors and pin functions. UART TX is delivered immediately by this
engine, so the tests establish byte correctness and configuration, not a
cycle-accurate serial waveform. GPIO delay intervals use the engine's actual
simulated clock and timer. Hardware oscillator startup, electrical signals
and a physical board have not been measured.

A loader using this adapter must make both clock selections explicit:

```js
const adapter = createRp2040jsAdapter({clockHz: 12_000_000});
adapter.rp2040.clkSys = adapter.rp2040.clkPeri = 12_000_000;
// Load the validated SRAM segments, set core.PC = image.entry & ~1,
// core.SP = image.stackTop, and step the adapter. Do not call bootFromFlash.
```

The SRAM contract and registers follow the public RP2040 interface as modeled
by that pinned adapter and its
[engine](https://github.com/wokwi/rp2040js). Startup and peripheral glue are
independently authored under Cowgol's BSD-2-Clause license. The bounded
allocator is adapted from this repository's RV32 runtime under the same
license. Neither emulator is bundled into application artifacts.

### Freestanding LLVM provider qualification

Use the board's SRAM linker script and exception-vector startup with
Clang, LLD and a Thumbv6-M soft-float compiler-rt build. Record archive and
member digests for EABI helpers selected by actual applications. Run the
existing cold boot, ELF and raw BIN, UART input/output, GPIO transition,
tick/delay, allocator and stack reservation controls under the pinned RP2040
machine. Keep the SRAM loader and flash boot facilities explicitly distinct.

Use LLVM 19, LLD, llvm-ar, llvm-ranlib, llvm-objcopy, CMake and Ninja on PATH.
Install the repository's pinned build metadata requirements. The runtime
builder checks that the upstream LLVM checkout is clean at `llvmorg-19.1.7`
(`cd708029e0b2869e80abe31ddb175f7c35361f90`) and checks the original notice.
A sparse checkout needs `cmake`, `llvm/cmake`, `compiler-rt/cmake` and
`compiler-rt/lib/builtins` together with their parent files.

```sh
python3 scripts/embedded_llvm.py rp2040 --source /path/to/llvm-project -o .obj/rp2040-builtins
python3 scripts/compile-rp2040.py tests/brickwright-rp2040/gpio-console.cow \
    --llvm-runtime .obj/rp2040-builtins -o program.elf --image-json program.image.json
```

The image JSON records the ELF digest and compiler-rt archive digest, the
object and source hashes for the members LLD selected, and the LLVM notice.
Keep the Cowgol, startup and compiler-rt notices with distributed firmware.
The catalog continues to select its existing GNU provider. The workflow
exercises both providers independently and uploads a separate LLVM example.
