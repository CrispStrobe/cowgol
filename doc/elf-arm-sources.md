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

## Linux load-page compatibility

The Linux [ARM64 page-size and AArch32 compatibility configuration](https://kernel.googlesource.com/pub/scm/linux/kernel/git/torvalds/linux/+/224e74511041c2d33dcf24adf54d447eb72399c8/arch/arm64/Kconfig)
requires appropriately aligned segments for AArch32 programs under kernels
using 16 or 64 KiB pages. The [ELF loader's `elf_map`](https://github.com/torvalds/linux/blob/224e74511041c2d33dcf24adf54d447eb72399c8/fs/binfmt_elf.c)
forms page mappings from both the file and virtual offsets.

The producer therefore fixes LLD's maximum page size to 64 KiB. Independently,
the validator checks file/virtual congruence and separate load mappings at
64 KiB, also satisfying those structural conditions at 4 and 16 KiB. It
rejects loads below the first 64 KiB virtual page. Tests retain the former
4 KiB-only layout as a rejection witness, with independently computed page
conditions. Successful QEMU execution on a 4 KiB host does not establish
execution under an actual 16 or 64 KiB kernel.
