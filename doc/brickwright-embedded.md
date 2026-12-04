# Arduino SDK board targets

Cowgol can produce firmware for seven named 32-bit development boards through
its C backend, a small Arduino host adapter, and pinned PlatformIO platforms.
The generated program is compiled as C; the adapter is compiled as C++ against
the selected board's actual Arduino SDK. The SDK supplies reset/startup code,
linker layout, interrupts, serial transport, and the hardware upload tools.

## Supported profiles

| Public target / `--board` | Exact board | Platform pin | Firmware image |
| --- | --- | --- | --- |
| `microbit-v2` | BBC micro:bit v2, nRF52833 | `nordicnrf52@10.9.0` | Intel HEX |
| `esp8266` | NodeMCU 1.0 / ESP-12E, 4 MiB flash | `espressif8266@4.2.1` | ESP8266 BIN at flash offset zero |
| `stm32` | STM32F103C8T6 Blue Pill, 64 KiB flash | `ststm32@19.5.0` | BIN at `0x08000000` |
| `pybadge` | Adafruit PyBadge M4 Express, SAMD51J19A | `atmelsam@8.3.0` | BIN at `0x4000`, retaining its existing bootloader |
| `esp32` | ESP32 Dev Module / WROOM-32, 4 MiB flash | `espressif32@6.12.0` | Application, bootloader, partition table, and boot-app images |
| `esp32-c3` | ESP32-C3-DevKitM-1, 4 MiB flash | `espressif32@6.12.0` | Complete ESP32-C3 flash set |
| `esp32-s3` | ESP32-S3-DevKitC-1-N8, 8 MiB flash, no PSRAM | `espressif32@6.12.0` | Complete ESP32-S3 flash set |

These IDs describe concrete board configurations. `stm32` does not imply that
one binary works on every STM32, and the ESP32, C3, and S3 binaries are distinct
architectures/builds. PyBadge means the 512 KiB SAMD51J19A board, not the
SAMD51J20A AirLift variant. Other flash sizes, bootloaders, pin variants, PSRAM
arrangements, or cores need a separately checked profile.

The checked-in source of the board contracts is
[`rt/embedded/boards.json`](../rt/embedded/boards.json). Each record links to
the pinned upstream board manifest. GitHub Actions uses PlatformIO Core 6.1.18.

## Build and upload

Install the host C compiler, Python, and the pinned PlatformIO Core:

```sh
python3 -m pip install platformio==6.1.18
make brickwright/microbit-v2
make brickwright/esp8266
make brickwright/stm32
make brickwright/pybadge
make brickwright/esp32 brickwright/esp32-c3 brickwright/esp32-s3
```

The first build downloads the chosen platform, framework, and cross toolchain.
PlatformIO caches them for later builds. All public targets compile the
existing `examples/brickwright/embedded-console.cow` program, which exercises
printing, signed division, native Cowgol arrays/pointers, and empty arguments.

To compile your own program:

```sh
python3 scripts/compile-embedded.py hello.cow --board microbit-v2 -o .obj/microbit
python3 scripts/compile-embedded.py hello.cow --board esp32-c3 -o .obj/c3
```

The driver compiles and packages only. It never probes a device or uploads
firmware. Each successful result has these files:

| File | Purpose |
| --- | --- |
| `program.elf` | Cross-compiled ELF32 executable for debugging and inspection |
| `program.c` | Complete generated target C, including Cowgol's bounded runtime |
| `project.zip` | Rebuildable PlatformIO source project, C++ adapter, board settings, source license, and SDK license index |
| `firmware.zip` | Actual HEX/BIN images, `flash.json` with offsets, sizes, SHA-256 hashes, and SDK license information |
| `board.json` | Exact board, SDK platform pin, memory budgets, pin allowlist, supported calls, console, and flashed images |

The public make path adds `COPYING` and the repository's `manifest.json` in
`dist/brickwright/<target>/`. Both the outer artifact manifest and inner
`flash.json` can be checked independently. A failed compiler, invalid image,
or missing bootloader/partition artifact leaves previous published files in
place. Existing symlink destinations are rejected before publication.

