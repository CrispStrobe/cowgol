# Musashi source isolation for 68000 hosts

This is the bounded **L03a** implementation: Amiga CP/M and Atari TOS use a
68000-only Musashi build whose source and linked-code closure excludes
SoftFloat, the floating-point implementation and the PMMU implementation.
The separate Linux `lx68kemu` selects a 68040 and retains its complete
Musashi/SoftFloat implementation. The ordinary Linux m68k compiler regression
continues to use QEMU.

## Build contract

The two existing hosts select `M68K_CPU_TYPE_68000` in their `sim.c` files.
Their actual build rules now request `musashilib(..., cpu_only=True)`.
That option passes `M68K_68000_ONLY=1` to the library compilation and omits:

- `third_party/musashi/softfloat/`;
- `third_party/musashi/m68kfpu.c`;
- `third_party/musashi/m68kmmu.h`.

The shared rule defaults to the complete implementation. Its CPU-only
profile requires all later CPU variants and PMMU to be disabled in the
consumer configuration; incompatible settings fail at preprocessing. The
68000 coprocessor opcodes retain the existing line-F exception behavior.
The opcode generator uses the core's existing signed integer types instead
of equivalent aliases that happened to be declared by SoftFloat headers.

This is a fixed 68000 host profile. Other model values accepted by upstream's
runtime CPU-selection API are outside its supported contract. CPU contexts
are opaque, library-local buffers sized by `m68k_context_size()`; exchanging
raw saved contexts between the complete and CPU-only profiles is unsupported.
The existing Amiga/TOS hosts do not access the private context structure.

## Qualification

Run the focused native gate with a C compiler, `ar`, `nm`, Ninja and Python:

```sh
python3 tests/test_musashi.py -v
```

It performs real builds through the existing library and host rules. A fresh
source copy physically omits the excluded files before graph generation and
compilation. The build graph and linked symbols are checked independently;
the complete 68040 build is a positive control for retained FPU symbols.
Disassembler functions and the line-F fallback handlers may still contain
`fpu` in their names and are not floating-point arithmetic dependencies.

The independently authored instruction witness checks four 68000 programs:
arithmetic condition codes, big-endian memory/branches/subroutines, a real
TRAP/RTE frame, and a real line-F exception and return. It runs against both
CPU-only host libraries and the complete library with identical checked
state. A separate 68040 program executes actual floating-point addition and
integer/single-precision conversions, including the exact result `42`.
Instruction encodings and exception frames follow Motorola's
[M68000 Family Programmer's Reference Manual](https://www.nxp.com/docs/en/reference-manual/M68000PRM.pdf).

Two independently constructed executable images additionally use the real
Amiga CP/M and TOS loaders, console services and successful termination.
The TOS witness includes an actual relocation. Both hosts must reject a
malformed magic number with an unsuccessful process status and no stdout.
Six incompatible CPU/PMMU configurations and an invalid profile value are
separate rejection controls.

`.github/workflows/musashi.yml` runs this gate on Linux and Intel macOS.
The existing C/C++ workflow additionally preserves the full compiler-generated
Amiga/TOS regression cohorts and Linux m68k QEMU executions. Those results
must be read from the exact candidate's successful jobs before integration;
configured or queued workflows are not qualification results.

Receipts, all command stdout/stderr, source-input hashes, compiler identity,
image hashes, build graphs and execution state are retained under
`.obj/musashi-test/` and uploaded by the focused workflow. A later report
must preserve the producing commit/tree and any tracked changes. The test
does not relabel an earlier receipt with a newer documentation commit.

## Dependency and remaining-work boundary

Original Musashi notices and the retained SoftFloat 2b source/notices remain
intact. The CPU-only libraries use the existing Musashi implementation;
this change does not replace that core or alter the terms of retained
third-party files. Wider source/distribution archives need their own D03
closure and notice review before being described as excluding SoftFloat.
The full 68040/FPU disposition and any replacement floating-point library
remain separate L03 work. These are native CPU/OS-host observations;
portable packages and physical-device execution require their own gates.
