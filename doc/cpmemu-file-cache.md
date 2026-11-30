# CP/M emulator file-cache coherence

The emulator caches POSIX file descriptors by CP/M drive and 8.3 filename.
Descriptors must stop referring to an unlinked or replaced inode after an
emulated directory mutation succeeds. This change closes that gap and handles
the resulting missing-name errors at the BDOS boundary.

## Behavior

`reopen` compares the requested access mode separately from flags such as
`O_CREAT`, so creating through a cached read-only handle opens a writable file.
It marks a closed descriptor invalid before attempting another open.

Successful deletion invalidates only the exact deleted name on its selected
drive. A wildcard operation reports success when at least one unlink succeeds;
failed names retain their cached handles. Successful rename invalidates both the
old name and the actual replacement destination on the source drive, matching
the existing same-drive rename behavior. Failed rename preserves both caches.

BDOS close, sequential read/write, random read/write, and file-length handlers
now return `A=0xff` and `HL=0x00ff` when the filename cannot be reopened. They
return before truncation, record advancement, length-field updates or DMA
changes. The existing normalization of FCB drive zero to the selected drive
still happens in the common FCB lookup path.

This was exposed by the archived BE application's read/delete/re-create/save
sequence. The original native BE image now passes its existing exact console
and 128-byte saved-file oracle without the corpus's separate read-close source
adaptation. The image and input tape are identical across the before/after
emulator comparison. The earlier corpus failure remains retained separately.

## Regression tests

```sh
python3 tests/test_cpmemu_fileio.py -v
make bin/cpmemu
python3 tests/test_cpmemu_bdos_files.py -v
```

The twelve host API cases compile the real `fileio.c` with bundled type headers
and the host C compiler. Normal filesystem operations use real temporary files;
linker wrappers inject only deterministic unlink/rename failure returns. Tests
cover read-only and writable caches, creation, wildcard and drive isolation,
partial failure, rename replacement and failed-mutation descriptor retention.
The original source passes four and fails eight; the fixed source passes all
twelve. `CPMEMU_FILEIO_SOURCE` selects another source for controlled comparison.

The native suite constructs exact COM bytes and runs 29 processes: seven BDOS
functions against missing, deleted and renamed names; seven existing-file
paths; and create/write/close. Error cases verify every byte of a 36-byte FCB
and a 128-byte DMA buffer is preserved for explicit-drive inputs. Eight success
cases pass on both versions. The original emulator fails all 21 required error
cases, while the fixed emulator passes all 29. `CPMEMU` selects another emulator.

Review of the initial cache-only patch caught a delete-then-close crash caused
by an unchecked null handle. The final patch includes all four BDOS guards and
the native tests; the intermediate crash is not a qualified result. Independent
delete/rename-then-close COM probes also verify the final failure status and
normal process exit.

The host suite is in default C-bridge CI; the native suite is in the opt-in Z80
CP/M job. Corpus application evidence is recorded separately in the
[application continuation](https://github.com/CrispStrobe/cowgol-corpus/tree/work/native-application-scenarios-20261130/reports/native-application-scenarios-20261130).
These results concern the bundled emulator. Drive remapping, arbitrary external
host-file mutations and original CP/M hardware behavior are outside this change.
