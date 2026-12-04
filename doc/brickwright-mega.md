# Arduino Mega 2560 target

`arduino-mega` compiles Cowgol through the C backend and AVR GCC for the
classic **ATmega2560 Arduino Mega at 16 MHz**. It has a separate memory and
GPIO contract from Uno and Nano. It is not the older ATmega1280 Mega profile.

```sh
make brickwright/arduino-mega

# Compile a different application directly.
python3 scripts/compile.py examples/brickwright/arduino-mega.cow \
  --profile arduino-mega --cc avr-gcc -o .obj/mega.elf
avr-objcopy -j .text -j .data -O ihex .obj/mega.elf .obj/mega.hex
```

The public build publishes `program.elf`, `program.hex`, standalone `program.c`,
the application object, link map, [runtime notices and attribution](avr-firmware-attribution.md),
and the common source-revision/hash manifest under
`dist/brickwright/arduino-mega/`. Dependencies are AVR GCC, AVR binutils,
avr-libc, Python 3, and a host C compiler for the checked-in bootstrap.

## Machine and runtime contract

| Property | Contract |
| --- | --- |
| MCU / clock | ATmega2560 / 16 MHz |
| Physical flash | 262,144 bytes |
| Application flash limit | 253,952 bytes; upper 8 KiB reserved for the standard bootloader |
| SRAM | 8,192 bytes at data addresses `0x0200..0x21ff` |
| Maximum static storage | 7,168 bytes; ends before `0x1e00` |
| Allocation arena | Fixed 1,024 bytes within static storage |
| Stack reservation | Upper 1,024 SRAM bytes, `0x1e00..0x21ff` |
| Serial | USART0, 9600 baud, 8N1, polling; digital 0/1 reserved |
| Digital GPIO | Arduino header numbers 2..69, including A0..A15 as 54..69 |
| Delay | Blocking nonnegative integer milliseconds at the fixed clock |

The linker enforces flash and static SRAM limits independently. The runtime
allocator checks the full Cowgol allocation size before narrowing to AVR's
16-bit `size_t`, and avr-libc allocation is confined to the fixed arena.
The C stack is bounded by a reserved region; no dynamic stack-overflow trap is
provided. Runtime execution tests check the actual lowest observed SP.

The runtime initializes all eleven GPIO banks and USART0, then calls the
Cowgol program with an empty argument list. Interrupts remain disabled.
Output waits for the last UART byte to finish before recording termination.
Digital modes are `0` (input), `1` (output), and `2` (input with pull-up).
Invalid pins/modes and negative delays terminate with a diagnostic and status 1.
Digital toggling uses the output latch, including on input pins with pull-ups.

The header mapping follows the
[Arduino AVR 1.8.6 Mega variant](https://github.com/arduino/ArduinoCore-avr/blob/1.8.6/variants/mega/pins_arduino.h).
In particular LED 13 is **PB7**, not Uno's PB5; banks H/J/K/L use extended I/O.
The flash reservation and board clock match the
[official Mega 2560 board definition](https://github.com/arduino/ArduinoCore-avr/blob/1.8.6/boards.txt).
Only factual pin/register mappings are used; the Arduino core is not linked.

Analog conversion, PWM, timers/`bw_millis`, SPI, I2C, extra USARTs, graphics,
EEPROM and USB are not implemented by this Cowgol profile. Referencing an
unimplemented host callback fails during linking. A pin's peripheral label
does not enable that peripheral: pins 54..69 currently provide digital GPIO.

## Execution and CI qualification

`tests/test_arduino_mega.py` uses the real avr8js **0.21.1** CPU and UART/GPIO
peripherals. The harness allocates the full 256 KiB flash so avr8js enables
three-byte call/return addresses, includes the extra `0x100` I/O page before
Mega SRAM, and dirties SRAM before guest startup. This agrees with
[Brickwright's pinned ATmega2560 configuration](https://github.com/CrispStrobe/bw-board/blob/d21d6d8b819263eb08231134b7556efa82289a90/src/avr-chips.js).

```sh
npm install --no-save --ignore-scripts --no-audit --no-fund avr8js@0.21.1
AVR8JS_ROOT="$PWD/node_modules/avr8js" \
  python3 -m unittest discover -s tests -p test_arduino_mega.py -v
```

The suite exercises UART input/output and timing, signed limits, arrays,
pointers, record initialization, arithmetic, bounded allocation/reuse, every
digital header pin, extended-bank inputs and pull-ups, measured delay cycles,
larger SRAM use, startup from dirty memory, and explicit memory failures.
A retained flash padding fixture moves real executable code above **128 KiB**
and observes its execution, including calls and returns. Another fixture
crosses the bootloader boundary and must fail without replacing the older ELF.
The HEX reader handles extended address records and independently checks the
loaded extent against the compiled layout.

The shared AVR bridge workflow runs the Mega suite alongside Uno, Nano and
ATmega168P. The catalog-driven artifact workflow builds the same public make
path and uploads its files. This establishes compiler/emulator qualification;
it does not claim a physical Mega board test or upload a bootloader.