To rebuild and upload using the SDK's board-specific uploader, extract the
source project in an empty directory:

```sh
mkdir -p .obj/c3-project
python3 -m zipfile -e .obj/c3/project.zip .obj/c3-project
python3 -m platformio run --project-dir .obj/c3-project --environment cowgol

# Run only when the correct board is connected; select the actual device port.
python3 -m platformio run --project-dir .obj/c3-project --environment cowgol \
  --target upload --upload-port /dev/ttyUSB0
```

micro:bit uses its on-board CMSIS-DAP interface. STM32 uses an external ST-Link
and the stock flash address; the profile does not assume a USB bootloader.
PyBadge uses its existing Adafruit SAM-BA/UF2-capable bootloader and the SDK's
1200-baud touch/BOSSA upload sequence. The exported PyBadge BIN is an application
image, not a UF2 file or replacement bootloader. ESP targets use their serial
ROM upload path through the development board's USB UART bridge.

**ESP32 firmware needs every listed image.** `firmware.bin` by itself is the
application partition, not a factory image. The build hook reads the actual
PlatformIO `FLASH_EXTRA_IMAGES` and `ESP32_APP_OFFSET`; it records the matching
bootloader, partition table, boot-app image, and application offsets in
`flash.json`. These offsets differ between classic ESP32 and C3/S3. Packaging
checks for missing files, overlapping ranges, and board flash overflow.
Use the exported project upload command, or pass every exact image/offset pair
to an appropriate Espressif uploader. Do not flash an ELF as a raw BIN.

## Source export and custom tool locations

The source-only project path needs no installed cross compiler:

```sh
python3 scripts/compile-embedded.py hello.cow --board stm32 \
  --emit project -o .obj/stm32-project
python3 scripts/compile-embedded.py hello.cow --board esp8266 \
  --emit c -o .obj/esp8266-program.c
```

`--emit c` bundles the Cowgol type/runtime implementation and calls a small C
host ABI. It must be linked with the exported `host.cpp` and the board's SDK;
the C file alone is not a reset/startup or upload image. `--emit project`
exports ordinary project files, including `src/program.c`, `src/host.cpp`,
`include/runtime.h`, `include/profile.h`, and `platformio.ini`.

`--bootstrap-cc`/`HOSTCC` select the host C compiler. `--build-dir` chooses the
bootstrap cache, `-I` adds Cowgol include directories, and `--pio`/`PIO` select
another PlatformIO executable command. Without `--pio`, the driver invokes
`python -m platformio` with the current Python interpreter. PlatformIO's own
`PLATFORMIO_CORE_DIR` environment variable selects its package cache location.

## Runtime behavior

The Arduino core calls `setup()`, which opens the serial console at 115200 and
calls Cowgol's `cmain()` once. PyBadge waits at most two seconds for USB CDC;
it proceeds if no terminal is attached. Other boards wait 50 milliseconds for
their UART startup. After normal return or `Exit()`, the Arduino `loop()` keeps
USB, the SDK scheduler, and watchdog servicing alive. The program does not
restart automatically.

`ExitWithError()` and invalid runtime calls record a nonzero
`cowgol_embedded_status`, drain the console, and return to the SDK loop.
`cowgol_embedded_halted` records completion for a debugger. These variables
are firmware state, not an operating-system process exit code. `get_char()`
is nonblocking: no available input returns `0xff` in its Cowgol `uint8` result.
`argv.coh` returns an empty argument list.

All seven ports implement `print`, `print_char`, `bw_print_text`, and
`bw_print_number`, plus digital pin mode/read/write/toggle, blocking delay,
and `bw_millis`. `bw_millis` returns the low 32-bit millisecond pattern as
`int32`, becoming negative after about 24.9 days and wrapping every 49.7 days.
Invalid GPIO IDs/modes, writing before output mode, and negative delays fail
explicitly. Toggle tracks the last written output latch rather than an
external sampled voltage. Pin modes are 0=input, 1=output, and 2=input pull-up.
Entering output mode writes an initial low value.

