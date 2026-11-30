# zmac provenance and replacement decision

Status: D01 provenance and distribution inventory, reviewed 30 November 2026.
The [exact inventory and qualification record](../reports/d01-zmac-20261130/README.md)
restores missing evidence and maps the current source, generated parser and
WASM package. This is a notice-only component change: the assembler source
and its diagnostic fixes are unchanged. Earlier-author authority remains
unresolved; this is not clearance of every contributor's rights. Wider
payload closure and replacement tasks remain in the
[portability roadmap](wasm-portability-roadmap.md).

## Decision

The preferred engineering direction is to qualify Cowgol's existing BSD
8080 assembler, add an independently implemented or suitably licensed Z80
route, and remove zmac from mandatory product compilation after both routes
and all consumers pass their gates. Retain the current qualified path during
the transition and keep a reproducible optional comparison oracle afterward
where its documented distribution terms permit.

The reason is control over the compiler's supported syntax, diagnostics,
image-layout interface, packaging and dependency provenance. It is not a
finding that zmac is GPL, noncommercial, or unlawfully distributed. The new
CC0 evidence makes an adequately documented retained zmac route a possible
alternative; record a deliberate change of direction rather than silently
discarding the replacement tasks.

## What CC0 establishes

George Phillips' [official zmac page](https://48k.ca/zmac.html) names the
earlier contributors, describes his extensive modifications, and ends with
his dedication on a page dated 18 October 2022.

