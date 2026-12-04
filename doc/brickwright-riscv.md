# Brickwright RV32IMAC console

This target compiles Cowgol through the checked-in C bootstrap and a bare-metal
RISC-V GCC toolchain into the executable format used by Brickwright's RV32
console machine. It is a cgen runtime port, not a new native Cowgol code generator.
It needs no Linux guest, newlib, picolibc, board SDK or hosted C library.

## Build

On Ubuntu 24.04, install Python 3, a host C compiler,
`gcc-riscv64-unknown-elf`, and `binutils-riscv64-unknown-elf`.
The toolchain must contain the RV32IMAC/ILP32 `libgcc` multilib.

```sh
python3 scripts/compile-riscv.py examples/brickwright/embedded-console.cow \
  --image-json .obj/rv32/console.json -o .obj/rv32/console.elf

# Raw SRAM image: load at 0x1000, then enter at 0x1000.
python3 scripts/compile-riscv.py examples/brickwright/embedded-console.cow \
  --emit bin -o .obj/rv32/console.bin

# Complete generated target C, including its freestanding C runtime.
python3 scripts/compile-riscv.py examples/brickwright/embedded-console.cow \
  --emit c -o .obj/rv32/console.c
```

`--bootstrap-only` builds the three host compiler tools.
`--bootstrap-cc` selects the host compiler; `--cc` selects the RV32 compiler
(also `RISCV_CC`); `--objcopy` selects the binary exporter (also
`RISCV_OBJCOPY`). `--build-dir` shares the existing content-addressed bootstrap
cache. `-I` adds Cowgol include directories; `--verbose` prints compiler output.
Commands and paths are passed as argument lists, including paths with spaces.

The exported C is self-contained as a C translation unit. It still needs
`rt/riscv32/start.S`, `rt/riscv32/console.ld`, and the compiler's matching `libgcc`
when linked. The driver applies the required RV32IMAC/ILP32, freestanding,
wrapping-arithmetic and aliasing flags. It does not rebuild the latest Cowgol
compiler sources from the checked-in Cowgol implementation.

## Machine and memory contract

| Property | Contract |
| --- | --- |
| CPU / ABI | RV32IMAC, little-endian, ILP32, software floating-point ABI |
| Machine | Brickwright flat 4 MiB RV32 ECALL console machine |
| Entry and raw binary origin | `0x00001000` |
| Code, initialized data, BSS and allocation arena | `0x00001000` through `0x003f7fff` |
| Reserved C stack | `0x003f8000` through `0x003fffff` (32 KiB) |
| Initial stack pointer | `0x00400000`, aligned to 16 bytes |
| Allocation arena | 64 KiB by default; `--ram-size` selects a multiple of eight, at least 32 bytes |
| Console output | ECALL 64, descriptor 1, buffer address and byte count |
| Normal return / `Exit()` | ECALL 93, exit status 0 |
| `ExitWithError()` | ECALL 93, exit status 1 |
| Console input | No input ECALL; `get_char()` returns `0xff` |
| Process arguments | Empty, with a valid two-slot argument table |

The ELF loader installs initialized data at its linked addresses. Startup
initializes `gp` without linker relaxation, sets `sp`, clears the complete BSS,
calls `cmain()` once and exits. The raw binary has the same initialized load
bytes at the same origin, with gaps filled by objcopy. Startup also clears BSS
when the raw binary is loaded into dirty RAM.

The linker rejects static storage or an arena that intrudes into the stack
reservation. The driver independently validates actual ELF program headers,
including uninitialized memory sizes, entry permissions, file ranges, overlap,
alignment, architecture and ABI. It validates raw binary bytes against that
ELF before publishing them. An oversized arena can satisfy argument parsing
but still fail the linker because the program itself also needs storage.

`--image-json` writes a versioned load description containing the validated
entry, RAM and stack bounds, and segments. Each segment contains `addr`,
base64-encoded file `bytes`, total `memSize` (including BSS) and ELF `flags`.
An embedder decodes those bytes and loads them at `addr`; it may zero the tail
out to `memSize`, but this runtime's startup performs its own BSS initialization.
The JSON file is metadata, not a replacement for target validation by the app.
ELF is the normal artifact to hand to an existing firmware loader.

Compiler, linker, exporter or validation failure preserves existing requested
outputs. Each successfully produced output is replaced atomically. The optional
JSON and executable are prepared after validation but published separately;
the pair is not a filesystem transaction.

## Supported Cowgol surface

`cowgol.coh` provides the existing cgen arithmetic, strings, memory operations,
printing and exit helpers. `argv.coh` reports no arguments.
`brickwright.coh` provides `bw_print_text` and `bw_print_number`, one line per
call, including the full signed 32-bit range. GPIO, delays, clocks, canvas and
turtle functions have no binding and fail compilation. Filesystem operations
have no runtime implementation.

