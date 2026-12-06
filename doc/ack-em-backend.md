# ACK EM44 backend (pilot)

Cowgol can emit readable [ACK](https://github.com/CrispStrobe/ack) EM
intermediate code. ACK's lower pipeline then builds it for its full EM
interpreter or for native Linux i386. This is the EM02 pilot of the
[shared-toolchain roadmap](ack-em-roadmap.md): an additive route, not a
replacement for any existing target. The 16-bit [EM22 backend](ack-em22-backend.md)
uses the same pipeline for ACK's EM interpreter and 8080 CP/M.

For the next package and platform steps, see the
[integrated EM44 and desktop delivery scope](ack-em-roadmap.md#integrated-em44-and-desktop-delivery).
It preserves this implemented pilot while qualifying the combined repairs,
separate EM22 profile, portable Cowgol producer and versioned full-EM runner.
The full interpreter, compact EMVM and native outputs retain distinct
capability and execution gates; current integration status belongs in [PLAN](../PLAN.md).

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

Buffered file writes succeed only when the service reports the complete
requested byte count. Failed seeks, negative results, zero-progress writes
and short writes set `FCB_FLAG_ERROR`; `FCBFlush` retains the pending bytes,
buffer index and original file position. A successful zero-length write is
still accepted. Bytes already accepted by the host file service are not
rolled back.

`FCBClose` always attempts to close the descriptor and reports failure if
the pending write could not be flushed or the close itself fails. The write
error is sticky: another flush does not erase it. A new open operation
initializes a fresh FCB state. The existing read-only error/close behavior
is unchanged; this contract concerns pending buffered writes.

## Source line information

`build-em.py -g` (cowfe `-g`) puts an EM `lin` before the first code of each
statement line of the main source file, for EM44 and EM22 alike. Included
files, the runtime among them, get none, because Cowgol emits no file
marker. A line without code, such as a `sub` header or `end loop`, has no
`lin`. A loop's `lin` follows its head label, so every iteration runs the
line again. ACK's full EM interpreter stops on these lines with `em_int
-B<line>` breakpoints and `-Si`/`-So`/`-Su` steps (CrispStrobe/ack
`doc/EXTERNAL-EM.md`, "Source line stops"). The stop reports no file name
(`<unknown>`), so a debugger maps every stop to the main file.

```sh
python3 scripts/build-em.py --model em22 -g --ack ACK/bin/ack -o prog.em prog.cow
ACK/lib/ack/em_int -B10 prog.em    # stops when line 10 first runs
```

Without `-g` the emitted EM is unchanged. Other backends ignore the `LINE`
midcode. `tests/em/check.py` checks the emitted lines for each model. With
`--ack`, it also steps a program through `em_int`, and records the check
as skipped when that interpreter has no line stops.

[Native EM22 and EM44 debugger traces](../reports/windows-pe-20261205/README.md#native-em-source-stepping)
record the line breakpoints, step-into, step-over and step-out results for
the Cowgol merge `eee7773d`, including the two ACK component revisions used.

## Calling C and being called from C

Cowgol's own `@extern` links Cowgol modules to each other; foreign code uses
explicit wrappers. `scripts/build-em.py --link file.c` (or any other ACK
input) links further modules into the same EM44 program.

* **Cowgol to C:** a small Cowgol subroutine pushes its workspace values with
  the C convention and calls the C function in inline EM
  (`loe x`, `cal $c_scale`, `asp 4`, `lfr 4`, `ste r`).
* **C to Cowgol:** Cowgol passes a procedure identifier (`lpi Square`) and the
  addresses of the workspace variables that carry its inputs and outputs; C
  stores the inputs, calls through the function pointer and reads the outputs.

`tests/em/interop.test.cow` with `tests/em/interop.c` checks both directions
on the interpreter and linux386. Inputs need distinct basenames, because ACK
names intermediate files after them.

## Qualification

### Output publication

The driver builds in private temporary directories. ACK's basename-derived
intermediates never share the directory containing published output. Readable
EM must carry the EM44 profile header; final EM images are checked against the
complete loader format, and Linux i386 output against ACK's static ELF layout.
Validation preserves ACK's optional ELF symbols and sections. These structural
checks do not establish that arbitrary machine instructions execute correctly.

Only successful, validated output is staged beside each destination and then
replaced atomically. With `--emit-em`, both files finish compilation, validation
and staging before either destination changes. Ordinary rename errors trigger
rollback of files already published. Each rename is atomic; the pair is not a
crash-atomic transaction across files or volumes. A failed rollback retains
the previous bytes in a recovery file and reports its path. Compilation,
validation and staging failures leave both older files
intact, and failed builds do not leave partial new output.

Destinations must be regular files without symlink or hardlink aliases. The
driver rejects overlap with explicit source/link inputs, selected providers,
its runtime/driver files, and the other requested output before running tools.
The frontend's complete opened-file trace additionally protects actual Cowgol
include files before publication, including names with nonstandard extensions.
For ANSI C and conditionally preprocessed readable EM, ACK compiles each unit
once to its supported compact `.k` boundary and records the actual resolved
includes. Final linking consumes those exact compact bytes. Macro-selected and
transitive includes are protected without parsing C or rereading headers for a
second compilation. The selected `ACKDIR` installation, or ACK's default staging
root when it is unset, is also protected from output replacement.
ACK inputs still require distinct basenames. Relative paths and paths containing
spaces are accepted; destination control characters are rejected because the
frontend's file trace is line based. `--link` and `--emit-em` require `--ack`. Tool startup and
timeout errors produce a `build-em:` diagnostic and failure status.

Source ingress is qualified for `.c` and `.e`; already compiled `.k`, `.m`,
`.o` and `.a` inputs remain available. Other source-language suffixes are rejected
until they have an explicit dependency/publication contract. The readable EM
preprocessor is selected by ACK only when the file's first byte is `#`.

### Regression gates

The dedicated EM workflow runs `tests/em/test_image.py` and
`tests/em/test_publication.py`, including controlled partial output, invalid
images, aliases, side-file isolation, paired publication and fresh recovery.
These boundary checks supplement the real semantic suite below.

`tests/em/test_file_runtime.py` executes the same Cowgol fixtures on EM44
and native Linux i386 with and without ACK optimization. Independent C
service doubles verify the actual descriptor, offset, binary payload, byte
count and close calls for complete, incomplete, zero-length and failing
operations. A separate real-file regression imposes a three-byte host file
size limit on a four-byte write, checks the resulting file and error status,
then reopens and verifies a complete binary round trip in a fresh run.
The selected runtime gate requires ACK, the Cowgol EM stages and
`qemu-i386`; the real-file limit check requires a POSIX host.

```sh
COWGOL_TEST_ACK=ACK/bin/ack COWGOL_TEST_BINDIR="$PWD/bin" \
    python3 tests/em/test_file_runtime.py -v
```

`tests/em/check.py` compiles small programs and checks the code the backend
chose (wrap masks, no trapping signed operations, helper calls, sign
extension, workspace calls, read-only strings, case locals). Its live part
builds every program of the normal test suite (`tests/build.py` `TESTS`) and
the EM-specific programs in `tests/em` (edge cases, an operator-by-width
probe generated by `tests/em/gen_ops.py`, files and C interoperability) to
EM and requires the exact `.good` output on ACK's EM interpreter and on
linux386 (`qemu-i386`, with and without ACK's `-O`), all from the same EM
module.

```sh
python3 tests/em/check.py --ack ACK/bin/ack --runner "$(command -v qemu-i386)" \
    --output .obj/em-check
```

Limits of this pilot: EM44 here, EM22 in its [own guide](ack-em22-backend.md),
no EM24, no 64-bit integers, the interpreter and linux386 are the only
qualified native destinations. The browser path, Cowgol's stages as
WebAssembly feeding ACK's WebAssembly package, is described in
[ack-em-wasm.md](ack-em-wasm.md). Division by zero traps in ACK rather than following any host C
behaviour.