`brickwright.coh` for these boards exposes only the implemented calls.
Analog, PWM, canvas, turtle, Wi-Fi/Bluetooth, display, and audio APIs are not
provided by this first SDK port. PyBadge's screen/buttons/speaker and micro:bit's
LED matrix/radio/sensors need their own adapters; they are not silently emulated
through ordinary GPIO calls.

### Cooperative loops

ESP firmware must let its SDK and idle tasks run. Serial calls and delays yield
automatically. Pure Cowgol computation loops must call `embedded_yield()`
regularly:

```cowgol
include "cowgol.coh";
include "embedded.coh";

var count: uint32 := 0;
loop
    count := count + 1;
    if (count & 255) == 0 then
        embedded_yield();
    end if;
end loop;
```

On ESP32/C3/S3, `embedded_yield()` blocks for one FreeRTOS tick so an idle task
can run; a plain same-priority context switch is insufficient for that purpose.
Other cores use Arduino `yield()`. The port does not instrument arbitrary
generated loops or disable watchdogs. Do not call the host ABI from interrupt
handlers, additional threads, or reentrant code: Cowgol and this arena/exit
adapter are single-invocation facilities.

### Console wiring

| Board | Console |
| --- | --- |
| micro:bit v2 | USB serial bridge on the interface MCU |
| ESP8266 NodeMCU | UART0: GPIO1 TX, GPIO3 RX; on-board USB UART |
| STM32 Blue Pill | USART1: PA9 TX, PA10 RX; external **3.3 V** USB UART |
| PyBadge | USB CDC on the native USB connector |
| ESP32 | UART0: GPIO1 TX, GPIO3 RX; on-board USB UART |
| ESP32-C3 | UART0: GPIO21 TX, GPIO20 RX; DevKitM USB UART |
| ESP32-S3 | UART0: GPIO43 TX, GPIO44 RX; DevKitC USB UART connector |

The C3/S3 profiles deliberately leave native USB CDC off. Use the USB UART
connector for the stated console, not an assumed native USB serial interface.

### GPIO numbering and reservations

| Board | Allowed public GPIO IDs |
| --- | --- |
| micro:bit v2 | Edge connector 0, 1, 2, 8, 12, 13, 14, 15, 16, 19, 20 |
| ESP8266 | Raw GPIO 0, 2, 4, 5, 12, 13, 14, 15, 16; GPIO16 has no supported pull-up mode |
| STM32 | PA0..PA8 = 0..8; PA11/PA12 = 11/12; PB0/PB1 = 16/17; PB5..PB15 = 21..31; PC13 = 45 |
| PyBadge | Arduino pins 0, 1, 4, 5, 6, 9..19, 24..28 |
| ESP32 | Raw GPIO 0, 2, 4, 5, 12..19, 21..23, 25..27, 32..36, 39; 34/35/36/39 are input-only without pull-ups |
| ESP32-C3 | Raw GPIO 0..10 |
| ESP32-S3 | Raw GPIO 0..18, 21, 38..42, 47, 48 |

STM32's public IDs encode physical port/bit, and the adapter translates them
through the SDK's PAx/PBx/PC13 constants. They are not the STM32 Arduino
variant's digital-array indexes. Serial, flash, USB, crystal, and debug pins
are excluded where relevant. PyBadge excludes its TFT, QSPI flash, USB, and
button shift-register pins. ESP boot-strapping pins remain listed where they
are normal usable header GPIO; external loads must still allow the board's
documented reset/boot levels. These allowlists describe the exposed runtime
API, not a substitute for the board schematic or voltage/current limits.

## Memory and image checks

