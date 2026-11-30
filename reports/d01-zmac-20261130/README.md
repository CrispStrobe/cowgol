# D01: exact zmac provenance and distribution inventory

This record covers the unchanged assembler at PR #21's main revision
`5b250ab9897d8f7a64826d6c5238e4e8afc2e3e7`, the already published CP/M package
at `002bf23bf479f71b4546cbb45c25908937eb5a21`, and the additive notice repair.
The [component guide](../../doc/zmac-provenance-20261130.md) explains the
distribution decision. D01 records the unresolved parts; it does not
approve the entire payload under a single license or complete D03.

## Evidence

| Record | Purpose |
| --- | --- |
| [inventory.json](inventory.json) | Exact 13 vendor-file identities/history, 25 prepared files, 24 original payload files, applicable notices and explicit unresolved dispositions |
| [collect.py](collect.py) | Offline reproduction from pinned Cowgol/upstream Git objects and the immutable checked-in public ZIP |
| [evidence-sources.json](evidence-sources.json) | Pinned Creative Commons, Bison and Emscripten sources; original package notice equality; official 2022 page response/excerpt identities |
| [upstream-20190705-doc.c](upstream-20190705-doc.c) | Unmodified omitted upstream documentation generator at `a7fd921c7a3d97afe83741b9a216e45af55d87d7` |
| [upstream-20190705-cc0-footer.html](upstream-20190705-cc0-footer.html) | Exact footer printed by that generator, including original link/badge and George Phillips dedication |
| [official-20221018-credits-footer.html](official-20221018-credits-footer.html) | Distinct later official-page credits, dedication and displayed 18 October 2022 date, retrieved 30 November 2026 |
| [import-integration.patch](import-integration.patch) | Initial upstream-to-Cowgol grammar integration differences, normalized for review |
| [later-diagnostics.patch](later-diagnostics.patch) | All subsequent grammar/diagnostic changes through the reviewed main revision, normalized for review |

The upstream Git import says it came from `48k.ca/zmac.zip`. The inventory
records that assertion and content matches; it does not invent an archived
2019 ZIP identity. The 2022 page snapshot is distinct evidence, not proof
that the 2019 bytes came from a 2022 release.

The raw official HTML response is not duplicated here. Its retained
credits/footer excerpt and full response hash are recorded separately.
The CC0 text is copied byte-for-byte from Creative Commons' own immutable
repository object, because the direct text endpoint returned HTTP 403 to
the local downloader. Its content was also checked against the official
public legal-code page. Bison's GPL text is from its pinned v3.8.2 object,
and the generated exception is preserved from the exact published parser.

## Reproduce the historical inventory

With a full Cowgol checkout and a clone of `https://github.com/gp48k/zmac`:

```sh
python3 reports/d01-zmac-20261130/collect.py --upstream /path/to/gp48k-zmac
git diff --exit-code -- reports/d01-zmac-20261130/inventory.json \
  reports/d01-zmac-20261130/import-integration.patch \
  reports/d01-zmac-20261130/later-diagnostics.patch
```

No executable is run by the collector. It verifies all original manifest
payload/prepared-source hashes, all 13 original source-input matches,
both Bison version/exception headers and the exact omitted `doc.c` bytes.

## Package qualification

The repair adds `NOTICE.zmac`, `COPYING.zmac-CC0` and `COPYING.bison` to both
the binary payload and prepared archive; it preserves `COPYING.zmac` and
all five SDK notices. The schema remains version 1. Existing compiler and
assembler implementation files are unchanged. New required-file negative
tests cover notice removal with both manifests shortened, a notice missing
only from the source archive, a binary notice changed after rehashing, and
both copies replaced with every hash updated. All four zmac/Bison notices
must match the originals in the trusted verifier checkout. This addresses
the specific coordinated-replacement witness identified during independent
review; it does not pretend the artifact's other self-declared hashes alone
authenticate its contents.

The completed [qualification receipt](qualification.json) distinguishes
the two clean public revisions used:

| Role | Public revision | Local equivalent tree |
| --- | --- | --- |
| Package/native-reference producer | `07280ffaf6c15254f56ff18186393b57f8ef2a2c` | `5d0fad36c27cccdd3daa31536d6cb1f8cc31e36f` (local commit `0ef8e04c`) |
| Trusted-notice verifier and corruption tests | `b67cb6768fb92e4c9526ef59c7fdbc9ae645e83c` | `cf9e530c60b7f5bf002dc642ca84ae6450cb5706` (local commit `b6e9ff18`) |

