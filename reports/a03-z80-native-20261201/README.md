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

Earlier implementation commit `49f6d6063ebf8a6a734c99c449d272893ea89633`,
tree `4eab8a2ee4fbba4c3ee3d725928601c796812cfb`, passed the local Linux
native and finite CP/M guest-host gates from a clean checkout. Its later
macOS CI failure exposed an inherited C-runtime output-truncation defect;
those passing local receipts and the failed hosted evidence remain intact.

Final implementation commit `ecdcadd904520ecba9b27a83e265b814f5ee9bc1`, tree
`43ea5dfe048a56f711537aba3cf7d491603e543a`, repairs that runtime boundary and
regenerates all four checked-in bootstrap C files. Fresh Linux native and
strict CP/M guest-host runs on this clean producer pass all 49 cases/96
program executions and all six finite guest-host cases. Both final receipts
record this exact commit with clean, unchanged starting and ending states.
The assembler source hash is unchanged. The repaired runtime SHA-256 is
`f435dddf802330571e8ce39a32523470928d630596951313b126eae2bfa71a58`.
The repaired head passes the native Linux and macOS workflow; broader
repository CI remains pending in the snapshot described below.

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
- Private read/update/create runtime modes translated to the host's named
  `O_RDONLY`, `O_RDWR` and `O_RDWR | O_CREAT | O_TRUNC` flags. Reassembling
  into reused image, listing and metadata paths must truncate old contents.

## Observed local results

| Gate | Actual result | Scope |
| --- | --- | --- |
| Independent Z80 tests, bootstrap compiler | 46 passed | Opcode bytes, operand/range errors, expressions, layout, staging, write failures and raw output truncation |
| Independent Z80 tests, freshly rebuilt native compiler | 46 passed | Same independent oracles on the repaired source compiler |
| Existing owned-8080 regressions | 33 passed | Architecture-parameterized helper retains the existing default behavior |
| Direct C-runtime open-mode probes | 7/7 passed on Linux | Read/update/create behavior, missing-file rejection and shorter/empty output truncation |
| Regenerated bootstrap fixed point | 4/4 C files byte-identical | Precommit regeneration receipt, with exact byte bindings to committed `ecdcadd9` |
| Unchanged native Z80 fixtures | 46/46 matched bytes and execution | Both assemblers receive identical current compiler output |
| New defined-data contexts | 2/2 matched bytes and execution | Unsigned DWORD initialization and forced long JR with IX/IY boundary accesses |
| Reference BIOS | 134 bytes matched at origin `0xff00` | Separate independent entry/layout contract |
| Native program executions | 96/96 passed | 48 programs through each assembler, exact `.good` output after CRLF normalization and successful status |
| CP/M-Z80-hosted compiler-family images | 44/44 built and validated on earlier `d6ab9bdf` producer | 8 frontends, 16 backends, 19 linkers and one wrapper; explicit zmac reassembly parity |
| Compiler-family extrema | 4/4 owned/reference comparisons passed on earlier producer | Largest image and tightest workspace representative in each family |
| Finite CP/M-hosted assembler cases | 6/6 passed on the final clean producer | Three independent cases on each of 8080 and Z80, with exact record lengths and strict JSON metadata types |
| Hosted-gate adversarial controls | 18/18 passed | Extra records, nonzero padding and substituted metadata types/values are rejected |

The final `ecdcadd9` 49-case receipt records zero failed or skipped cases,
clean source state, and successful source-input, ref and executable
preservation checks. The separate historical family audit belongs to the
`d6ab9bdf` producer and was not repeated after the shared C-runtime repair.
It preserved all 318 snapshotted inputs and its tool hashes; its later
worktree included nonproduction documentation/evidence work, which is
identified in that receipt. It makes no guest-execution claim for the
compiler-family images.

### Compiler-family memory extrema

On the earlier `d6ab9bdf` family producer, the largest image and tightest
workspace margin coincide in each family.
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

### macOS runtime truncation failure

The earlier `49f6d606` GitHub macOS job failed despite the Linux qualification
passing. The inherited `rt/cgen/file.coh` passed Linux numeric open flags to
the host C library. On macOS, creating an output did not reliably request
truncation, so bytes from a previous larger file remained. The captured CI
state and failing job log are preserved in
[the earlier CI snapshot](history/ci-49f6d606.json) and
[the macOS failure log](history/macos-open-flags-failure.log).

The repair keeps Cowgol's three private file modes separate from host flag
values and selects named C flags at the boundary. A permanent independent
regression assembles long, short and empty images into the same raw output,
listing and metadata paths, then compares them to fresh outputs. This
exercises the runtime truncation behavior directly; staged publication alone
uses fresh paths and would not establish that property.

The direct Linux runtime probe also verifies existing read/update behavior,
rejects missing read/update files, creates a new file, and truncates both a
shorter replacement and an empty replacement. Its seven byte/existence
oracles, source and logs are in [runtime-open](runtime-open/).
The four bootstrap C files reach a byte fixed point. That original receipt
was produced on the dirty `49f6d606` precommit worktree and retains that
identity. [Committed-source bindings](runtime-open/bindings.json) separately
verify the recorded runtime and bootstrap hashes against `ecdcadd9`; they
do not relabel the old run or claim a macOS execution of the Linux probe.

## Evidence and reproduction

`receipts.json` indexes the compressed full native and CP/M guest-host receipts, their source
identities and hashes. Decode one with standard gzip to inspect every command,
tool/runtime/input hash, per-case expected result, image identity, execution
status and preservation check. Both failed attempts remain available.
Readable focused-test, build and native-qualification logs are adjacent.
Additional compiler-family and finite hosted-gate receipts are saved with
their corresponding scripts and source inventories.
The final local receipts are `native-ecdcadd9.json.gz` and
`hosted-ecdcadd9.json.gz`. The latter records local CP/M guest-host execution;
GitHub hosted CI is recorded separately in `hosted-ci.json`. Earlier `49f6d606`
and provisional receipts remain available, and replaced local logs are
preserved under `history/pre-open-fix-*`.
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

The [native Linux/macOS workflow](https://github.com/CrispStrobe/cowgol/actions/runs/46626524621)
passes at the repaired head. Both jobs checked out prospective merge
`b8e2480ce560eddba5ef94cc402d901504942fe2`, whose tree was independently
verified as the exact implementation tree `43ea5dfe048a56f711537aba3cf7d491603e543a`.
[Native CI summary](native-ci-summary.json) binds the saved full logs to their
job identities and SHA-256 values. Linux passes all 46 Z80 and 33 8080 tests.
macOS passes 44 Z80 and 31 8080 tests, explicitly skipping the two Linux-only
fault-injection controls in each suite. Those four skipped executions are
exclusions, never passes. The previously failing macOS truncation cases and
new direct-overwrite regression now pass.

The [broader hosted CI snapshot](hosted-ci.json), captured at 2026-12-01T10:37:11.384Z
for `ecdcadd9`, still contains pending jobs. These are not passed checks.
The snapshot is separate from local qualification and any later integration
receipt; this report does not claim that PR #33 or #34 has merged.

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
