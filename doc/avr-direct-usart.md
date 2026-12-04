# AVR direct USART0 console

The Uno, classic Nano, Mega 2560 and bare ATmega168P catalog examples use
direct USART0 byte input/output. Their Noble firmware links omit avr-libc's
`fputc.o` and `iob.o`. The general Cgen AVR driver defaults to the
FILE-backed console. Select it explicitly with `--avr-console stdio` for
extensions that access stdin, stdout or stderr. Use `--avr-console usart0` for
code that needs only Cowgol byte I/O and the portable Brickwright console.
The selection is embedded in standalone generated C and recorded in each
catalog firmware bundle's `avr-runtime.json`.

## Firmware qualification

The [FILE-backed source](https://github.com/CrispStrobe/cowgol/commit/5daeeb6d78a271c46d91c8ff7b4e707980965353)
and [direct USART0 source](https://github.com/CrispStrobe/cowgol/commit/b27b4a4039b5328d6fd392c5124337cd5db54d76)
were built for the same MCU per row, with Noble gcc-avr 7.3.0 and
avr-libc 2.0.0 (Atmel toolchain release 3.7.0). Each number below gives
the FILE-backed result followed by the direct result. Flash is the ELF
`__data_load_end` byte address. Initialized data and BSS occupy SRAM.
Observed stack use is the ELF `__stack` address minus the lowest nonzero
stack pointer on the executed path. Cycles run from reset until the AVR
stop flag is set.

| Catalog target | Occupied flash | Initialized data | BSS | Observed stack | CPU cycles |
| --- | ---: | ---: | ---: | ---: | ---: |
| Uno | 3,614 → 3,426 | 258 → 244 | 621 → 615 | 46 → 42 | 4,658,734 → 4,658,437 |
| Nano | 3,614 → 3,426 | 258 → 244 | 621 → 615 | 46 → 42 | 4,675,384 → 4,675,084 |
| Mega 2560 | 2,254 → 2,084 | 260 → 246 | 1,057 → 1,051 | 34 → 34 | 1,053,132 → 1,052,854 |
| ATmega168P | 1,870 → 1,674 | 80 → 66 | 209 → 203 | 46 → 40 | 1,051,107 → 1,050,796 |

Each of the eight HEX images completed two identical cold resets in avr8js
0.21.1. Both console routes produced identical UART bytes and final pin
registers, zero exit status and intact flash. They produced the same GPIO
changes in order (three Uno, three Nano, six Mega, zero ATmega168P). Each
adjacent pair of UART bytes was at least 16,640 actual CPU cycles apart.
All runs configured normal-speed USART0 at 9,600 baud, eight data bits,
one stop bit, using a 16 MHz board clock. These measurements cover emulator
execution of the stated examples. Physical board qualification remains open.

| Target | Direct Intel HEX SHA-256 | Exact UART output (LF shown as `\n`) |
| --- | --- | --- |
| Uno | `dbe13ed0ac3853f9ea96b88b6d22ced4082692db915c89e506ef50b9058f3849` | `Cowgol on Arduino Uno\n21\n42\n-2147483648\n` |
| Nano | `30a2d48c53207d4cb08702c54b67e19407bd19fd8409b004b0d4b439631bbf6e` | `Cowgol on Arduino Nano\n21\n42\n-2147483648\n` |
| Mega 2560 | `313c008a1008f83241dcb75e9ae3d36b9d2d4f8744b0fdf22aa0d5eeeab42911` | `Cowgol Arduino Mega 2560\nMega GPIO and delay complete\n` |
| ATmega168P | `0b5a8782be7ecc300ee5a80a0c8d28dd723d12fd11fb70ea8746025e0d094c30` | `Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n` |

### Selected runtime members

The linker maps and installed Noble archives show that exactly two members
disappear from each new image. `fputc.o` supplied 96 bytes of flash and
`iob.o` supplied six bytes of BSS. The generated application also drops
its 14-byte initialized FILE object and supporting code. All remaining
selected archive members have the same SHA-256 and retained section counts
as the corresponding [baseline](avr-firmware-attribution.md#firmware-qualification).
Uno and Nano still select avr-libc `calloc.o`, `malloc.o` and `memset.o`.
Mega and ATmega168P still select `malloc.o` for six bytes of allocator
settings. All four retain their original MCU startup object and GCC runtime
helpers. The [source notices](../rt/cgen-avr/NOTICE.avr-runtime-sources) cover
both console routes. The image-specific map and attribution receipt identify
the actual inputs for each build.

### Reproduction

Use a clean checkout of either source above and that checkout's own
catalog verifier. Install Noble's `gcc-avr`, `avr-libc`, and `binutils-avr`,
plus Node and avr8js 0.21.1. Set `AVR8JS_ROOT` to the installed avr8js
package. The following commands build and verify the actual HEX, extracted
archive member bytes, distributor notices and compiled headers on the
direct route.

```sh
for target in arduino-uno arduino-nano arduino-mega atmega168p; do
    python3 scripts/build-brickwright.py --target "$target"
    python3 tests/verify_avr_catalog.py "dist/brickwright/$target" "$target"
done
```

Run the full AVR test files `test_avr.py`, `test_arduino_nano.py` and
`test_arduino_mega.py` via unittest discovery, first with the default
console, then with `COWGOL_TEST_AVR_CONSOLE=usart0`. All 55 tests in each
configuration passed locally. They include direct reception of C3 and A9 and
transmission of C3, A9 and FF, a separately compiled FILE-backed C extension using
all three standard streams, arithmetic, stack/flash bounds, heap reuse,
GPIO transitions and minimum delay cycles.
