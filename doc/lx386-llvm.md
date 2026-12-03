# Native Linux i386 images with LLVM

The explicitly selected `lx386` target now uses Clang's integrated assembler
and LLVM LLD by default. It preserves the existing 80386 Cowgol frontend,
backend, linker and Linux syscall runtime. The final image is a static ELF32
Linux executable; it links no C library. This target is distinct from the
DOS real-mode target and remains outside the normal eight-target aggregate.

## Build and execution

With the normal [native build prerequisites](native-host-build.md):

```sh
python3 scripts/build-native.py -j2 target/lx386
```

This builds the six examples under `bin/targets/lx386/`. To also compile and
execute the existing 46 compiler fixtures, explicitly install `qemu-i386` and
the test harness's `timeout` and `diff`, then run:

```sh
python3 scripts/build-native.py -j2 check/lx386
```

QEMU is an execution reference and does not participate in image production.
Neither command fetches a compiler, emulator or runtime from the network.
The maintained Linux x86_64 host is the qualification scope; another host
architecture or operating system needs its own observed results.

To assemble an already generated Cowgol i386 source file directly:

```sh
python3 scripts/link-lx386.py program.s -o program.elf
python3 scripts/link-lx386.py --describe
```

`COWGOL_LX386_CLANG` and `COWGOL_LX386_LLD` select one literal executable
filename each, defaulting to `clang` and `ld.lld`. Paths containing spaces are
supported. The driver fixes the target to `i386-unknown-linux-gnu` and CPU
selection to `i386`, requires the integrated assembler, and invokes ELF LLD
directly. There is no implicit GNU assembler/linker fallback. The target's
triple does not introduce GNU startup code or a system C library.

The retained GNU producer requires an explicit selection:

```sh
COWGOL_LX386_PROVIDER=gnu python3 scripts/build-native.py -j2 check/lx386
```

That route uses `i686-linux-gnu-as` and `i686-linux-gnu-ld`, with their own
terms. The existing full/reference CI retains this explicit selection. The
new LLVM CI gate compares unchanged generated assembly with the GNU producer
and unchanged expected fixture behavior. ELF files need not be byte-identical:
LLVM and GNU choose different layouts and debug metadata.

## Image and publication contract

The checked LLVM driver stages the object and executable next to the requested
output. It validates ELF32 little-endian `EM_386`/`ET_EXEC`, program and section
table bounds, loaded file and memory extents, alignment and page mapping,
nonoverlapping loads, readable permissions, initialized data and zero-filled
BSS placement. The entry must match one defined global `_start` within
file-backed executable memory. Dynamic loading, TLS, unresolved symbols,
remaining relocations, writable-executable segments and executable stacks are
rejected. Instruction-level correctness is established by the actual executed
fixtures; the structural validator is not an all-instruction decoder for
arbitrary inline assembly.

Publication occurs only after success, source/provider content rechecks and
destination alias checks. Missing tools, assembler/linker errors and malformed
images leave the previous output intact. Tool calls have timeouts and retained
diagnostic messages have a fixed size bound.

The direct build receipt records the exact selected LLVM files, versions and
content hashes when the requested graph uses the i386 producer. Changing a
provider at the same path, even with its size and timestamp preserved,
invalidates the image build. Core, CP/M and normal aggregate goals do not
acquire an i386-provider requirement. The explicit legacy Make entry point
retains its own older cache contract; the provider-content gate qualifies the
direct Python/Ninja driver.

## Qualification and remaining work

The [continuation report](../reports/lx386-llvm-20261203/README.md) records the
exact tested source and observed local/hosted state. Focused image controls
use independent ELF fixtures plus real Clang/LLD output, initialized-data/BSS
execution, negative inputs and publication recovery. Whole-compiler controls
retain the six examples, 46 original fixture expectations, exact execution
statuses, GNU comparisons, missing-input recovery and provider replacement.
The isolated selected-target build also runs the maintained console and
division consumers before fixture compilation, with canonical full-build
compiler exports absent. This checks extensionless internal-tool discovery
without allowing a prior core or full build to supply missing prerequisites.

This is the native provider prerequisite for **L05-386**, not its full browser
compiler package. Portable compiler/linker distribution, a browser execution
host, per-package sources/notices and downstream consumer adoption remain
separate gates. The installed LLVM executables still have their own platform
library dependencies. Their runtime closure, other target providers and D03
SDK attribution remain open; the package-wide policy result stays false.
