# zmac provenance and replacement decision

Status: planning evidence, reviewed 30 November 2026. This document corrects
an assessment based too narrowly on the vendored 1999 notice. It does not
change the assembler, license third-party work, or certify every contributor's
rights. Implementation tasks are in the [portability roadmap](wasm-portability-roadmap.md).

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

## Remaining provenance work

Task [D01](wasm-portability-roadmap.md#d01) must map the exact imported and
generated files, local patches, compiled payloads and prepared-source
archives to the applicable notices and any unresolved disposition. It must
restore the missing CC0 evidence without replacing historical notices or
attributing all prior work solely to George Phillips.

The current CP/M prepared parser also contains the Bison parser-skeleton
exception. Classify that generated output and its exception separately from
the GPL Bison executable. A scan that rejects every occurrence of the text
GPL would misclassify it. This observation is not blanket clearance of
other generated or runtime code.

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
