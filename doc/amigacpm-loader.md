# Checked Amiga CP/M-68k image loading

L04a hardens the existing native Amiga CP/M-68k host's absolute-image loader.
It preserves the target, CPU, BDOS/BIOS interfaces and compiler image format.
It does not replace the historical linker script or settle that script's
provenance; those parts of [L04](wasm-portability-roadmap.md#l04) remain open.

## Accepted execution contract

The contract comes from the existing
[host loader](../tools/amigacpmemu/sim.c) and
[Cowgol emitter/runtime](../src/cowlink/archamigacpm.coh). The new loader and
regression fixtures do not use or translate the third-party linker script.
No change to the native assembler, generated instruction stream or linker
layout is part of this increment.

The header occupies 28 bytes. Every multi-byte field is big-endian:

| Offset | Bytes | Meaning |
| --- | --- | --- |
| `0x00` | 2 | `0x601a`, contiguous text/data/BSS |
| `0x02` | 4 | Initialized text size |
| `0x06` | 4 | Initialized data size |
| `0x0a` | 4 | Uninitialized BSS size |
| `0x0e` | 4 | Symbol-table size; not mapped into guest memory |
| `0x12` | 4 | Reserved metadata; the host retains its existing treatment |
| `0x16` | 4 | Fixed load/entry address, `0x500` |
| `0x1a` | 2 | `0xffff`, an absolute image without relocation records |

The host maps text followed by data at `0x500`, then clears the declared BSS.
It has 1 MiB of guest RAM and starts the 68000 stack at its upper boundary.
The full mapped span must fit in the remaining `0xffb00` bytes. Text must
contain at least one two-byte 68000 instruction. Empty data and BSS remain
valid, and the loader does not impose a new alignment rule on either region.
The initial PC and stack behavior, successful termination, and host syscall
implementation remain unchanged.

Non-loaded symbol or disk-padding suffixes remain outside guest memory.
The host continues to ignore them; L04a neither validates a symbol-table
format nor claims relocation support. The historical successful-load copy
of the header into low RAM is also retained. Its fields do not expand the
mapped execution span.

## Failure behavior

The loader checks the header in a local buffer. It rejects incompatible
magic, noncontiguous segments, a different execution address, or a relocation
flag before any guest-memory write. It decodes 32-bit fields using unsigned
shifts and checks each text/data/BSS addend against the remaining capacity
before adding it. This prevents both ordinary out-of-RAM images and wrapped
32-bit sums from bypassing the bounds check.

After those checks, a bounded temporary buffer holds the complete text/data
payload. A truncated header or payload, failed seek, or failed allocation
exits with status 1 and leaves all guest RAM unchanged. The loader publishes
the header and initialized bytes and clears BSS only after the whole payload
has been read. Pre-load diagnostics do not attempt to disassemble an
uninitialized CPU.

Two concrete previous failures are public regression fixtures:

| Header sizes | Previous result | Required result |
| --- | --- | --- |
| Text `0xfffffffc`, data `8`, BSS `0` | The initialized sum wrapped to four bytes and a four-byte program could execute | Reject text outside guest RAM |
| Text `4`, data `0`, BSS `0xfffffafc` | The BSS-end sum wrapped to zero and the program could execute | Reject BSS outside guest RAM |

This is validation of image loading. It does not sandbox arbitrary guest
programs or add general bounds enforcement to every CPU, command-line or
host syscall operation.

## Qualification

Run the dedicated gate with a C compiler, `ar`, Python and Ninja:

```sh
python3 tests/test_amigacpm_loader.py -v
```

The suite builds the actual 68000-only host using its production build rule.
Its original byte-authored programs independently exercise console output,
initialized data, zeroed BSS, successful termination and exact RAM boundaries.
The test probe includes the production loader and begins with all RAM filled
with `0xa5`; every rejection must leave that entire memory unchanged. On
success, the independently constructed expected memory image must match
every guest byte. Allocation failure is injected only in the probe.

The gate covers 51 rejected malformed/truncated/overflow images, one failed
allocation, one failed seek through a real nonseekable FIFO and eleven valid
executions, grouped into nine test methods. Valid boundary cases include
two-byte text, odd region lengths and text alone filling the available RAM.
Every malformed image is also passed to the actual host, where it must fail
with status 1, the intended diagnostic and no guest output. Signal exits or
timeouts are failures. The FIFO is also checked through both the probe and
actual host, with unchanged guest RAM and the exact seek-failure diagnostic.
Fixture hashes, source hashes, tool versions, complete
command logs, binary identities and per-case outcomes are saved under
`.obj/amigacpm-loader-test/`.

The existing [Musashi CI workflow](../.github/workflows/musashi.yml) runs the
gate on Linux and Intel macOS after all existing 68000 and retained-68040
checks. It avoids rebuilding the same native host by reusing the completed
Musashi build, after verifying the executable hash and all production source
inputs against the current checkout:

```sh
python3 tests/test_musashi.py -v
python3 tests/test_amigacpm_loader.py --reuse-musashi-build .obj/musashi-test -v
```

The normal native compiler job separately retains the existing 46-fixture
Amiga CP/M cohort and other targets. The byte-authored local loader tests
do not establish compiler-source, cross-host, portable-package, physical
hardware or full L04 qualification by themselves. Actual hosted results must
remain tied to the exact source tree that produced them.
