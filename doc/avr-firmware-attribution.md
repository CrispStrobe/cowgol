# AVR catalog firmware attribution

The catalog publishes `program.elf` and `program.hex` for `arduino-uno`,
`arduino-nano`, `arduino-mega` and `atmega168p`. The Uno and classic
Nano share an ATmega328P. The Mega uses ATmega2560 and the bare profile
uses ATmega168P. Each profile selects its own startup and device library
through the AVR compiler driver.

## Acceptance

- Build the catalog examples through `scripts/build-brickwright.py` with
  the Ubuntu 24.04 toolchain used by the target-artifact workflow. Retain
  the selected MCU, package versions, exact linker inputs, contributing
  archive members and their hashes alongside the firmware.
- Publish the applicable avr-libc and AVR GCC runtime notices and terms
  with each bundle, in addition to Cowgol's own licence. Identify where
  the installed files came from. Preserve the startup-object and library
  distinction, including the selected compiler-support routines.
- Verify the complete artifact contract, including the map, notice bytes and
  attribution record. Report compiled and executed results separately for
  each MCU/profile. A link recipe alone cannot establish runtime members.

The compiler, assembler and linker are external build tools. The firmware
input inventory concerns objects, archive members and included runtime
material that contribute to the distributed image. The catalog's other
board frameworks have their own dependency records.

## Retained upstream terms

| Local file | Source | Git blob |
| --- | --- | --- |
| [COPYING.avr-libc](../rt/cgen-avr/COPYING.avr-libc) | [avr-libc 2.0.0 licence](https://github.com/avrdudes/avr-libc/blob/avr-libc-2_0_0-release/LICENSE) | `2519dc29ad91a463e10ba0255a8c365c6c5c0463` |
| [COPYING.gcc-runtime](../rt/cgen-avr/COPYING.gcc-runtime) | [GCC 7.3.0 GPLv3](https://github.com/gcc-mirror/gcc/blob/releases/gcc-7.3.0/COPYING3) | `94a9ed024d3859793618152ea559a168bbcbb5e2` |
| [COPYING.gcc-exception](../rt/cgen-avr/COPYING.gcc-exception) | [GCC 7.3.0 runtime exception](https://github.com/gcc-mirror/gcc/blob/releases/gcc-7.3.0/COPYING.RUNTIME) | `e1b3c69c179dfaff5744ea4bf853e6b0d90c9ef9` |

Ubuntu Noble packages Atmel's 3.7.0 toolchain revision. Its [avr-libc source
package](https://packages.ubuntu.com/source/noble/avr-libc) and [gcc-avr
source package](https://packages.ubuntu.com/source/noble/gcc-avr) include
distribution patches and copyright records. The upstream terms supplement
the notices from the distribution that supplied the actual runtime objects.
