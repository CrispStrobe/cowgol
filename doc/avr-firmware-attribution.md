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
