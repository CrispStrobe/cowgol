# ARM ELF page-size compatibility review

## Finding

The LLVM producer at clean `6ed38fefc503b752b9879bc386b862543ef605d2`
(tree `78d95e916930d168a3471f4bda4ce7c3309a17e7`) forces a 4096-byte maximum
page size. Its actual isolated-cohort `helloworld.exe` fails a necessary
16/64 KiB Linux ELF load-mapping condition. The historical GNU ARM producer
and a one-program LLD experiment using 65536 instead both satisfy it.

| Producer | 4 KiB congruence | 16 KiB congruence | 64 KiB congruence | File size |
| --- | --- | --- | --- | ---: |
| Current LLVM, max-page-size=4096 | Pass | Fail | Fail | 1,528 bytes |
| GNU ARM default | Pass | Pass | Pass | 2,416 bytes |
| LLD experiment, max-page-size=65536 | Pass | Pass | Pass | 1,528 bytes |

The current LLVM RX segment has file offset `0xd4` and virtual address
`0x110d4`; the RW segment has file offset `0x178` and virtual address
`0x12178`. Their differences are not multiples of 16 KiB or 64 KiB.
For either large page size, Linux's load mapping computes file offsets
`-4096` and `-8192`; these are not aligned to that page size. Its three load
segments also share the same first large virtual page.

The 64 KiB LLD experiment instead places RX at `0x200d4` and RW at `0x30178`,
with unchanged file offsets. All three load mappings are congruent and
separate at 4/16/64 KiB. No file-size increase occurs in this witness.

## Evidence and limits

[receipt.json](receipt.json) retains the isolated source paths and original
producer identity, exact assembly/image hashes, tool versions, every command,
and the complete per-segment arithmetic. The assembly, object files and all
three executables are retained alongside raw command stdout/stderr. The
original image and assembly were copied from the clean isolated cohort;
its receipt records `sourceDirty=false`.

Run the independent structural check with:

```sh
python3 verify-page-layout.py
```

All three executables print `Hello, world!` and exit successfully under the
installed QEMU on the actual 4096-byte-page host. QEMU's deprecated
`-p 65536` option prints a warning that it cannot change the host page size;
it therefore supplies **no** actual 64 KiB kernel execution evidence.
The large-page finding is the independently checked ELF mapping incompatibility,
supported by the Linux loader and architecture contract below. The 64 KiB
LLD experiment is a proposed repair demonstrated on one program, not a fully
qualified implementation or hardware result.

## Primary contracts

- [Linux ARM64 Kconfig](https://kernel.googlesource.com/pub/scm/linux/kernel/git/torvalds/linux/+/224e74511041c2d33dcf24adf54d447eb72399c8/arch/arm64/Kconfig)
  requires matching segment alignment for AArch32 compatibility programs
  when the kernel uses 16 KiB or 64 KiB pages.
- [Linux ELF loader](https://github.com/torvalds/linux/blob/master/fs/binfmt_elf.c),
  `elf_map`, subtracts the virtual address's within-page offset from the ELF
  file offset before requesting the mapping.
- [QEMU page-size option implementation](https://qemu.googlesource.com/qemu/+/aa601bd4f1208d85906f7778679c57d91cef6c70/linux-user/main.c)
  checks the requested value against the real host page size and warns on a
  mismatch; it does not change it.

## Recommendation

Preserve the historical ARM compatibility by producing 64 KiB load alignment
and validating the corresponding congruence and nonoverlapping page mappings.
Add an independent rejection for the current 4 KiB-only image and run the
changed producer's existing execution/fixture gates. Keep actual large-page
kernel execution separate from this structural compatibility proof.