| Board | Profile RAM budget | Default Cowgol arena | Static budget headroom | Application flash ceiling |
| --- | ---: | ---: | ---: | ---: |
| micro:bit v2 | 128 KiB | 8 KiB | 4 KiB | 512 KiB |
| ESP8266 | 80 KiB | 4 KiB | 4 KiB | 1,044,464 bytes |
| STM32 Blue Pill | 20 KiB | 2 KiB | 4 KiB | 64 KiB |
| PyBadge | 192 KiB | 8 KiB | 4 KiB | 496 KiB after its 16 KiB bootloader |
| ESP32 / C3 | 320 KiB SDK data budget | 16 KiB | 4 KiB | 1,310,720 bytes from the selected partition layout |
| ESP32-S3 | 320 KiB SDK data budget | 16 KiB | 4 KiB | 3,342,336 bytes from the selected 8 MiB layout |

The arena lives in static memory and supports zeroed allocations, free/reuse,
coalescing, and string duplication. Its eight-byte block headers count toward
the configured size. Requests are checked as 64-bit Cowgol values before any
conversion to a target-size integer; requests such as 2^32 cannot wrap into a
small successful allocation. Invalid and double frees fail explicitly.
`--ram-size` can select another positive multiple of eight within the board
budget. The linker and SDK size gate still decide whether the entire program,
generated static workspace, framework state, and arena fit.

The headroom above is a reduction in the SDK static-memory size gate. It is
not a proof of maximum stack depth or of FreeRTOS/SDK dynamic heap availability.
Framework stacks, USB/network state, and other SDK allocations remain under
the selected core's memory rules. The Cowgol allocator itself never spills
from its declared arena into the SDK heap. Raw Cowgol pointer operations are
not memory-safe and can still corrupt firmware when a program is invalid.

The driver requires a little-endian ELF32 executable with the correct machine
type (ARM, Xtensa, or RISC-V) and an entry point in file-backed executable code.
Intel HEX checks include checksums and application-flash ranges. Binary image
checks include lengths, flash limits, and ESP part overlap/completeness. The
SDK linker/size checks and these export checks must all pass before publication.

## Tests and qualification

```sh
python3 -m unittest discover -s tests -p test_embedded.py -v
COWGOL_EMBEDDED_BOARD=esp32-c3 \
  python3 -m unittest discover -s tests -p test_embedded_cross.py -v
```

The first suite runs real Cowgol-generated C and the unchanged C++ host adapter
on the host, with an observable test implementation of the Arduino boundary.
It checks arrays/pointers/arithmetic, allocator limits and 64-bit refusal,
GPIO translation and latch semantics, delay/yield, invalid operations, output
preservation, source aliases, and flash bundle validation. That boundary is
not a CPU emulator and does not establish electrical or peripheral timing.

The second suite runs the actual selected PlatformIO cross toolchain and SDK,
compiles a Cowgol feature fixture, validates the ELF and complete firmware
bundle, and verifies every inner image hash. CI runs it independently for all
seven boards and then builds each canonical public make path for upload as an
artifact. This is compile/package qualification. Physical board boot, serial
waveforms, external GPIO, and watchdog behavior require board testing.

## Primary sources

