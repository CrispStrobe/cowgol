# Native Linux ARM/Thumb-2 images with LLVM

The explicitly selected `lxthumb2` target uses Clang's integrated assembler
and LLVM LLD by default. It preserves the existing Cowgol frontend, Thumb-2
backend, linker and Linux syscall runtime. Its static ELF32 executable links
no C library. The normal eight-target aggregate remains unchanged.

## Build and execution

With the [native host prerequisites](native-host-build.md):

```sh
python3 scripts/build-native.py -j2 target/lxthumb2
```

This builds the six examples under `bin/targets/lxthumb2/`. Install the
explicit `qemu-arm` execution reference and the test harness's `timeout` and
`diff` to compile and execute all 46 existing fixture expectations:

```sh
python3 scripts/build-native.py -j2 check/lxthumb2
```

QEMU does not participate in image production. Neither command downloads a
compiler, emulator or runtime. The qualification scope is the Linux x86_64
host with the recorded tool versions; another host needs its own results.

The checked image driver also accepts already generated Cowgol assembly:

```sh
python3 scripts/link-lxthumb2.py program.s -o program.elf
python3 scripts/link-lxthumb2.py --describe
```

`COWGOL_LXTHUMB2_CLANG` and `COWGOL_LXTHUMB2_LLD` each select one literal
executable filename, defaulting to `clang` and `ld.lld`. Paths with spaces
are supported. The driver fixes `armv7-unknown-linux-gnueabi`, Cortex-A15 and
the base soft-float ABI. Cortex-A15 supplies the existing backend's hardware
integer division instructions. No GNU assembler or linker fallback occurs.

The GNU producer remains explicitly selectable:

```sh
COWGOL_LXTHUMB2_PROVIDER=gnu python3 scripts/build-native.py -j2 check/lxthumb2
```

This uses `arm-linux-gnueabihf-as` and `arm-linux-gnueabihf-ld` under their
own terms. Full/reference CI retains this selection. The dedicated LLVM
workflow compares unchanged generated assembly and expected fixture behavior
with the GNU route; differing ELF layouts are not execution failures.
It requires the host-default GNU linker output to satisfy the 4 KiB
mapping used for the QEMU comparison. The receipt also records its 16 KiB
and 64 KiB layout results, which depend on the GNU linker defaults.

## ABI, image and publication contract

This is Linux ARM, with the existing A32 `_start` switching to Thumb-2 through
`BLX`. It does not use a Cortex-M reset vector or bare-metal runtime.
The validator checks ELF32 little-endian `EM_ARM`/`ET_EXEC`, EABI5 base/soft
flags, one global aligned `_start` in an A32 mapping interval, bounded program
and section tables, nonoverlapping loads, initialized data and zero-filled BSS.
Load addresses and offsets retain 64 KiB congruence and separate page mappings,
also satisfying the structural requirements for 4 KiB and 16 KiB pages.
The LLVM build requires this layout regardless of the host GNU defaults.
Actual execution on a large-page kernel remains a separate qualification.
Dynamic loading, TLS, unresolved symbols, remaining relocations, writable and
executable load segments, and executable stacks are rejected. The
[ARM ABI source note](elf-arm-sources.md) identifies the format definitions.
These are structural checks; actual instruction behavior is qualified by
executing independent images and compiler fixtures.

The object and image are staged beside the destination. Source/provider
content and destination aliases are rechecked before publication. Missing
tools, assembly/link failures and rejected images preserve the prior output.
Tool calls have timeouts and retained diagnostics have a fixed size bound.

The direct Python/Ninja build records selected provider filenames and content
hashes only when the requested graph uses the ARM image driver. Same-path,
same-size, timestamp-preserving provider changes invalidate cached success.
Relative selections are resolved before sandbox execution. Unrelated core,
CP/M and normal aggregate goals do not acquire an ARM tool prerequisite.
The retained Make entry point has its separate historical cache behavior.

## Qualification and remaining work

The [continuation report](../reports/lxthumb2-llvm-20261203/README.md) records
the exact sources, actual local and hosted results, and remaining gates.
The focused suite includes independently encoded A32/Thumb interworking,
initialized data/BSS, function pointers and signed/unsigned division. The
isolated integration cohort retains 46 fixture oracles, six example builds,
the existing console-input consumers, provider failures and recovery.

This completes a native prerequisite only when its gates pass. Full **L05-TH**
browser/worker packaging, portable tools and execution host, D03 source/notice
attribution and downstream adoption remain separate. The installed LLVM
executables retain their own platform-library dependencies; their runtime
closure and package-wide policy satisfaction remain open.
