# Native Linux i386 LLVM continuation — 3 December 2026

## Current outcome

The checked LLVM provider is implemented in [PR #55](https://github.com/CrispStrobe/cowgol/pull/55)
and cleanly qualified locally at commit
`702efd87db0057fcda946d4c2a857b0fc8397759`, tree
`c97beecaa13bbcdd5188873d933b7e9f92c29f76`. The implementation is saved
remotely. Its hosted acceptance and integration remain pending in this
checkpoint; local results are not substituted for hosted passes.

The implementation selects Clang's integrated assembler and ELF LLD for
explicit native `lx386` builds, preserves the existing Cowgol backend and
Linux i386 syscall runtime, and retains `COWGOL_LX386_PROVIDER=gnu` as an
explicit reference. The normal aggregate remains eight targets. The
[provider contract](../../doc/lx386-llvm.md) documents exact commands and limits.
This evidence branch does not change the frozen implementation head.

## Reconciliation and preserved history

The [starting snapshot](remote-start.json) accounts for all 131 remote heads:
112 were ancestors of main, while 19 historical experiments, superseded
checkpoints and non-integrating preview trees retain their prior disposition.
Main and master both started at `939b90d340ecc2e3f29662457124f70c87f45a6e`;
no public PR was open. PRs #49–54 were already integrated. No pending feature
was recreated and no historical branch was deleted or overwritten.

Checkpoint `d1b867304e3fecc85236ccdce5ceed790c40c385` saves the initial scope
and reconciliation. The implementation is `702efd87` above. GitHub objects
were compared with the locally prepared Git tree before each ref update.

## Implementation and independent review

The final-stage driver fixes the LLVM target/CPU, stages object and ELF
output, validates the static ELF32 contract, rechecks source/provider bytes,
and publishes only a successful image. It links no C library. The direct
build records actual selected provider identities only when its requested
command closure uses i386. The maintained console/division tests exercise
the LLVM default, while the full compatibility CI explicitly selects GNU.

Review reproduced and repaired two concrete defects before freezing the
implementation:

- Disjoint ELF load byte ranges could share a page with the same permissions
  but different file mappings. The first validator accepted this image, which
  crashed under QEMU. The bounded producer now rejects all shared load pages;
  the independent malformed-image fixture retains the counterexample.
- Relative LLVM filenames resolved at the checkout root but failed inside
  AB's per-rule sandbox. The direct driver now records and executes absolute
  invoked filenames, retaining LLVM's driver-mode basename. Both final test
  providers use relative paths containing spaces.

The independent final review found no further important concrete defect in
this bounded scope. It also checked the actual inventory defaults and the
new workflow's eligibility. Native LLVM adoption does not reinterpret any
separately pinned private-corpus GNU results as LLVM evidence.

## Clean local qualification

[Machine-readable summary](local-qualification.json),
[complete integration receipt](local-receipt.json),
[concise replay receipt](local-replay-summary.json), and
[frozen-Git source verification](local-source-tree-verification.json).

The final replay used **clean** `702efd87` and preserved the checkout and
installed tool bytes. All **695 copied files in each of two cohorts** match
their exact frozen Git blobs: **1,390 independent content/size/hash bindings**.
The copied source was not merely compared with itself before and after the
run. The source inventories remain in the archive.

| Gate | Observed result |
| --- | --- |
| Independent image/publication controls | 18 methods passed, no skips; includes real LLVM/QEMU code, initialized data and zero BSS execution |
| Production dependency inventory controls | 24 methods passed; all 16 native targets, 23 catalog paths and eight normal aggregate targets remain mapped |
| Existing i386 console consumers | Two methods passed, including ordinary/NUL/high-bit input, repeated EOF and a fresh process |
| Existing i386 divmods32 consumer | One method passed with its independently computed expected output |
| Native execution harness controls | Seven methods passed; nonzero exit, signal, timeout and mismatched output remain failures |
| Clean isolated target/build integration | Both methods passed in 153.722 seconds; 200 commands, 197 expected successes and three expected failures |
| LLVM compiler fixtures | All 46 unchanged fixture oracles executed successfully through QEMU |
| Independent GNU references | The same generated assembly built into 46 GNU images; all 46 executions matched expected stdout and successful status |
| Example output | All six target examples built and validated |
| Failure/recovery | All 52 prior images survived missing runtime input and both same-size/preserved-mtime provider replacements; recovery and unchanged no-op rebuilds passed |
| Provider/source isolation | Relative paths with spaces passed; no discoverable forbidden GNU witness ran; four unrelated graph profiles needed no i386 providers |

There are **52 focused methods plus two integration methods**. The optional
GNU comparison was explicitly required for this replay, so missing tools
could not silently skip that gate. The 46 GNU and LLVM ELF files are **not
byte-identical**: their independent layouts differ. The successful equality
claim is the unchanged source/expected behavior, with exact exit statuses.

The separate [arithmetic receipt](arithmetic-receipt.json) uses the existing
public division helper for each of 8, 16 and 32 bits. Each width produces all
119 expected boundary-result lines, including minimum divided by minus one
and reused operands. Three separate zero-divisor images produce `before`,
then the expected SIGFPE, without reaching `after`. These six executions are
recorded separately from unittest method counts. The
[replay script](qualify-arithmetic.py) and complete generated sources/images
are preserved with their outputs. A first shell invocation without the tool
path failed at the required Clang prerequisite before image production;
only the correctly configured complete replay is counted here.

[Toolchain inputs](toolchain-inputs.json) bind the actual Debian package bytes:
LLVM 19.1.7, musl 1.2.5, Ninja 1.12.1, Lua 5.4.7, QEMU 10.0.13 and the
explicit GNU binutils comparison. Tools were extracted without changing their
package contents. LLVM/interpreter system-library closure remains separate
from the generated executable's linked runtime.

## Preserved evidence archives

Each ZIP has a retained member manifest; creation verified every member's
bytes and the archive integrity. The machine-readable summary binds archive
sizes, SHA-256 digests and manifest digests.

| Archive | Contents |
| --- | --- |
| [local-clean-702efd87.zip](local-clean-702efd87.zip) | 654 members: exact commands, stdout/stderr, source/provider receipts, graphs, 52 LLVM images, generated assembly and 46 GNU reference images |
| [runtime-702efd87.zip](runtime-702efd87.zip) | 30 members: all focused logs plus arithmetic sources, outputs, expected data, images and receipt |
| [local-preliminary-absolute.zip](local-preliminary-absolute.zip) | 412 historical metadata/log members from the earlier successful working-source run |

The preliminary run remains bound to **dirty** `d1b86730`, tree `13887ec5`,
and used absolute provider wrappers. It passed two methods in 140.635 seconds
but is not relabeled as the later clean producer or as relative-path evidence.
Its full source inventory records that historical working state.

## Hosted and integration gates

PR #55's current-head workflows are authoritative. The required applicable
gates are the new Linux i386 workflow, direct-native build, core/selected
builds, native full/reference compilation, C bridge, CP/M compiler/board,
original-source reconstruction and the affected Musashi isolation workflow.
Skipped opt-in placeholders are exclusions. Superseded ready-for-review
cancellation races are separate from implementation failures.

Complete those hosted gates and compare the prospective main merge tree with
`c97beecaa13bbcdd5188873d933b7e9f92c29f76` before integrating the implementation.
This evidence branch retains a separate routine gate; evidence commits do not
become compiler/image producers. The earlier saved source and test results
retain their original identities after integration.

## Remaining roadmap

This completes the implemented, locally qualified native provider prerequisite
for **L05-386**. Its browser compiler package, portable final assembler/linker,
execution host, downstream corpus/application adoption and per-package source
and notice work remain separate. Installed host-tool transitive runtime
closure, other target providers and D03 SDK attribution also remain open.
The package-wide default-payload policy result remains false. No physical
hardware result is claimed from Linux/QEMU execution.
