# A03 native Z80 assembler pilot: implementation and qualification

The next bounded PLAN.md increment is implemented and saved in
[PR #33](https://github.com/CrispStrobe/cowgol/pull/33). The owned native Z80
assembler is explicitly selectable and has independent byte, error, layout,
publication and real program-execution evidence. Full A03 production and
portable-package adoption remains open.

## Reconciliation and source identity

Work began on 1 December 2026 from main
`bb18e62388b65c4dbbc91f655d10e1e7d4197615`, tree
`176628b0bc052c7b50bff3c5aef7fee5ae5af631`. There were no open Cowgol PRs;
A02 implementation #31 and evidence #32 were already merged. The audit
inspected all 100 remote branches: 81 heads were ancestors of main, while
the 19 others were 14 historical experiments, three already-superseded
checkpoints and two combined previews whose implementation parents were
integrated. The old qualified `master` ancestor remains `f765aee9`.

The implementation reuses the hardened owned A01 source with retained David
Given/Cowgol BSD-2-Clause provenance. It uses documented Z80 instruction facts;
zmac's implementation was not used as an implementation model. Its existing
executable remains an explicit black-box oracle. See
[the native assembler guide](../../doc/cowasmz80.md).

The complete native producer was tested on clean commit
`d6ab9bdfc61c12b825a333a31bbc1ed9f3fa60b5`, tree
`06c94cd45d8c23c4d44d95205561686c3719cb95`. The final assembler source SHA-256
is `abdd7d1cab7a06dc8f99682e36e78de661d3b2c2795a23689ad64b5f9a87b564`.
Later hosted-gate and evidence changes retain that exact assembler source.
The receipts identify their own producing revisions and dirty state; a later
documentation checkpoint does not rewrite a historical producer identity.

Final implementation commit `49f6d6063ebf8a6a734c99c449d272893ea89633`, tree
`4eab8a2ee4fbba4c3ee3d725928601c796812cfb`, passed fresh native and strict
hosted-gate runs from a clean checkout: all 49 cases/96 program executions
and all six finite guest-host cases pass. Both final receipts identify this
exact commit and clean starting state. This companion change adds evidence
and plan status to that producer without changing executable source or tests.

## Implemented behavior

- Documented base, CB/ED/DD/FD and indexed-CB instruction forms, strict
  register/pair/index operand classification, signed displacements and
  explicit diagnostics for unsupported forms.
- Monotonic JR-to-JP promotion keyed by source position, including forward
  and cascading layout changes. Far DJNZ is explicitly rejected.
- Checked unsigned DWORD data and expressions through `4294967295`, using
  signed magnitude built from 32-bit operations. High positive values cannot
  become accidentally accepted negative byte/word immediates.
- CP/M EOF, conditional assembly, labeled SET instructions and the actual
  B/D/H PUSH/POP aliases emitted by the current compiler.
- A separate converged dry validation pass before opening outputs, including
  provisional forward range/division/overflow/shift cases.
- Explicit `architecture: "z80"` metadata and the same staged publication,
  source-alias, prior-output and complete CP/M layout contract as A02.
- Native C-host build exports and routine opcode, fixture, BIOS and finite
  CP/M guest-host CI gates. Production Z80 selection is retained during the
  pilot; existing native platforms and the portable 8080 route are preserved.

## Observed local results

| Gate | Actual result | Scope |
| --- | --- | --- |
| Independent Z80 tests, bootstrap compiler | 45 passed | Opcode bytes, operand/range errors, expressions, layout, staging and write failures |
| Independent Z80 tests, freshly rebuilt native compiler | 45 passed | Same independent oracles on the current source compiler |
| Existing owned-8080 regressions | 33 passed | Architecture-parameterized helper retains the existing default behavior |
| Unchanged native Z80 fixtures | 46/46 matched bytes and execution | Both assemblers receive identical current compiler output |
| New defined-data contexts | 2/2 matched bytes and execution | Unsigned DWORD initialization and forced long JR with IX/IY boundary accesses |
| Reference BIOS | 134 bytes matched at origin `0xff00` | Separate independent entry/layout contract |
| Native program executions | 96/96 passed | 48 programs through each assembler, exact `.good` output after CRLF normalization and successful status |
| CP/M-Z80-hosted compiler-family images | 44/44 built and validated | 8 frontends, 16 backends, 19 linkers and one wrapper; explicit zmac reassembly parity |
| Compiler-family extrema | 4/4 owned/reference comparisons passed | Largest image and tightest workspace representative in each family |
| Finite CP/M-hosted assembler cases | 6/6 passed on the final clean producer | Three independent cases on each of 8080 and Z80, with exact record lengths and strict JSON metadata types |
| Hosted-gate adversarial controls | 18/18 passed | Extra records, nonzero padding and substituted metadata types/values are rejected |

The main 49-case receipt records zero failed or skipped cases, clean source
state, and successful source-input, ref and executable preservation checks.
The separate family audit preserved all 318 snapshotted inputs and its tool
hashes; its later worktree included nonproduction documentation/evidence work,
which is identified in that receipt. It makes no guest-execution claim for
the compiler-family images.

### Compiler-family memory extrema

The largest image and tightest workspace margin coincide in each family.
The remaining bytes below `0xe400` in this table exclude the required
eight-byte allocator header as well as the code, 128-byte stack and workspace.

| Family / representative | Images in family | Image bytes | Workspace end | Remaining bytes |
| --- | ---: | ---: | ---: | ---: |
| Frontend: 6502 | 8 | 39,841 | 41,741 | 16,619 |
| Backend: 65C02 ROM | 16 | 40,260 | 44,101 | 14,259 |
| Linker: Eater 6502 | 19 | 10,047 | 11,353 | 47,007 |
| Wrapper | 1 | 4,873 | 5,737 | 52,623 |

The assembler itself also compiles to a 22,064-byte Z80 guest image and a
22,208-byte 8080 guest image. Their workspace ends are 23,805 and 23,961,
respectively, leaving 34,563 and 34,407 bytes below `0xe400` before reserving
the allocator header. Each guest executes finite exact-byte/metadata,
rejected-byte/preservation and provisional-expression recovery cases.

Guest assembler execution uses the optional native emulator's direct COM
loader and host-backed BDOS. It does not establish a real CCP/OS disk boot,
unrestricted guest input capacity or physical-device behavior. The native C
exports remain the pilot's advertised build scope.

## Failures found and retained

The first fixture attempt passed 35 of 49 cases. Fourteen failures exposed
the compiler's emitted `PUSH H`, `PUSH D` and `POP B` aliases. The replacement
now accepts those spellings specifically for stack operations. The independent
tests also found sticky-EOF, labeled-SET and provisional-layout defects; the
minimized source and rejection oracles are permanent regressions.

The second attempt passed 48 of 49 byte/layout cases, while all 96 actual
program executions passed. Its only byte disagreement was in the newly
created synthetic long-branch context: at file offset `0x274`, zmac retained
`DD` inside the last byte of a `DS 256` gap after branch promotion. The owned
assembler wrote zero. Both images had the same 734-byte length, layout and
expected execution result. The exact original source, assembly and both
images are retained in `history/reserved-gap-*`.

Only that new synthetic fixture was changed to explicitly initialize its
padding with DB bytes, so exact byte equality has a defined data oracle.
The 46 pre-existing sources and both independent expected-output files were
preserved. The owned assembler retains deterministic DS zero-fill, which is
also checked independently through promotions. This is a documented dialect
distinction; arbitrary historical zmac source equivalence is not claimed.

## Evidence and reproduction

`receipts.json` indexes the compressed full native receipts, their source
identities and hashes. Decode one with standard gzip to inspect every command,
tool/runtime/input hash, per-case expected result, image identity, execution
status and preservation check. Both failed attempts remain available.
Readable focused-test, build and native-qualification logs are adjacent.
Additional compiler-family and finite hosted-gate receipts are saved with
their corresponding scripts and source inventories.
The family `.py.txt` files preserve the original ignored evidence recipes;
their original `.obj/a03-family` paths and exact make command are recorded
in the family receipt. They are historical producer scripts, not new public
build entry points.

```sh
make -j4 bin/cowasm-for-z80-with-ncgen bin/cowasm-for-z80-with-nncgen
python3 tests/test_cowasmz80.py -v
COWASMZ80="$PWD/bin/cowasm-for-z80-with-nncgen" \
  python3 tests/test_cowasmz80.py -v
python3 tests/cowasmz80/qualify.py --output .obj/z80-native-new-attempt
python3 tests/cowasmz80/qualify-hosted.py --build \
  --assembler bin/cowasm-for-z80-with-nncgen \
  --output .obj/z80-hosted-new-attempt
```

The CI workflows upload the same gate evidence. Pending/queued jobs are not
passed checks. The final hosted snapshot is recorded separately from local
qualification and from any later integration receipt.

## Remaining A03 work

The next increment is native production adoption with explicit compatibility
selection and preservation of existing consumer successes. The portable
WASM stage then needs its own source-bound package, reconstruction/verifier
updates, architecture-aware API selection, complete Node/browser/page/worker
matrix and failure/cancellation recovery. All production invocations,
reference BIOS packaging, contextual corpus harnesses and actual application
workers/assets must migrate before mandatory zmac can be retired. P02 actual
application adoption, remaining D02 distribution and D03 attribution remain
separate gates. The package's default-payload policy has not been cleared by
this native pilot.
