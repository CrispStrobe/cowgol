# ACK EM44 backend (pilot)

Cowgol can emit readable [ACK](https://github.com/CrispStrobe/ack) EM
intermediate code. ACK's lower pipeline then builds it for its full EM
interpreter or for native Linux i386. This is the EM02 pilot of the
[shared-toolchain roadmap](ack-em-roadmap.md): an additive route, not a
replacement for any existing target. The 16-bit [EM22 backend](ack-em22-backend.md)
uses the same pipeline for ACK's EM interpreter and 8080 CP/M.

```sh
python3 scripts/build-native.py -j2 bin/cowfe-for-em-with-ncgen \
    bin/cowbe-for-em-with-ncgen bin/cowlink-for-em-with-ncgen bin/cowwrap-with-ncgen
python3 scripts/build-em.py -o hello.e hello.cow                 # readable EM only
python3 scripts/build-em.py --ack ACK/bin/ack -o hello.em hello.cow      # EM44 image
ACK/lib/ack/em_int hello.em
python3 scripts/build-em.py --ack ACK/bin/ack --target linux386 -O -o hello hello.cow
```

`ACK` is a staging tree of the CrispStrobe ACK fork built with the `em44` and
`linux386` platforms (`make +compiler +em-interpreter`). The Cowgol stages are
built only for the host (`ncgen`) toolchain; no cross-hosted EM compiler is
added to the normal aggregate.

## Pieces

| File | Role |
| --- | --- |
| `src/cowfe/archem.coh` | EM44 type model: 8/16/32-bit integers, 32-bit `intptr`, natural alignment, no 64-bit types. |
| `src/cowbe/archem.cow.ng` | Instruction selection to EM. |
| `src/cowlink/archem.coh` | Link adapter: EM44 header, workspace and heap storage, `$main` entry, division helpers. |
| `rt/em/` | Runtime: console, exit, heap bounds and files through ACK's C library. |
| `scripts/build-em.py` | Pipeline driver, including ACK's external-EM ingress. |
| `tests/em/check.py` | Static code checks and live qualification. |

## Code generation model

Cowgol's C backend already treats every value as a *stacked* virtual
register. The EM backend uses EM's real evaluation stack for those values,
in the same order, so no register allocation or moves are needed. Every
value is one 4-byte word:

* 1- and 2-byte values stay zero-extended in their word. Addition,
  subtraction, multiplication, left shifts, negation and complement mask the
  result back to its width; unsigned division and remainder cannot carry.
* Wrapping arithmetic uses only EM's unsigned operations (`adu`, `sbu`, `mlu`)
  and `0 - x` for negation, so nothing depends on ACK's overflow trap mask.
* Signed narrow comparisons, division, remainder and right shifts first
  sign-extend with `(x ^ s) - s`, which cannot overflow.
* Signed word division and remainder call `$cow_dvs4`/`$cow_rms4`, which
  implement Cowgol's wrapping rule for `MIN / -1` (quotient `MIN`, remainder
  0) instead of trapping.

Cowgol's calling model is unchanged: parameters and results live in the
callee's static workspace (`cws+offset`), procedures take no EM arguments,
and calls go through procedure identifiers (`lpi` then `cai`), which also
serves interface calls. Recursion remains a Cowgol language error. Case
selectors are kept in procedure locals, so the EM stack is empty at every
Cowgol label. Strings are `rom` data; initialised variables use typed `con`
values (`nU1`, `nU2`, `nU4`) and `con` with data or procedure addresses.

Inline `@asm` in this target is EM assembly. A symbol operand becomes its
address expression (for `lae`, `loe`, `ste` and so on); see `rt/em`.

## Runtime and link contract

The module follows ACK's [external-EM contract](https://github.com/CrispStrobe/ack/blob/main/doc/EXTERNAL-EM.md):
it starts with `mes 2,4,4`, exports `$main`, and is linked with ACK's C
runtime (`-.c`). `$main` saves `argv`, runs each module's top-level code and
returns 0. Runtime services call `write`, `read`, `open`, `creat`, `lseek`,
`close` and `_exit` with the C calling convention. The heap is a 256 KiB
`bss` block. File creation uses `creat` and reopens for update, because the
V7-style `open` in ACK's EM library cannot create files.

## Qualification

`tests/em/check.py` compiles small programs and checks the code the backend
chose (wrap masks, no trapping signed operations, helper calls, sign
extension, workspace calls, read-only strings, case locals). Its live part
builds every program of the normal test suite (`tests/build.py` `TESTS`) to
EM and requires the exact `.good` output on ACK's EM interpreter and on
linux386 (`qemu-i386`, with and without ACK's `-O`), all from the same EM
module.

```sh
python3 tests/em/check.py --ack ACK/bin/ack --runner "$(command -v qemu-i386)" \
    --output .obj/em-check
```

Limits of this pilot: EM44 here, EM22 in its [own guide](ack-em22-backend.md),
no EM24, no 64-bit integers, the interpreter and linux386 are the only
qualified destinations, and browser ingestion of EM is ACK's separate EM05
work. Division by zero traps in ACK rather than following any host C
behaviour.
