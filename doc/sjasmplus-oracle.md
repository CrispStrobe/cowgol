# Optional native SjASMPlus oracle (A04a)

This is explicitly selected test tooling for a reviewed public Z80 cohort.
It adds an independent assembler comparison alongside the existing
hand-encoded expectations, zmac comparisons and CP/M execution tests. The
maintained native and portable compiler providers remain `cowasm8080` and
`cowasmz80`.

The scoped implementation integrated through
[PR #40](https://github.com/CrispStrobe/cowgol/pull/40) at `b9fa553c` after
all 16 actual selected hosted jobs passed, including the native oracle on
Linux and Intel macOS.
The [continuation report](../reports/a04a-sjasmplus-20261201/README.md) records
the tested revisions, actual host results and remaining gates. Configuring
a workflow does not establish that its jobs have passed.

## Explicit acquisition and execution

Obtain the external upstream checkout separately. The builder does not
download dependencies, modify that checkout or add a core build dependency.
The first native qualification environments are Linux and Intel macOS.
Python 3, Git, GNU Make, a C++17 compiler and a C compiler are prerequisites.

```sh
git clone https://github.com/z00m128/sjasmplus.git /path/to/sjasmplus
git -C /path/to/sjasmplus checkout --detach \
  ccc7c1747cead633fe82ae9a0922254683e5bc90

python3 scripts/build-sjasmplus-oracle.py \
  --source-root /path/to/sjasmplus \
  --output-dir .obj/sjasmplus-oracle --jobs 2

python3 scripts/compile.py src/cowasm/archz80.cow \
  -o .obj/a04a-cowasmz80
python3 tests/assembler-oracles/test_builder.py -v
python3 tests/assembler-oracles/test_harness.py -v
python3 tests/assembler-oracles/qualify.py \
  --sjasmplus-package .obj/sjasmplus-oracle \
  --owned-assembler .obj/a04a-cowasmz80 \
  --output-dir .obj/assembler-oracle-results
```

Both output directories must be new paths. Linux `RENAME_NOREPLACE` and
macOS `RENAME_EXCL` publish the complete staged directories without replacing
an existing file, directory or symlink. A missing prerequisite fails a
requested run; it never creates an all-skipped success. `compile.py` builds
the current assembler source using the checked-in C bootstrap; it does not
rebuild all native compiler generators.

The optional [workflow](../.github/workflows/assembler-oracles.yml) is selected
by `workflow_dispatch`, or by the `ci:assembler-oracles` PR label. It runs the
same fixture cohort and boundary tests on Ubuntu 24.04 and macOS 15 Intel.
The same package and fixture result format identifies each actual OS and
architecture; no Windows, ARM64 macOS or WASM oracle qualification is implied.

## Source and build identity

The assessed SjASMPlus source is version 1.24.1 at full revision
`ccc7c1747cead633fe82ae9a0922254683e5bc90`, tree
`8ba3343ee82974d158825d06d0a6f36ee8fa3e31`.

The builder hashes the actual bytes of 45 selected build inputs against
their Git blob identities and copies only those inputs into a fresh build.
Timestamp-preserved edits, `assume-unchanged` edits and source symlinks are
rejected. Untracked wildcard sources and previous build objects never enter
the fresh snapshot. The build uses `USE_LUA=0`, `USE_BUNDLED_LUA=0` and
`KEEP_SYMBOLS=1`. A runtime probe also requires the resulting executable to
reject `LUA`.

`manifest.json` identifies the source inventory, C++ compiler, Make, build
command/options, builder script, host, executable hash/version and package
payloads. `sources.tar.gz` contains the exact selected inputs and notices.
The runner checks the immutable source-inventory digest, source archive
members/content, payload hashes, required notices, tool identities, version
and no-Lua receipt before executing comparisons. These are reconstruction
and consistency records; they do not constitute a signed binary attestation.

The source archive preserves the upstream project BSD notice and the zlib
notices in the compiled source. Lua/LuaBridge, upstream tests and ROM trees
are excluded. This native external test package is separate from the
default app payload and its D01-D03 disposition.

## Independent fixture contract

[z80_cases.py](../tests/assembler-oracles/z80_cases.py) contains 67 cases:

| Group | Cases | What is checked |
| --- | ---: | --- |
| Strict positive comparisons | 52 | Owned bytes and reference bytes each equal independently specified bytes; 41 inputs are unchanged and 11 use explicit derivatives |
| Shared rejection controls | 11 | Invalid operands/ranges/symbols and nonpromotable DJNZ require diagnosed rejection by both tools |
| Separate characterizations | 4 | Known truncation, shift and overflow differences retain their distinct expected outcomes |

The 26 encoding groups contain 1,198 instruction lines covering documented
base, CB, ED, DD/FD and indexed-CB forms. The remaining positive cases check
relative -128/+127 endpoints, all JR promotion conditions, a growth cascade,
forward-layout convergence, origin gaps, CP/M EOF, unsigned DWORD, strings,
expression precedence and mutable assignments. BIOS origin `0xff00` has an
independent label and absolute-jump witness; COM-origin cases use `0x100`.
CP/M TOP/WS/LOMEM values have independently derived expectations.

Opcode facts are derived from Zilog's
[Z80 CPU User Manual, UM008011-0816](https://www.zilog.com/docs/z80/um0080.pdf)
and the documented layout arithmetic, not either assembler's generated
output. Undocumented register/instruction variants remain outside this
cohort. This finite set is not a claim of exhaustive assembler conformance.

Every derivative includes its unchanged input, explicit transformation rule,
reference-line to original-line map and source hashes. The 11 designated
original-input probes must also be rejected by the reference. JR-to-JP
derivatives use independently calculated addresses, including cascaded
growth. They do not infer reference addresses from Cowgol output, translate
all JRs indiscriminately or claim the reference performs relaxation.

## Fixed reference syntax and observed limits

Every comparison uses `--syntax=aFw`: `a` changes repeated-instruction
separation to `,,`, `F` disables fake instructions, and `w` treats warnings
as errors. `SJASMPLUSOPTS` and other ambient assembler options are cleared.

The `a` option matters: under `Fw` alone, the original
`sub a,(hl)` / `and a,(hl)` / `xor a,(hl)` / `or a,(hl)` spellings are parsed
as two instructions each. Under `aFw`, the same input produces the expected
four instructions `96 a6 ae b6`. The fixture records this exact distinction.

Other explicit boundaries include:

| Input behavior | Cowgol contract | Pinned reference observation |
| --- | --- | --- |
| Out-of-range JR | Convergent promotion to JP | Original rejected; explicit expanded derivative compared |
| Out-of-range DJNZ | Rejected | Rejected; no promotion is claimed |
| Negative byte/word underflow | Rejected | Truncated despite warnings-as-errors configuration |
| `0x80000000 SHR 31` | Logical unsigned shift | Signed arithmetic shift |
| `0xffffffff + 1` | Overflow rejected | Wraps to zero |
| Longer forward-equate dependency chain | Fixed-point resolution | Original can exceed the reference's available passes |
| Forward ORG gap in a raw image | Zero-filled span | Requires an explicit reviewed DS derivative |

These observations support legal-encoding cross-checks. They do not weaken
Cowgol's range checks or turn the external tool into an automatic fallback.
The companion [candidate assessment](assembler-oracles-20261201.md) records
the wider production-provider and distribution requirements.

## Supplementary emitted-source inventory

The separate inventory runner examines unchanged source generated from the
46 public native fixtures, `examples/helloworld.cow`, both public Z80 inline
fixtures and the unchanged reference BIOS. It uses the retained qualified
A03 portable compiler package to produce assembly; it does not rebuild or
relabel that compiler as the current checkout. The package's actual producer
remains `a56c9ee3f8900d46adbe5abdb56e2fb603242384`.

```sh
python3 tests/assembler-oracles/inventory.py \
  --package reports/a03-z80-adoption-20261201/cowgol-cpm-wasm-tools.zip \
  --owned-assembler .obj/a04a-cowasmz80 \
  --sjasmplus-package .obj/sjasmplus-oracle \
  --output-dir .obj/a04a-source-inventory
```

This explicitly selected supplement additionally requires Node. It verifies
the retained ZIP's immutable digest and all 31 declared payloads before use,
snapshots the current public inputs and records every generated assembly,
owned/reference result and lexical syntax count. Existing nonempty evidence
directories are refused. Whole-image matches, reference rejections and
successful-output mismatches remain different outcomes. A completed inventory
can include incompatibilities; it is not a provider qualification gate.

The continuation report records the observed 50-input result. It supplies
the actual dialect inventory required by A04a while keeping the 67 independent
encoding/layout cases as the routine native oracle cohort. This supplement
performs no new CP/M guest execution and does not migrate application assets.

## Receipts and failure handling

Each case retains original/derivative assembly, stdout/stderr, status,
listings, symbols, emitted bytes and a structured result. A byte mismatch
records its first offset, expected/observed value and original instruction
line where available. Positive results require actual output files, exact
bytes, independently expected origin/symbols and consistent owned layout
metadata. A zero exit alone is insufficient.

Expected rejection requires exit 1 and an error located in the input source;
a crash or silent error does not count. Owned rejection must preserve all
previous image/listing/metadata sentinels. A separate real blocked-output
control checks the reference's write-failure behavior without trusting exit
status alone.

Each child has a finite deadline and bounded retained diagnostics. A failed
cohort is published as a failed receipt. An unexpected interruption retains
the incomplete staging directory with `fatal-error.json`; CI includes that
specific failure path in its artifact upload. Only reviewed public fixture
inputs are accepted by the qualifier. Disabling Lua does not disable all
upstream shell/file directives and is not an arbitrary-source sandbox.

A04b's uz80as oracle, A04c's optional production providers and A04d's portable
alternatives remain separate increments. This work does not complete A03
application/corpus migration, remove zmac or resolve the package's remaining
distribution-policy result.
