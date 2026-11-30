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

At this first checkpoint the inventory is reproduced and the package
changes are ready for a clean published-revision rebuild. Qualification
receipts will be appended after execution; no unrun rebuild or hosted CI
result is claimed here.
