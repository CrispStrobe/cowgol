# D02 selected native build boundaries — 30 November 2026

The selected-native increment adds explicit compiler/image builds and separately
requested reference execution. It extends the core/bootstrap boundary from
PR #26 without removing any target, production tool or reference source.

## Source identity and scope

- Base: PR #26 at `909eaa5c853b21ffc8bff6073f6fa898f26b8cd9`, preserving
  the qualified P01 main revision `f80ef483210a4f40050042e96f00b7048c9fc2f5`.
- Final clean public producer: `a2d4fed2771115d01621e8d6fa7a3f41a16b629d`.
- Exact producer tree: `861e78a474d66a3d6d430cf9f09a6df987c4282d`.
- Branch: `work/d02-selected-targets-20261130`.
- This report is an evidence-only descendant. Its later commit changes no
  build implementation or regression assertions.

`make target/<native-toolchain>` exports the selected compiler tools, runtime
object and six actual example images under `bin/targets/<native-toolchain>/`.
`make check/<native-toolchain>` additionally runs the existing 46-fixture
native suite using that target's explicitly selected executor. Mixed requests
activate references only for the checked targets. Existing `make`, `make all`,
`make full`, `make core`, bootstrap publication and `brickwright/<target>`
interfaces retain their scopes.

All 16 existing non-bootstrap native toolchains have explicit input records
in `native_targets.py`, including their runtime, production assembler/linker
sources and commands, and separate executor sources and commands. The native
catalog test verifies that no declared toolchain disappeared. These names are
native build selectors, not new public artifact IDs. BK10DX remains build-only;
`check/bk10dx` fails explicitly.

## Observed local qualification

The tests ran on Linux x86-64 using the exact public producer above. Raw logs,
file hashes and environment versions accompany this report.

| Gate | Observed result |
| --- | --- |
| Selected native integration | 5 tests passed; actual isolated source copies, no stub assemblers or executors |
| Example builds | 36 images across `ncpm`, `ncpmz`, `unixv7`, `bk10dx`, `msdos` and `nncgen` |
| Native reference fixtures | 230 executions: 46 each for 8080 CP/M, Z80 CP/M and DOS, and two independent 46-case Unix V7 runs including the mixed build/check request |
| Core/bootstrap regression | 2 integration tests passed; 46 host fixtures and the native exit/signal/timeout controls; four bootstrap C files reached the same fixed point through two publications; fresh program printed `42\n` |
| Existing native catalog | 3 tests passed |
| Bootstrap publication failures | 6 tests passed |
| CP/M source snapshot/publication | 7 tests passed, including copied source import, missing metadata rejection and recovery |
| Selected C compiler override | Actual selected host build with `CC=cc` and no `gcc` command on PATH; six examples built and fresh program printed `Hello, world!\n` |
| Preserved-metadata edit | Same-size and exact-mtime-preserving runtime change failed, kept prior images, and recovered after restoration |

The 230 native reference executions include repeated Unix V7 fixtures under
two different dependency boundaries; they are not 230 distinct programs.
BK10DX's six generated images were not executed. Other declared selectors
retain their existing complete native CI coverage, but this report does not
claim fresh local execution of those additional architectures.

CP/M images initially build with all optional component/executor directories
absent except production zmac. The mixed request then adds only apout and
executes Unix V7 while CP/M reference sources remain absent. A later explicit
CP/M check adds cpmemu and Z80Ex and runs both 46-case suites. DOS similarly
builds with djlink but without emu2; adding only emu2 enables its 46-case suite.
The independent PDP-11 copy builds Unix V7 and BK10DX with zmac, djlink and all
unrelated executors physically absent.

Checks reject missing selected production assembler/linker/executor sources,
missing commands, unknown native names, incompatible mixed build profiles,
missing full-build inputs and BK10DX reference execution. Existing output
hashes remain unchanged after each expected failure. Selecting a reference
executor also preserves the corresponding six example image hashes.

## Corrections exposed during implementation

### Standalone source imports

The first public selected-target test at `b58b11e3` discovered that placing
metadata under `build/` made plain `import config` resolve root `build.py`
instead of a package. The custom graph loader had hidden this difference.
The data-only module now lives beside `config.py`. Graph regeneration,
sandbox dependencies, CP/M original-source snapshots and workflow path
filters include it. The snapshot test copies the actual declared source
closure, imports its configuration successfully, proves that removal of the
metadata fails, and verifies recovery after restoration. The failed log and
receipt are retained under `attempts/`.

### Stale graph and Python bytecode

Independent review found that the inherited `ls -l` build-input fingerprint
could miss equal-size edits within its timestamp precision. The new witness
changes `rt/cpm` to the absent `rt/cpn` in the input declaration, preserving
both byte count and the exact nanosecond timestamp. Content hashing correctly
regenerated Ninja, but the public `51a36c80` attempt still accepted the stale
runtime because CPython reused a timestamp-and-size-valid `.pyc` file.

Both layers now bind to the build-description content digest: the graph
fingerprint hashes actual file bytes, and graph Python bytecode uses a
separate cache directory for that digest. The same witness now rejects the
invalid runtime before compilation, preserves earlier images, and rebuilds
successfully after the original bytes are restored. The actual failed
`AB` regeneration followed by `ninja: no work to do` is retained; no failure
is counted as a pass.

### Selected compiler command

The new host selector's initial prerequisite check assumed a command named
`gcc`, while the existing build accepts `CC`. It now checks the selected
command. The regression invokes the real `make CC=cc target/nncgen` with a
PATH containing the required tools and no executable named `gcc`; it then
executes the produced program. This verifies the preflight change without
claiming a new compiler implementation.

## Reproduction

Install the existing native core tools plus the selected reference inputs.
On Debian/Ubuntu the new hosted job installs:

```sh
sudo apt-get install build-essential bison flex gpp lua5.4 ninja-build moreutils nasm libreadline-dev
python3 tests/test_selected_build.py -v
python3 tests/test_core_build.py -v
python3 tests/test_platform_catalog.py -v
python3 tests/test_bootstrap_publication.py -v
python3 tests/test_cpm_wasm_tools_build.py -v
```

The isolated sources, raw execution/build logs and receipts are retained under
`.obj/selected-build-test` and `.obj/core-build-test`. The committed report
keeps the logs and receipts without committing duplicated source checkouts or
compiled host tools. `tools.json` records actual local versions and the
Debian NASM package hash used for this run.

The new `selected-targets` job in `core-build.yml` runs the real selected
integration and native catalog checks. The existing `isolated-core` job
continues to install only the core prerequisites. A metadata-only edit
selects the core and CP/M workflow gates.

## Remaining D02 work and integration gates

This completes the selected-native graph increment locally. Hosted current-head
acceptance and integration remain separate. Earlier PR #26 jobs at `909eaa5c`
do not qualify this later tree. A reconciled branch must preserve current main,
P03 source-generation repairs and any newer package changes, then pass the
newly applicable exact-head native/core/package gates before integration.

Pinned optional-reference acquisition/distribution and separate reference
bundles remain open D02 work. Production zmac and djlink remain required for
their current native routes; their replacement belongs to A02/A03 and X01.
No new default in-app license approval, portable compiler package, browser
qualification, CPU cold boot or physical-device result is claimed by this
build-boundary change. The actual package/source manifest work remains D03.