The latter changes only verification/tests/documentation, so it checks the
first producer's package; no product builder, assembler or notice payload
changed between them. This evidence commit adds receipts, not another
compiler build. The working branch is [PR #27](https://github.com/CrispStrobe/cowgol/pull/27).

| Executed check | Result and receipt |
| --- | --- |
| Clean original-source package build, Emscripten 3.1.64 | 27 payloads, `sourceDirty: false`; [manifest](package-manifest.json), [verification](package-verification.json) |
| Independent standalone rebuild from 28 prepared files | All 26 reconstructed payloads byte-identical, including all new notices; [source-reconstruction.json](source-reconstruction.json) |
| Historical package comparison | Both `zmac.mjs`/`zmac.wasm` and all six prepared assembler inputs are byte-identical to the original public package at `002bf23b`; [assembler-identity.json](assembler-identity.json) |
| Native assembler diagnostics/status/cleanup | All 11 existing tests pass; [native-diagnostics.log](native-diagnostics.log) |
| Package publication failure handling | All six tests pass; [publication-tests.log](publication-tests.log) |
| Compiler host ownership/failure boundaries | All 24 Node tests pass; [compiler-host-tests.log](compiler-host-tests.log) |
| Corruption of the real new package | All eight tests pass, with omission and coordinated replacement exercised separately for all four required notices; [notice-negative-tests.log](notice-negative-tests.log) |
| Real Node 22.16 main-thread and worker compilation/machine execution | 19 + 19 executions, matching native COM bytes and independent output/files, cancellation after guest entry, responsive parent and fresh-worker recovery; [node22-linux.json](node22-linux.json) |

The native references were freshly rebuilt at the public producer, with
the same corrected board commit `7ae919fdd9c88901617d0379bb537152154868de`
used by P01. Their exact closure and program identities are in
[native-reference-manifest.json](native-reference-manifest.json); the
16 reference COMs plus manifest are retained in
[native-reference-programs.zip](native-reference-programs.zip).

The independent reviewer first demonstrated that replacing all four notice
texts in both locations, then updating all declared hashes, passed the
original self-consistency verifier even with the expected commit supplied.
[That before-fix receipt](review-rehashed-notices-before.json) is retained.
The published repair compares all four notices against the trusted source
checkout; the new tests verify the coordinated replacements now fail.

The exact [prepared-source archive](prepared-sources.tar.gz) is retained,
so the reconstruction receipt is reproducible without relying on the
previously order-sensitive Cowgol generators. To reproduce its 26 files:

```sh
mkdir -p .obj/d01-replay
tar -xzf reports/d01-zmac-20261130/prepared-sources.tar.gz -C .obj/d01-replay
python3 .obj/d01-replay/cowgol-cpm-wasm-inputs/rebuild.py \
  --emcc /path/to/emscripten-3.1.64/emcc \
  --emxx /path/to/emscripten-3.1.64/em++ \
  -o .obj/d01-replay/payload
```

Compare every output's size and SHA-256 with the package manifest's `files`
records except `sources.tar.gz`. The standalone rebuilder intentionally
does not recreate that input archive or the outer provenance manifest.
Independent original-source reproducibility is P03's separate gate.

This bounded notice repair does not require or claim a new browser/OS
matrix. No hosted CI result is inferred from the Linux receipts. The
qualification JSON also records corrected prequalification command/staging
errors; none is silently counted as a passing producer run. Earlier-author
authority and D03's object-level runtime closure remain unresolved.

## Trusted notice bytes with automatic CRLF checkout

The trusted-checkout comparison introduces a specific portability
requirement: Git must materialize the four original notice files without
changing their bytes. The hosted CP/M workflow already sets
`core.autocrlf=false`, so it did not expose a consumer checkout configured
with `core.autocrlf=true`.

[autocrlf-checkout.json](autocrlf-checkout.json) records real temporary Git
clones/indexes using that setting on Linux. Before the fix, a clean checkout
of public `35d149d94330c54f482ef4ed02e76b2420088c2a` converted all four LF
notice blobs to CRLF. The unchanged valid Linux-produced package from
`07280ffaf6c15254f56ff18186393b57f8ef2a2c` then failed verification with
`required notice differs from trusted source: COPYING.zmac`.

| Original source path | Git blob bytes | Converted working-copy bytes | Bytes after the rule |
| --- | ---: | ---: | ---: |
| `third_party/zmac/COPYING.publicdomain` | 3,474 | 3,550 | 3,474 |
| `third_party/zmac/NOTICE.zmac` | 4,926 | 5,013 | 4,926 |
| `third_party/zmac/COPYING.cc0` | 7,048 | 7,169 | 7,048 |
| `third_party/zmac/COPYING.bison` | 38,166 | 38,902 | 38,166 |

The fix adds `-text` for exactly these four paths in `.gitattributes`.
It preserves their committed bytes; it changes no notice content, verifier
code, assembler output, or broader line-ending policy. A second fresh Git
checkout with `core.autocrlf=true` reports `i/lf w/lf attr/-text` for all
four files, matches every original blob SHA-256, remains Git-clean and
successfully verifies the same 27-payload package. The receipt identifies
the tested attributes blob and an explicitly temporary, unpublished local
test revision; it does not present that test revision as a public commit.

An existing working tree may retain already-converted CRLF copies in Git's
stat cache when only the attributes change. That behavior was also
observed here. A fresh checkout avoids it. In the temporary existing
checkout, re-materializing exactly the four converted files from the index
and refreshing their index metadata restored the original bytes and
successful verification, with all four Git blobs unchanged. The receipt
retains the ineffective cached refresh attempts as well as that successful
result. This is checkout-byte evidence, not a new Windows execution claim
or a replacement for the hosted OS matrix.
