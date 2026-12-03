# ARM ELF definitions used by the native Thumb-2 producer

The original producer in [link-lxthumb2.py](../scripts/link-lxthumb2.py)
uses the published [Arm ELF ABI, release 2025Q1](https://github.com/ARM-software/abi-aa/blob/c51addc3dc03e73a016a1e4edf25440bcac76431/aaelf32/aaelf32.rst)
at its recorded release commit `c51addc3dc03e73a016a1e4edf25440bcac76431`:

- Section 5.2 defines ELF32, `EM_ARM`, EABI version 5, and base/soft-float
  procedure-call flags. This bounded profile accepts little-endian data and
  rejects hard-float, BE8 and legacy/unknown flags.
- Sections 5.2 and 5.5.3 distinguish an aligned A32 entry from a Thumb code
  pointer with its low bit set.
- Section 5.5.5 defines local `$a`, `$t` and `$d` mapping symbols, including
  their suffixed forms. The validator checks that `_start` lies in an A32
  interval, rather than inferring the instruction state from alignment alone.

These are format references, not imported implementation sources. The
[existing Cowgol linker](../src/cowlink/archlxthumb2.coh) enters in A32 and
uses `BLX` to reach Thumb-2 code. Its existing
[backend](../src/cowbe/archthumb2.cow.ng) uses hardware integer division;
the producer selects Cortex-A15 and the base soft-float ABI explicitly.
It links no C library. Focused tests execute independently encoded A32/Thumb
interworking and real LLVM output through the separate QEMU reference.
