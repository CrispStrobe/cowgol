# AVR Uno and Nano allocator feasibility

Keep avr-libc's allocator on the Uno and Nano catalog paths. The existing
BSD-2-Clause embedded allocator ran both examples using the same 512-byte
arena and reduced initialized SRAM by six bytes. It increased the observed
catalog stack by six bytes, added 172 bytes of flash, and reduced the number
of simultaneous one-byte allocations from 128 to 32. A C extension and
Cowgol could exchange and modify buffers, but Cowgol could only free a
pointer allocated by the same provider.

## The measured substitution

The [direct USART0 qualification](avr-direct-usart.md) supplies the
baseline firmware. The trial uses the block algorithm from
[rt/embedded/runtime.c](../rt/embedded/runtime.c) verbatim, maps its
arena to the existing AVR `ram`, and maps its error exit to the AVR halt
routine. It redirects Cowgol allocation, free and string duplication to
the owned block routines, and removes AVR startup's initialization of
avr-libc's heap boundaries. External C functions retain their ordinary
C ABI and calls to avr-libc. All modifications occur in temporary
generated C in [the probe](../tests/avr-heap-trial/probe.py).

Both target profiles reserve 512 bytes for the heap and 512 bytes for
the C stack on their 2 KiB ATmega328P. The same Ubuntu Noble compiler
and libraries from the [AVR runtime qualification](avr-firmware-attribution.md)
built the baseline and candidate.

| Program on Uno and Nano | Allocator | Flash | Initialized data | BSS | Observed stack | Status |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| Catalog example | avr-libc | 3,426 | 244 | 615 | 42 | 0 |
| Catalog example | owned | 3,598 | 238 | 615 | 48 | 0 |
| Allocator stress fixture | avr-libc | 4,544 | 90 | 759 | 47 | 0 |
| Allocator stress fixture | owned | 4,834 | 84 | 759 | 60 | 0 |
| C extension fixture | avr-libc | 2,496 | 116 | 615 | 50 | 0 |
| C extension fixture | owned | 3,316 | 116 | 619 | 68 | 1 |

The 12 HEX images each ran through two cold resets in avr8js 0.21.1.
Both resets of each image reached the same halt, produced identical UART,
preserved flash, and yielded the same lowest observed stack pointer.
The baseline catalog HEX files matched the hashes already qualified for
direct USART0 on #93. The trial Uno HEX SHA-256 was
`f2568dd8fedd7ef018a0f44b1cf82d4640bf989e35e982999cc10d2647ad3d1e`.
The trial Nano HEX SHA-256 was
`81c9f9085746ee98ba4a4a718dd5bb988b1e23367d8353a3e3d10eb1bac832f9`.
UART bytes were identical for the two allocators on both catalog examples.
Uno cycles from reset to halt were 4,658,437 and 4,658,369, respectively.
Nano cycles were 4,675,084 and 4,675,016. Physical board testing is open.

## Allocation capacity and interoperation

Both allocators passed the Cowgol-only checks for cleared storage on
reuse, joining adjacent free blocks, exhaustion, a 500-byte allocation,
string duplication and refusal of 65,544-byte and 2³²-byte requests.
On each board the largest successful single allocation was 510 bytes
with avr-libc and 504 with the owned arena. The owned algorithm uses an
eight-byte header and rounds each payload to an eight-byte multiple,
which accounts for its limit of 32 simultaneous one-byte allocations.
The stress fixture reached 128 such allocations with avr-libc.

The separately compiled C extension first wrote to a Cowgol allocation,
then allocated a second live block with C `calloc`. Both providers got
that far. The baseline then passed the C pointer to Cowgol `Free` and
the Cowgol pointer to C `free`. The trial halted with status 1 at
`Free(from_c)`, where the owned allocator checks whether the pointer
is one of its live blocks. The opposite direction was only reached
with avr-libc. Restoring avr-libc's original start/end symbols while
keeping two independent allocators would give them overlapping ownership
of the same memory.

## Linked code and decision

In each baseline catalog, avr-libc's `malloc.o` contributed 586 text
bytes, six initialized data bytes and four BSS bytes. `calloc.o` added
56 text bytes and `memset.o` added 14. The candidate still retained
14 bytes of avr-libc `memset.o`. Its link also selected `memcpy.o` and
libgcc `_adddi3.o`, with zero retained bytes from either. The original
GCC runtime helpers continued to contribute the same text bytes. When a
separate C extension used ordinary `calloc`, the candidate again
selected avr-libc `malloc.o` and `calloc.o`.

For a future AVR-specific candidate, the measured compatibility targets
are a single heap shared by C and Cowgol, 510 bytes for one allocation,
128 live one-byte allocations in the 512-byte arena, and the existing
bounded stack. The probe supplies a repeatable comparison if such an
implementation becomes available.

## Reproduce

The evidence was generated from the [fixture checkpoint](https://github.com/CrispStrobe/cowgol/commit/be6fd2733414d4aafa4ce09d2d6470a663343df8).
Use the Noble target packages recorded in [the baseline](avr-firmware-attribution.md),
Node, avr8js 0.21.1, and a C compiler for Cowgol's bootstrap. Set
`AVR8JS_ROOT` to the installed avr8js package.

```sh
HOSTCC=cc python3 tests/avr-heap-trial/probe.py > /tmp/avr-heap-results.json
cmp /tmp/avr-heap-results.json tests/avr-heap-trial/noble-results.json
```

The [recorded measurements](../tests/avr-heap-trial/noble-results.json)
include exact UART, stop status, HEX digest, cycles, peak stack, section
sizes and retained bytes from every selected archive member in each case.
