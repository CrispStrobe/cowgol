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

## Firmware qualification

This section records the FILE-backed baseline. The four catalog examples now
select the [direct USART0 console](avr-direct-usart.md), which records the
revised firmware hashes, memory use, executed output and archive-member delta.

At [the source under test](https://github.com/CrispStrobe/cowgol/commit/a02c0130616a5ee59365447323ddd57a2a092c75), the
four catalog entry points produced these firmware images. Each ELF and HEX
matched the existing direct driver byte for byte. The exact published HEX
executed twice in avr8js 0.21.1, reached the expected UART transcript and
status zero, and preserved its flash. These runs used a Debian x86-64 host,
Ubuntu Noble target packages staged in a private mount, and the system C
compiler for Cowgol's bootstrap. Physical-board execution is open.

| Catalog target | Flash bytes | Startup text | libc text + initialized data | libgcc text | Published HEX SHA-256 |
| --- | ---: | ---: | ---: | ---: | --- |
| `arduino-uno` | 3,614 | 128 | 752 + 6 | 220 | `9cd413b5b63aa87e572df1de182d8a0aadb0a3e237a43d472077b58ff7eb3990` |
| `arduino-nano` | 3,614 | 128 | 752 + 6 | 220 | `da2f6cec2ea41d4f75cd84f7b31916039c4fa34f0434e26843900a63c191c1a5` |
| `arduino-mega` | 2,254 | 256 | 96 + 6 | 46 | `30f36d9eb8e58f4accf70a7ecbd510771e98d18ca7a935e6339e1beddbacb0d8` |
| `atmega168p` | 1,870 | 128 | 96 + 6 | 220 | `9a10462ba8eef7b08013a6a3be421001a06f4d7b391a3355b371d1700b437a9d` |

The Mega and 168P images retain 96 bytes from `fputc.o`, six initialized
bytes from `malloc.o` and six bytes of zero-initialized SRAM from `iob.o`.
Uno and Nano also select `calloc.o` and `memset.o`. The MCU-specific
archives and `libm.a` are searched on all four links and provide zero
selected members. The eight distinct compiler-support members across these
images come from `libgcc/config/avr/lib1funcs.S`, which carries the GCC
Runtime Library Exception 3.1. The [source notices](../rt/cgen-avr/NOTICE.avr-runtime-sources)
identify each startup and member family, the actual supplier source path
and digest, and its verbatim copyright and terms. The generated
`NOTICE.avr-headers` preserves individual device-header notices from the
17 headers read by each build, including distribution-patched headers.

| Noble binary package | Version | SHA-256 of downloaded .deb |
| --- | --- | --- |
| avr-libc | 1:2.0.0+Atmel3.7.0-1 | `a810bfd9103264bfb225105db1d39c379882b4f3b3fc964575bc9776d45f257f` |
| gcc-avr | 1:7.3.0+Atmel3.7.0-1 | `ac9dae48c82b1f174434fa04de543014fbaf334c787ba16adfb7fc26eb180ce9` |
| binutils-avr | 2.26.20160125+Atmel3.7.0-2 | `a4e84a866d03d87e5d5d1d1aa2284991f665c62834014c741149d8defe63040d` |

The archive SHA-256 values matched Ubuntu's Noble package index. The
avr-libc and gcc-avr original source archives matched their package
descriptions at `d99ac04b6fee7c5cf2180e234f789018e0733036c42f91831efa3372cf186dea`
and `ba26c46e04e5c291b1565df60406dca8b262f126295f01d8b923832b50f6c03d`.
All three upstream licence files above matched the Noble archive bytes.
The packaged distributor records matched `/usr/share/doc/avr-libc/copyright`
and `/usr/share/doc/gcc-avr/copyright` with SHA-256
`3411ea0e583740a62130380f6da3add2cc2d84bb17620526f242f86c8e680428`
and `3fee17dbca090d96ebf56b7b4234265530626e7ac973ef54d9a1faefb7e2e7bf`.

## Building and verifying

```sh
make brickwright/arduino-uno
python3 scripts/verify-brickwright-artifacts.py dist/brickwright/arduino-uno --target arduino-uno
```

On Debian-family systems the packager reads the installed version, ownership
list and distributor copyright files for the actual linker inputs. An
alternative toolchain can supply its two distributor files through
`AVR_RUNTIME_NOTICE_DIR/avr-libc.copyright` and
`AVR_RUNTIME_NOTICE_DIR/gcc-avr.copyright`. These builds record the supplied
files and leave distribution versions unknown. The source-to-object
qualification in this document applies to the Noble inputs listed above.
The existing target-artifact CI independently reads installed package files,
extracts selected members with `avr-ar`, recreates the HEX from the ELF,
executes the published HEX, and checks rejection of a changed startup owner.