- [Pinned Nordic micro:bit board manifest](https://github.com/platformio/platform-nordicnrf52/blob/v10.9.0/boards/bbcmicrobit_v2.json)
  and [nRF5 micro:bit v2 variant](https://github.com/sandeepmistry/arduino-nRF5/tree/master/variants/BBCmicrobitV2).
- [Pinned STM32 board manifest](https://github.com/platformio/platform-ststm32/blob/v19.5.0/boards/bluepill_f103c8.json)
  and [Core 2.12.0 Blue Pill variant](https://github.com/stm32duino/Arduino_Core_STM32/blob/2.12.0/variants/STM32F1xx/F103C8T_F103CB(T-U)/variant_PILL_F103Cx.h).
- [Pinned PyBadge board manifest](https://github.com/platformio/platform-atmelsam/blob/v8.3.0/boards/adafruit_pybadge_m4.json)
  and [Adafruit PyBadge pin variant](https://github.com/adafruit/ArduinoCore-samd/tree/master/variants/pybadge_m4).
- [Pinned ESP8266 board manifest](https://github.com/platformio/platform-espressif8266/blob/v4.2.1/boards/nodemcuv2.json).
- [Pinned ESP32 platform boards](https://github.com/platformio/platform-espressif32/tree/v6.12.0/boards)
  and [the exact flash-image export/upload implementation](https://github.com/platformio/platform-espressif32/blob/v6.12.0/builder/main.py).
- [Arduino-ESP32 2.0.17 scheduler/Arduino delay implementation](https://github.com/espressif/arduino-esp32/blob/2.0.17/cores/esp32/esp32-hal-misc.c).

SDK and toolchain components retain their own licenses. The exported source
project is intended to remain rebuildable/relinkable; see its `THIRD_PARTY.md`
and the component sources for redistribution terms.

## Direct STM32F103C8 pilot

The first Arduino-free board provider targets the 64 KiB Blue Pill. Its
acceptance contract uses the existing STM32 public pin numbers, reserved
USART1 pins PA9/PA10, 115200 baud, 20 KiB SRAM, a 2 KiB default arena and
a 4 KiB stack reservation. It is a separate, explicitly selected provider.

- Build a Cowgol console program through the checked-in Cgen bootstrap,
  freestanding Cortex-M3 Clang, and LLD. Produce a flash image at
  `0x08000000`, its ELF, link map, source and notices. Identify which inputs
  supply reset, vectors, the runtime and link layout.
- Start from reset on the 8 MHz HSI clock, initialize data/BSS, and exercise
  USART1, GPIO input/output/pull-up, monotonic millisecond ticks, and halt
  status. Check an invalid pin and verify that failed builds preserve an
  earlier result.
- Record separately the link/image checks, CPU emulation with modeled
  peripherals, and physical board tests. Hardware acceptance needs a real
  Blue Pill, a 3.3 V UART, and observed GPIO and timing.


### Build and run the direct pilot

With Clang, LLD and llvm-objcopy on the path, compile an ordinary Cowgol
source file with the direct provider:

```sh
python3 scripts/compile-embedded.py examples/brickwright/embedded-console.cow \
  --board stm32 --provider direct-llvm -o .obj/stm32-direct
```

The producer uses the usual host Cgen bootstrap. The target linker consumes
only `application.o` (generated Cowgol C and the existing BSD arena runtime)
and `board.o` (the direct reset, interrupt and I/O code). The map names the
input sections. The Clang builtin headers supply the integer and size types.
The linker reports an undefined symbol if a program needs an additional
compiler helper, for example wide integer division. Such operations need
a separately inventoried implementation before this pilot can support them.

The output directory contains `program.elf`, `program.bin`, `program.c`,
`program.map`, `board.json` and Cowgol's `COPYING`. The receipt records the
provider versions, board bounds, reset values and source/artifact hashes.
The driver compares the flat image to the ELF flash load data, including
the initializer for SRAM. It checks the initial stack, Thumb reset vector
and reserved stack space. `--emit c` writes the C translation unit for
the same runtime. Use a separate directory for PlatformIO project exports.

The direct runtime assumes the chip's power-on reset clock tree (8 MHz HSI),
maps USART1 to PA9/PA10 and configures SysTick for one tick per millisecond.
The board's public pin allowlist applies to GPIO, including PC13 at pin 45.
The reset handler executes the program once and leaves the final status
in `cowgol_embedded_status`. The [STM32F1 reference manual](https://www.st.com/resource/en/reference_manual/rm0008-stm32f101-stm32f102-stm32f103-stm32f105-and-stm32f107-advanced-armbased-32bit-mcus-stmicroelectronics.pdf)
describes the clock, GPIO and USART registers.

To repeat the CPU tests, install `unicorn==2.1.4` and `pyelftools==0.33`
in a test environment and run `python3 tests/stm32-direct/qualify.py -v`.
The test starts at the raw flash reset vector with dirty SRAM, observes UART
TX/RX, models GPIO register effects, and dispatches the linked SysTick handler.
The emulator models peripheral behavior at register level. Physical UART
baud accuracy, GPIO voltage and wall-clock timing still require board tests.
