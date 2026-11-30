# C01: explicit portable C profiles

Status: the bounded API increment is implemented and locally qualified from a
clean published source tree. Hosted operating-system gates, final integration
and D03's broader per-payload disposition remain distinct requirements. This
report does not close the full roadmap or advertise new firmware targets.

## Published producer and retained outputs

- Repository: `CrispStrobe/cowgol`.
- Baseline: main `f80ef483210a4f40050042e96f00b7048c9fc2f5`, including PR #21's
  roadmap and PR #22's qualified BIOS changes.
- Task branch: `work/c01-profiles-20261130`.
- **Tested public producer:**
  [`b177e3f33e7a3f8d7ee46b8bdc1cfcc579e73a97`](https://github.com/CrispStrobe/cowgol/commit/b177e3f33e7a3f8d7ee46b8bdc1cfcc579e73a97).
- **Tested source tree:** `f76b04cf7b36bd6c6b93b81fe0eb04aa4f7c8bd9`.
- The fresh detached producer checkout was clean. This evidence-only
  descendant adds receipts and does not change executable inputs.
- [Ready-to-run compiler package](cowgol-cgen-profiles.zip): 127,688 bytes,
  SHA-256 `fefbb55091a26d4e0026982e1be7e316587d4d2a8d4be0aa280b9b610b151d3b`.
- [Generated C and exact case definitions](generated-c.zip): 31,226 bytes,
  SHA-256 `6dd68090a307df3d24a0147d0f0db9ee3089fe0fee0371ce4006c4d9c78e0865`.

The package was built through the real catalog target
`make brickwright/wasm-tools`. Its [manifest](manifest.json) records all nine
catalog payload files and the public producer identity. The archive adds that
manifest as its tenth file. It uses pinned emsdk
`0b3bcbc3b005cbb811d48e497eabcc6846d43001`, Emscripten 3.1.64.
[qualification.json](qualification.json) records the source tree, clean state,
actual tool versions, environment and artifact hashes.

## Implemented behavior

`compileCowgolProfile` and `cowgolProfile` expose two explicit profiles:
`host` and `embedded-console`. The old `compileCowgol` continues returning
raw C with its runtime include and legacy include behavior.

The new API emits standalone C with the same definitions, runtime headers and
license text as `scripts/compile.py`. Its returned contract records the fixed
little-endian cgen model with 64-bit logical pointer slots and integer widths,
the effective arena, C entry point, argument handling, POSIX availability and
typed callback obligations. It rejects other machine profiles and unsupported
or contradictory configuration.

The embedded-console profile provides its two print callbacks and requires
empty arguments and no POSIX file interface. Other used typed callbacks must
be supplied by the embedding C host and fail at link time when absent. The
arena is not a bound on cgen's libc allocator. Both profiles produce C only;
a final C toolchain remains necessary.

Include order is explicit: source directory, caller-selected project
directories, target runtime, common runtime. Cowfe implicitly prepends cwd
after its `-I` parsing; binding cwd to the source directory prevents a project
root header from incorrectly overriding the stated order. Native-driver
comparison invokes the same source-directory cwd.

Requests snapshot filename, configuration, include paths, loader and project
contents, including binary views. Supplied runtime files are copied before
the first asynchronous yield; fetched runtime files are copied as soon as
they resolve. Later editor mutations cannot change the pending source or
cause the returned include order to disagree with its compilation.

See [the API guide](../../doc/portable-c-profiles.md) for precise settings,
examples and reproduction commands.

## Observed qualification

All final portable runs used the **same freshly built package** above.

| Actual environment | Observed result |
| --- | --- |
| Node 22.16.0, Linux x64 | Main thread and worker each pass nine C cases, 17 invalid-configuration controls, seven in-flight mutation controls, include/compiler failure recovery and legacy API compatibility. |
| Node 24.22.3, Linux x64 | The same main/worker suite passes; generated C equals Node 22 exactly. |
| Chromium 151.0.7922.34, Linux | Page and dedicated worker pass the same suite and produce identical C. |
| Firefox 153.0, Linux | Page and dedicated worker pass the same suite and produce identical C. |
| WebKit 26.5, Linux | Page and dedicated worker pass the same suite and produce identical C. This is not a Safari/macOS claim. |
| GCC-compatible native C compiler, Linux | All nine outputs match native-driver C byte for byte; eight programs execute with independent output/status checks; the remaining program fails linking its absent callback. |
| Evidence verifier | Four tests, including six corrupt-evidence cases, reject missing/empty/duplicate/changed fixtures and missing/unclaimed C files. |
| Existing raw-C API | Original WASM compiler tests pass and both generated programs execute with their expected output. |

Raw receipts: [Node 22](node22.json), [Node 24](node24.json),
[Chromium](chromium.json), [Firefox](firefox.json), [WebKit](webkit.json),
[native execution](native-execution.json), [legacy API](legacy.log),
[evidence controls](verifier-controls.log), and
[package verification](artifact-verification.log).

[generated-c-equality.json](generated-c-equality.json) binds all nine C files
from Node 24 and each browser page to the native-qualified Node 22 outputs.
Each page/worker pair also compares its complete C results internally. The
independent execution cases cover signed division, integer/pointer widths,
arrays and pointer increments, zeroed allocation larger than the selected
arena, stdin, command arguments, competing include directories, signed console
limits, empty argv, a host-supplied entry point and typed callback results.

The pre-publication artifact-contract and platform-catalog suites also passed
13 and three tests respectively. They are supporting regression checks;
the fresh final catalog build and verification above identify the actual
published payload used for the portability results.

## Review repairs and environment observations

Independent review reproduced two defects before the final producer:

1. Immediate mutation of shared project files or runtime headers could change
   the eventual C; changing `filename` could select another local include
   while returning the original `includeOrder`. Synchronous request snapshots
   repaired all three witnesses. The final portable suite includes seven
   separate mutation controls rather than relying only on that review.
2. The first final-C verifier accepted empty artifact-owned case definitions.
   It now loads the checked-in canonical fixtures and oracles via Node and
   requires exact equality plus the complete generated-C set before any C
   compilation. Empty and altered-output receipts were independently confirmed
   to reject after repair.

WebKit's initial local launch failed because Playwright's dlopen dependency
precheck scans the system `ldconfig` cache and ignores an externally supplied
`libGLESv2` directory. The available library successfully loaded with
`ctypes.CDLL`. The final actual WebKit run used that library through
`LD_LIBRARY_PATH` and Playwright's documented host-validation override. Its
page and worker still ran every test. Exact library hash and local environment
are retained in `qualification.json` and [webkit-loader.log](webkit-loader.log).
The committed workflow installs normal browser dependencies and sets no
validation override.

## Remaining gates and task scope

The [new workflow](../../.github/workflows/wasm-cgen-profiles.yml) builds one
source-bound package and runs seven required jobs: producer/native comparison;
Node 22 Linux, Windows and macOS; Chromium, Firefox and WebKit pages/workers.
Every host checks the same package hashes. Node outputs must equal the
producer's C. Linux/macOS also perform final C compilation and execution;
Windows checks the portable compiler and exact C output without claiming
native Windows POSIX execution. Browser jobs compile their C with the native
Linux verifier as well.

Those configured hosted jobs are not represented here as observed passes.
Require their actual current-head success, ordinary applicable regressions,
and qualification of the final merged source tree before closing integration.
D03 remains the prerequisite for the broader source/license package contract.
Board-specific profiles, application-WASM final compilation and consumer
adoption remain their separate C02/B-series tasks. No target was removed, and
no new physical-device qualification is claimed.