The [CC0 legal code](https://creativecommons.org/publicdomain/zero/1.0/legalcode.en)
limits the waiver and fallback license to rights held by the affirmer;
section 4 also disclaims clearance of other people's rights. George can
release rights he owns or is authorized to exercise. His statement alone
cannot extinguish rights retained by another contributor.

There is no inherent contradiction in a multi-author project carrying that
dedication. Earlier code may already be public domain, its owners may have
given applicable permissions, or the maintainer may have the necessary
authority. Establish the applicable facts for the imported version.
An existing permission to reuse code does not automatically erase its
surviving notice conditions. The [official CC0 FAQ](https://wiki.creativecommons.org/CC0_FAQ)
expressly distinguishes the affirmer's rights from third-party material.

The historical recommendation against commercial use is a caution about
uncertainty, not an NC license term. The CC0 dedication permits commercial
reuse within the rights it covers. Preserve both records and the original
credits; neither omission of evidence nor a project-wide label settles the
rights to each imported file.

## Same-release lineage evidence

Cowgol baseline: [afec6f7bf131691471fc5cc7523dd03a577d62b3](https://github.com/CrispStrobe/cowgol/commit/afec6f7bf131691471fc5cc7523dd03a577d62b3).

Upstream's initial Git import,
[a7fd921c7a3d97afe83741b9a216e45af55d87d7](https://github.com/gp48k/zmac/commit/a7fd921c7a3d97afe83741b9a216e45af55d87d7),
is dated 5 July 2019 and identifies its source as 48k.ca/zmac.zip.
Both its assembler and our vendor identify version 5jan2019.
Its [src/doc.c](https://github.com/gp48k/zmac/blob/a7fd921c7a3d97afe83741b9a216e45af55d87d7/src/doc.c)
already generates the explicit CC0 1.0 link, badge and George Phillips
waiver. This is contemporaneous evidence for the imported release family,
not merely a notice attached to unrelated 2022 code.

| File in Cowgol third_party/zmac | Comparison with upstream src at a7fd921 |
| --- | --- |
| doc.txt | Identical Git blob: b9747d825e5718b396184cdafa90158405145438 |
| mio.c, mio.h | Identical after CRLF-to-LF normalization |
| zi80dis.cpp, zi80dis.h | Identical after CRLF-to-LF normalization |
| zmac.y | Same release base, with Cowgol integration and diagnostic patches; not byte-identical |
| doc.c | Omitted from the vendor, including the generated CC0 presentation |

The local zmac.y disables the original documentation handler and redirects
readers to doc.txt. The vendored
[readme](../third_party/zmac/readme) also describes the original authors'
work as public domain. Preserve that assertion alongside
[COPYING.publicdomain](../third_party/zmac/COPYING.publicdomain);
neither is a complete contributor-by-contributor title record.

The CC0 footer remains present in upstream
[050bbb1f9c608693d53b8827b991b5a9edc97a6b/src/doc.c](https://github.com/gp48k/zmac/blob/050bbb1f9c608693d53b8827b991b5a9edc97a6b/src/doc.c).
The public page, the 2019 source footer and this later source are distinct
evidence; do not describe the 2019 import as the 2022 release.

## Exact source and output map

The machine-readable [inventory](../reports/d01-zmac-20261130/inventory.json)
records sizes, SHA-256 values, Git blob identities, upstream relationships
and local history for all 13 files under `third_party/zmac` at PR #21's
`5b250ab9897d8f7a64826d6c5238e4e8afc2e3e7`. All 13 match the source-input
hashes of the already published package built at
`002bf23bf479f71b4546cbb45c25908937eb5a21`. It separately maps all 25 prepared
files and 24 payload files in that package, avoiding a claim that the
original source files themselves are all included in the prepared archive.

| Source file(s) | Shipped/build role | Observed notice and disposition |
| --- | --- | --- |
| `zmac.y` | Bison input; grammar/actions become `parser.c` and `parser.h`, then `zmac.wasm` | Original author/revision comments, 1999 notice and same-release CC0; earlier-contributor authority unresolved |
| `mio.c`, `mio.h` | Exact copied prepared sources; compile into the assembler | Colin Kelley's 18 January 1987 credit; normalized match to upstream; historical public-domain assertions and CC0 evidence do not independently establish his grant |
| `zi80dis.cpp`, `zi80dis.h` | Exact copied disassembly/cycle-counting source and header; compile into the assembler | Normalized match to the same release; no separate grant in these file headers; contributor boundaries/authority unresolved |
| `doc.txt` | Repository documentation; hash recorded in source-input manifest, not included as a prepared file | Exact upstream blob; original documentation authors retained; same-release dedication and historical uncertainty recorded |
| `readme`, `zmac.1`, `news`, `changelog`, `maxam` | Legacy repository documentation, not compiled or shipped as prepared inputs | Preserved from Cowgol's 2019 import; absent from the pinned upstream Git import; no fabricated upstream match or contributor clearance |
| `COPYING.publicdomain` | Exact copy shipped as `COPYING.zmac` and inside the prepared archive | Unchanged 1999 caution, own-contribution relinquishments and historical assertions |
| `build.py` | Cowgol build rules, not compiled into the assembler | Cowgol's BSD-2-Clause project notice; separate history from imported zmac code |

The [import comparison](../reports/d01-zmac-20261130/import-integration.patch)
shows the `dolopt` extraction needed by the local grammar integration and
the disabled documentation handler. The
[later comparison](../reports/d01-zmac-20261130/later-diagnostics.patch)
contains the fatal-location fix in `142585e936f8574a8941e96d09b5b8ff4e748fda`,
failed-pass/error-status fixes in `31360587a4420b337b1da9712820861d6f2d7bf5`,
and listing-independent directive diagnostics in
`10c17f785bcb6dc634316386ebad3d993ffbda92`. These patches normalize line
endings only for review; the actual vendored CRLF bytes are untouched.
Build-rule changes are listed separately in the inventory's file history.

### Generated parser and runtime notices

The reference `parser.c` has SHA-256
`e7f728593034bae78a18b641ea5d09683d17edc92e9080b9057ca2374b46207f`;
`parser.h` has
`5aec91db57484cc944f974a0a6704c6e7c08a00ae2f9305ab9eb99fd501c3b52`.
Both identify GNU Bison 3.8.2 and preserve the explicit special exception.
The [Bison notice](../third_party/zmac/COPYING.bison) now also accompanies
binary and prepared-source packages. It contains the original generated
notice, exception and complete GPL version 3 text from the pinned release.
The generated assembler parser is the larger work described by the
exception; it is not itself a parser generator using the skeleton as its
parser skeleton. This addresses Bison's contribution and leaves the grammar
authors' terms as the separate unresolved question. The GPL Bison
executable is a build prerequisite, not a packaged executable. The
[GNU manual](https://www.gnu.org/software/bison/manual/html_node/Conditions.html)
also distinguishes generated parsers from Bison itself.

`zmac.mjs` and `zmac.wasm` come from the prepared parser, `mio.c` and
`zi80dis.cpp` plus the Emscripten SDK. The original public pair is exactly:

| File | Bytes | SHA-256 |
| --- | ---: | --- |
| `zmac.mjs` | 66,681 | `d73bb84578f4d2e79f80e6898ef9ec02af68961faa4576c5cbb0eb58bb6a287e` |
| `zmac.wasm` | 161,016 | `20ce76255ce66c67ccd62412443caa34e348761751d6fd639c63836359236e62` |

The existing package retains the following actual SDK notice files. Each
was compared byte-for-byte with Emscripten
[`a1fe3902bf73a3802eae0357d273d0e37ea79898`](https://github.com/emscripten-core/emscripten/tree/a1fe3902bf73a3802eae0357d273d0e37ea79898)
(3.1.64); full source paths/hashes are in
[evidence-sources.json](../reports/d01-zmac-20261130/evidence-sources.json).

| Packaged notice | SDK contribution/terms recorded by that notice |
| --- | --- |
| `COPYING.emscripten` | Emscripten glue/runtime, MIT or NCSA; includes the MIT notice for Node-derived path code |
| `COPYING.musl` | C library, overall MIT notice plus named third-party portions and header/CRT permissions |
| `COPYING.compiler-rt` | LLVM compiler runtime, Apache-2.0 with LLVM exceptions and legacy notices |
| `COPYING.libcxx` | C++ library, Apache-2.0 with LLVM exceptions and legacy notices |
| `COPYING.libcxxabi` | C++ ABI library, Apache-2.0 with LLVM exceptions and legacy notices |

This maps the exact assembler files to component notices. It does not
claim every object in a linked SDK runtime has been independently traced
to its individual source notice. That remaining wider closure is D03.
The Cowgol compiler stages, adapters and CP/M runtime inputs retain
`COPYING` and applicable `COPYING.brickwright`; their package records are
explicitly distinguished from assembler implementation. Assembled user
programs contain the program/runtime inputs, not the zmac implementation;
their own source and runtime provenance still applies.

## Distribution disposition and package repair

The original public ZIP is retained unchanged at
[`reports/wasm-cpm-board-20261130/cowgol-cpm-wasm-tools.zip`](../reports/wasm-cpm-board-20261130/cowgol-cpm-wasm-tools.zip),
SHA-256 `40814bd7bcc7506ab975dbefda1569e2d84c50fb2fb02b0a5f558e9eb95abb67`.
It includes the 1999 notice and generated parser exception, but omits the
same-release CC0 evidence and a standalone Bison notice. It does **not**
establish satisfaction of the user's requirement for known permissive
terms throughout the default payload. Neither that finding nor the notice
repair declares its historical distribution unlawful.

New packages add these three required, hash-manifested files to both the
binary directory and prepared-source archive:

- `NOTICE.zmac`: original credits, exact 2019 CC0 footer, source identities,
  observed grants and unresolved earlier-author authority.
- `COPYING.zmac-CC0`: the complete unmodified legal code, copied from the
  Creative Commons repository at an immutable revision.
- `COPYING.bison`: the generated-parser notice/exception and complete GPL
  version 3 text, distinct from the assembler grammar's disposition.

The source checkout calls the CC0 file
[`COPYING.cc0`](../third_party/zmac/COPYING.cc0). The
[component notice](../third_party/zmac/NOTICE.zmac) identifies both names.
The package schema stays at version 1. Its revision-specific required file
set grows by three files; the standalone rebuilder copies them exactly and
the verifier rejects omitted or mismatched copies, even if an attacker
updates the outer hashes/manifests. It compares all four zmac/Bison notice
texts with the originals in the trusted verifier checkout, so replacing
both copies and rehashing them cannot erase the recorded grants. This
bounded check does not authenticate every other self-declared artifact
hash or replace a trusted source revision. Verify a historical artifact with its
producing revision's contract; a missing-notice historical package is
intentionally rejected by the new contract.

The production route remains available during the transition. Adding
notices is not a new approval for a default permissive-only payload:
earlier-author authority remains unresolved, including the specifically
credited `mio` code and historical grammar/documentation. The preferred
route remains A01/A02 for an owned 8080 assembler and A03 for an independent
or adequately licensed Z80 route, preserving syntax, diagnostics, symbol
layout validation and machine qualification before removing zmac.

A retained-zmac alternative would require an explicit policy decision,
documented applicable permissions/authority for the uncertain parts,
preserved original notices and exception, D03 runtime closure, and the same
native/WASM/browser/reference/negative-test qualification gates. The CC0
record makes that alternative meaningful, but this inventory does not
choose it or mark the replacement work obsolete.

No rights holders were contacted for this review. A follow-up agent can
review and document public evidence without contacting anyone; sending
messages requires the user's explicit authorization.

## Reproducible starting point for the owned assembler

The existing [8080 assembler](../src/cowasm/arch8080.cow) is actively listed
in [the assembler build](../src/cowasm/build.py). It has a substantial
standalone parser; editing only cowasm.coh will not repair this route.

From a normal checkout with a host C compiler:

~~~sh
python3 scripts/compile.py src/cowasm/arch8080.cow -o .obj/cowasm8080
.obj/cowasm8080 program.asm -o program.com -l program.lst
~~~

For comparison inputs, use the public
[native-reference-programs.zip](../reports/wasm-cpm-board-20261130/native-reference-programs.zip)
and [cowgol-cpm-wasm-tools.zip](../reports/wasm-cpm-board-20261130/cowgol-cpm-wasm-tools.zip).
The reference archive's manifest contains source, filenames, include files,
input, expected stdout and native COM identities. Invoke compileCowgolCpm
for cpm8080 with those source/include options, then feed its returned
assembly unchanged to cowasm8080. Compare with both its zmac-produced COM
and the saved native reference before execution.

Audit observation, not completed replacement qualification: all seven
finite cases (embedded-console, case-boundaries, source-local-includes,
ordered-includes, arguments-and-input, disk-roundtrip and
prompt-is-program-text) produced byte-identical COM files and the expected
stdout plus real CP/M warm boot on bw-board
7deea79d756af130ac8ec44c1a52b140a44eeb70. This check did not independently
validate the complete resulting disk image, qualify a WASM build of cowasm,
or cover every assembler input.

Minimal boundary witnesses, each placed after ORG 100h and before END.
Indent instructions and directives as Cowgol does when invoking the
vendored zmac. When invoking packaged zmac directly, call _fflush(0) after
callMain before reading MEMFS output; compileCowgolCpm already does this.

| Input | Existing cowasm8080 observation | Current packaged zmac observation |
| --- | --- | --- |
| mvi a,256 | Success, bytes 3e00 | Rejects value |
| mvi sp,1 | Success, bytes 3601 | Rejects operand |
| lxi a,0 | Success, bytes 310000 | Rejects register |
| rst 8 | Bytes c7 | Bytes cf; accepted vector-address notation differs |
| jmp unknown | Rejects undefined symbol | Rejects undefined symbol |
| nop 1 | Rejects trailing operand | Rejects trailing operand |

These are seeds for [A01](wasm-portability-roadmap.md#a01), not a claim that
the two assemblers have identical dialects. Define RST semantics explicitly;
reject invalid register classes and immediate ranges without masking values.
Preserve the production COM validator's TOP/stack/workspace/TPA checks when
[A02](wasm-portability-roadmap.md#a02) changes the assembler interface.
