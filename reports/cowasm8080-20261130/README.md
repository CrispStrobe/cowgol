# A01 native 8080 assembler qualification

Final dependency-qualified source is
[`3821a7cfcc7347440648b5fe74b4013dd805ba05`](https://github.com/CrispStrobe/cowgol/commit/3821a7cfcc7347440648b5fe74b4013dd805ba05),
tree `1abb0e69fa593116bcee00bcfdd01fa9b7ef0d1f`. The
[Lua 5.5 follow-up](#lua-55-dependency-follow-up) below records fresh builds,
direct artifact comparisons and rerun execution gates for that clean source.

The original complete Linux qualification tested public source
[`2da50d5e2a3b376c3d99ad300cb8d2199c591a5f`](https://github.com/CrispStrobe/cowgol/commit/2da50d5e2a3b376c3d99ad300cb8d2199c591a5f),
tree `8ce4595a30ac1c0525d8329ac38074f5433a6104`, with clean tracked files.
The starting point was main after [PR #21](https://github.com/CrispStrobe/cowgol/pull/21),
`5b250ab9897d8f7a64826d6c5238e4e8afc2e3e7`.
The implementation is [PR #24](https://github.com/CrispStrobe/cowgol/pull/24).

This source includes the exact P03 dependency
`10f8f79d444aa69a4bfc0cbc25562ad957a2a5ae`. Stable generation was merged before
refreshing all four C bootstrap files for the Cgen short-write repair. Both
compiler stages and the checked-in bootstrap files match byte for byte.
The CP/M machine is the repaired BIOS checkout
`CrispStrobe/bw-board@7ae919fdd9c88901617d0379bb537152154868de`.

The [structured receipt](local-qualification.json) records the source, tools,
checks, evidence hashes and remaining gates. The package and native-reference
manifests record the same public compiler source; no package from an earlier
runtime revision supplies the final results below.

## Observed results

| Check | Result and evidence |
| --- | --- |
| Actual assembler through checked-in bootstrap | All 27 focused tests pass, with no skips. [Log](assembler-bootstrap-tests.log). |
| Actual assembler through fresh native compiler | The same 27 tests pass, with no skips. [Log](assembler-native-tests.log). |
| Seven unchanged finite compiler cases | Exact COM equality against both independent current native references and packaged zmac; independent console/file results, real CP/M guest entry and warm boot, and complete layout checks pass. [Receipt](cowasm8080-qualification.json). |
| CP/M-hosted assembler, 8080 and Z80 builds | Each host passes exact output/layout, invalid-source preservation, and an actual full-disk BDOS write-error control. All six executions return through real CP/M warm boot. [Same receipt](cowasm8080-qualification.json). |
| Native compiler regressions | All 46 fixtures execute on each of `nncgen`, `ncpm`, `ncpmz`, `unixv7` and `fuzix6303`: 230 actual test executions. [Log](native-fixtures.log). |
| Deterministic bootstrap | All four generated C tools are identical at `ncgen` and `nncgen`, and match the refreshed checked-in files. [Hashes](bootstrap-fixed-point.json). |
| Bootstrap publication | Six tests pass. [Log](bootstrap-publication.log). |
| Existing zmac diagnostics | Eleven tests pass. [Log](zmac-diagnostics.log). |
| Complete prepared-source reconstruction | All 23 payload files rebuilt from the package archive are byte-identical. [Receipt](source-rebuild.json). |
| Package failure/publication and verifier controls | Six publication tests and four verifier tests pass. [Publication](package-publication.log), [verifier](bundle-verifier-tests.log). |
| Compiler/board host boundary | All 38 tests pass with the pinned machine checkout. [Log](host-boundary.log). |
| Node 22.16.0, Linux x86-64 | Nineteen runs in the main host and nineteen in a worker; matching receipts, responsiveness, entered-loop cancellation, fresh recovery and exit-status preservation pass. [Receipt](node22.json). |
| Node 24.22.3, Linux x86-64 | The same main/worker gates pass independently. [Receipt](node24.json). |
| Chromium 151.0.7922.34 | Twenty runs each in page and worker; matching receipts, responsiveness, entered-loop cancellation and fresh recovery pass. [Receipt](chromium.json). |
| Firefox 153.0 | The same page/worker gates pass. [Receipt](firefox.json). |
| WebKit 26.5 | The same page/worker gates pass. [Receipt](webkit.json). |

The focused tests include the three original audit witnesses (`mvi a,256`,
`mvi sp,1`, `lxi a,0`), neighboring legal values, instruction/register classes,
explicit RST notation, checked arithmetic and shifts, forward/duplicate/undefined
symbols, SET convergence, labeled END, nested conditional controls, EOF without
a newline, line numbers above 65,535, address-space overflow, and metadata bounds.
Linux `/dev/full` and injected positive short writes exercise real buffered
output failures. The short-write fixture separately corrupts attempted binary,
listing and JSON writes and requires the staged driver to preserve all previous
artifacts and the source.

The independent review's original wide-metadata, nested skipped-ELSE and
short-listing-write witnesses were rerun after repair. Their nonzero outcomes
and preservation checks are retained in
[independent-repair-review.json](independent-repair-review.json).

## Finite compiler cases

The source text is unchanged. The new assembler consumes the compiler's exact
assembly without rewriting it. Each row also passed its independently specified
console, file-record and successful-completion expectations.

| Case | COM bytes | Owned/native/zmac bytes |
| --- | ---: | --- |
| `embedded-console` | 1,059 | Equal |
| `case-boundaries` | 1,072 | Equal |
| `source-local-includes` | 515 | Equal |
| `ordered-includes` | 515 | Equal |
| `arguments-and-input` | 287 | Equal |
| `disk-roundtrip` | 1,219 | Equal |
| `prompt-is-program-text` | 105 | Equal |

The sticky file-error state changes the CP/M runtime and can change linked
program bytes across compiler revisions. The comparison therefore builds fresh
native references and a fresh portable package from the same public source,
while retaining the original independent behavioral expectations.

## Implementation boundaries

The parser repaired here is `src/cowasm/arch8080.cow`; it does not use the
other assembler architectures' shared parser. The [assembler guide](../../doc/cowasm8080.md)
specifies the operand/range and RST dialect contracts, raw metadata fields and
staged native publication interface.

`TOP`, `WS` and `LOMEM` metadata is checked for its raw address domain before
opening outputs. Missing values are explicit nulls. The A02 consumer must
still enforce CP/M load address, complete live bytes, startup SP, stack,
workspace and allocator headroom. No production memory check was removed.

The native CP/M file runtimes expose sticky BDOS read/write errors and explicit
flush/error operations. The Cgen runtime now flags a positive short `pwrite` as
failure. The Fuzix 6303 filesystem remains an explicit nonfunctional stub;
its newly exposed interface does not imply filesystem execution support.

The new native staging driver protects input aliases and previous outputs
through parsing, tool execution and output preparation. Each final rename is
atomic; the collection is not a crash-atomic transaction. This is separate
from the low-level assembler's file-opening behavior.

## Earlier invocation error and remaining gates

One initial boundary-test invocation omitted the required `BW_BOARD_ROOT`.
It failed at setup, before the board tests, as retained in
[host-boundary-initial-env.log](host-boundary-initial-env.log). Supplying the
already pinned machine path allowed all 38 tests to pass without changing source.

These are observed Linux x86-64 results. Browser runs used supplemental shared
libraries and disabled Playwright's distribution-package preflight; the actual
browser binaries and page/worker tests ran unchanged. The full 15-configuration
native hosted build, non-Linux Node hosts and hosted browser matrix remain
separate gates. The local five-configuration native result does not replace
those gates or establish physical-device behavior.

Hosted P03 qualification subsequently found a Lua 5.5 compatibility error in a
generator helper. The local repair and its integration are qualified below;
the hosted macOS result remains a separate gate.

Production CP/M builds still select zmac. No WASM assembler module or A02
consumer adoption is claimed here. The runtime changes and diagnostic tests
preserve the existing build routes while that later adoption remains separate.

## Lua 5.5 dependency follow-up

The exact P03 repair `5ca21946b4cb32a55f7c1f5e5dceb4c5ca704c42` was merged,
preserving both histories, into public A01 source
`3821a7cfcc7347440648b5fe74b4013dd805ba05`. A fresh clean checkout used
Lua **5.5.1** for original-source package generation and all native generators.
The original qualification above used Lua 5.4.7. Both use the same pinned
Emscripten 3.1.64 and repaired CP/M machine.

The [direct comparison](lua55-followup/final-source-equivalence.json) records:

- All **23 portable payload files** match exactly, with no normalization.
- All **16 independent native COM references** and both CP/M-hosted assembler
  binaries match exactly.
- All four generated C bootstrap stages still reach the same fixed point and
  match the unchanged checked-in bootstrap files.
- Of 25 prepared inputs, only `build.json` changes because it records the new
  source commit. The outer manifest and source archive retain their distinct
  provenance; full packages are not claimed byte-identical across revisions.
- The two changed original input files are the Lua helper and its regression
  fixture. Native host assembler generated C is identical. Its unmodified ELF
  binaries differ in debug metadata containing checkout paths and the build-id
  note; all other ELF sections, including code and data, match exactly.

Both assembler build routes again pass all 27 focused tests. The seven finite
compiler cases and six real CP/M-hosted controls pass with the newly rebuilt
package and native references. Node 22.16.0 again passes nineteen main-host and
nineteen worker executions, including lifecycle and recovery. The Lua and
instruction-generator suites pass four and two tests respectively. See the
[final assembler receipt](lua55-followup/cowasm8080-qualification.json),
[Node receipt](lua55-followup/node22.json),
[fixed-point hashes](lua55-followup/bootstrap-fixed-point.json), and
[package manifest](lua55-followup/compiler-package-manifest.json).

The earlier browser and five-configuration native receipts remain attached to
their exact original source. Identical payloads and references are a recorded
equivalence result, not a relabeling of those executions. Combined-branch and
full hosted integration gates are still recorded separately by the roadmap
tracker.