The target's `malloc.coh` uses its own arena allocator. It checks the original
64-bit Cowgol request before converting to a 32-bit C size, aligns payloads
to eight bytes, clears allocated payloads, reuses freed blocks and coalesces
neighbors. Metadata is inside the selected arena: a 128-byte arena has at most
120 payload bytes. `RawAlloc` returns nil on exhaustion; `Alloc` prints
`Out of memory` and exits with status 1. `Free(nil)` is valid. Allocation never
falls back to a libc heap or the stack gap. `GetFreeMemory()` reports the sum
of currently free payload capacities, including each free block's metadata cost.

Normal Cowgol source features such as arrays, records, pointers, nested calls
and integer division are compiled. The existing compiler's 16-bit object and
static-workspace size bounds still apply; a larger runtime arena does not
enlarge those compiler bounds. This target is not a pointer-safety system,
and its finite stack reservation is not a proof for arbitrary inline assembly
or call depth. Cowgol still does not support recursion.

## GitHub build and execution path

The **Brickwright RV32 console** workflow runs:

```sh
BW_BOARD_ROOT=/path/to/pinned/bw-board \
  python3 -m unittest discover -s tests/brickwright-riscv -p test_riscv.py -v
```

It requires, rather than silently skips, the real GCC cross toolchain and
Brickwright machine. The machine revision is pinned to
`d21d6d8b819263eb08231134b7556efa82289a90`, also used by the existing Eater
qualification. No downloaded guest operating system or physical board is required.

The tests execute actual ELF and raw binary output on the pinned RV32 CPU,
start RAM and the stack with nonzero bytes, check the entry and console result,
observe the stack pointer on every retired step, verify executable bytes remain
unchanged and require an actual exit ECALL within a bounded instruction count.
They cover upstream arithmetic, casts, initializers, records, pointers, nested
calls and allocator fixtures; signed console limits; empty arguments; EOF;
allocation exhaustion, full-arena reuse, coalescing and 64-bit length refusal;
stack overlap refusal; invalid ELF rejection; missing callbacks; output
preservation; standalone C export; and bootstrap cache reuse.

The artifact is **`cowgol-riscv32`**, built from
`dist/brickwright/riscv32/`. It contains the console example as ELF,
raw binary and generated C, its load JSON, startup and linker script,
a manifest with SHA-256 hashes, and runtime notices.
Successful machine execution is software qualification of this console target.
It does not establish a physical RISC-V board port, a Linux platform, GPIO
bindings, or an updated Brickwright application/hosted-service deployment.

## Source relationship

The startup and layout are adapted from
[CrispStrobe/stc-compiler](https://github.com/CrispStrobe/stc-compiler/tree/bf9da5c4ef669e6039f6e53b326f5bbc3b2f2bd6/riscv-gcc/runtime),
which already provides the companion service's RV32 ECALL contract.
`start.S` and `console.ld` retain its MIT attribution in
`rt/riscv32/LICENSE.startup`. The new freestanding C runtime and allocator are
BSD-2-Clause. This avoids depending on the service runtime's picolibc-specific
stdio structure while preserving the machine's write and exit ABI.

## Shared CI artifact path

`make brickwright/riscv32` publishes `dist/brickwright/riscv32/` with
`program.elf`, `program.bin`, `program.c`, `program.image.json`, `start.S`,
`console.ld` and both runtime licenses. `manifest.json` records the source
revision and hashes. The RV32 workflow builds this same path after execution
tests and uploads it as `cowgol-riscv32`.

### Freestanding LLVM provider qualification

The first provider comparison covers the RV32IMAC ECALL machine. Build a
soft-float ILP32 compiler-rt archive from pinned LLVM source, then link the
unchanged Cowgol startup, runtime and generated application with Clang and LLD.
Record every selected runtime member and archive digest, account for the
compiler-rt notice, and execute ELF and flat images through the same board
oracle as the GNU build. Exercise signed and unsigned wide arithmetic,
allocation, memory bounds and ECALL console/status. A failed link must
preserve the last good image. The RP2040 needs its own ARMv6-M EABI helper,
boot, UART and GPIO evidence before it can use the same release policy.

Use LLVM 19, LLD, llvm-ar, llvm-ranlib, llvm-objcopy, CMake and Ninja on PATH.
Install the repository's pinned build metadata requirements. The runtime
builder checks that the upstream LLVM checkout is clean at `llvmorg-19.1.7`
(`cd708029e0b2869e80abe31ddb175f7c35361f90`) and checks the original notice.
A sparse checkout needs `cmake`, `llvm/cmake`, `compiler-rt/cmake` and
`compiler-rt/lib/builtins` together with their parent files.

```sh
python3 scripts/embedded_llvm.py riscv32 --source /path/to/llvm-project -o .obj/riscv32-builtins
python3 scripts/compile-riscv.py examples/brickwright/embedded-console.cow \
    --llvm-runtime .obj/riscv32-builtins -o program.elf --image-json program.image.json
```

The image JSON records the ELF digest and compiler-rt archive digest, the
object and source hashes for the members LLD selected, and the LLVM notice.
Keep the Cowgol, startup and compiler-rt notices with distributed firmware.
The catalog continues to select its existing GNU provider. The workflow
exercises both providers independently and uploads a separate LLVM example.
