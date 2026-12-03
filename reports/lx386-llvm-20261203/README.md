# Native Linux i386 LLVM continuation — 3 December 2026

## Current outcome

The checked LLVM provider is implemented in [PR #55](https://github.com/CrispStrobe/cowgol/pull/55).
The repaired candidate is `a370917e1a4fa39c5b2e2c83f6d4f7161a9b6227`, tree
`c824d0deb6200af819605fc610e83bfbb907bab1`, saved remotely and qualified
locally with 53 focused methods and both isolated integration methods. Its
clean selected-only build now executes all four maintained consumer methods
before fixture compilation, with no full-build compiler exports present.
All 18 applicable hosted jobs across eight workflows pass. PR #55 is
integrated at `6c50cbb71a1d06813c8eb0a1098c5043a5cd9787`; its tree equals
the tested tree exactly, and main/master are aligned at that merge at this
observation. The [source-equality receipt](implementation-source-equality.json)
records actual parents, accepted gates and unchanged producer identities.

Initial candidate `702efd87` has two preserved hosted failures: division-test
compiler discovery in a clean selected build, and stale Amiga component hashes
for two shared build inputs. The earlier populated-checkout consumer passes
did not establish clean selected-target discovery. The repair and stronger
isolated gate address that gap; neither failed job is relabeled as passing.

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
and reconciliation. Initial implementation `702efd87` is followed by repair
`a370917e`. Evidence checkpoint `d1c4c65d` preserves both original failures;
normal merge `42432429` retains the repair as a parent of the evidence branch.
GitHub objects
were compared with the locally prepared Git tree before each ref update.
The [later remote recheck](remote-recheck-a370917e.json) accounts for 133
heads: only these two work branches were added; no pre-existing branch moved
or disappeared, and no unrelated PR appeared while qualification ran.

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

The independent pre-hosted review found no further important concrete defect
at that point. It also checked the actual inventory defaults and the
new workflow's eligibility. Native LLVM adoption does not reinterpret any
separately pinned private-corpus GNU results as LLVM evidence.

## Repair and clean local qualification at a370917e

[Qualification summary](local-qualification-a370917e.json),
[complete integration receipt](local-receipt-a370917e.json),
[replay summary](local-replay-summary-a370917e.json), and
[frozen-source verification](local-source-tree-verification-a370917e.json).

The division consumer now checks the same executable locations as the
console consumer: the canonical export, extensionless internal stage, and
the internal `.exe` alternative. Its new filesystem regression failed for
all three stages with the old lookup and passes with the repair. The whole
integration gate also executes the actual consumers immediately after the
fresh selected-target build; it asserts canonical exports and `.exe`
fallbacks are absent, requires the named methods and rejects skips.

The [Amiga component-record review](amiga-manifest-repair-review.json)
refreshes exactly two digest fields.
All seven inputs match their source bytes. The Amiga rule and shared helper,
non-i386 target declarations and Amiga/MiNT selection expressions remain
unchanged. The later hosted compatibility gate below supplies the actual
Amiga execution result; this source review alone does not establish it.

| Gate on clean a370917e | Observed result |
| --- | --- |
| Focused controls | 53 methods pass: 18 image/publication, 24 inventory, two console, two division and seven execution-harness methods; no skips |
| Isolated integration | Two methods pass in 134.701 seconds; 202 recorded commands, 199 successful commands and three required failures |
| Clean selected consumers | Two console and two division methods pass before fixtures, without canonical or `.exe` compiler exports |
| Compiler behavior | Six examples build and pass ELF validation; all 46 LLVM fixture executions and 46 independently built GNU reference executions match the unchanged expected outputs/statuses |
| Failure and recovery | Missing runtime input and both same-size/preserved-mtime provider replacements preserve all 52 prior images, then recover |
| Source and tool identity | All 695 copied files in each of two cohorts match exact frozen Git blobs; no forbidden GNU witness runs; copied source and installed provider bytes remain unchanged |

The [new clean archive](local-clean-a370917e.zip) and its
[member manifest](local-clean-a370917e.zip.members.json) preserve full command
logs, source/provider receipts, fixture inputs/images/results, all three
compiler stages used by the clean consumer check, and the independent source
verification. The [focused archive](runtime-a370917e.zip) and its
[manifest](runtime-a370917e.zip.members.json) preserve the five focused suite
logs and source-bound receipt. The
[verifier and packer](prepare-lx386-repair-evidence.py) checks raw local
evidence against frozen Git blobs and reads back every archive member.
Consumer tests clean their temporary program
images; their full logs, frozen source and retained compiler-stage identities
remain available. The broader arithmetic replay below remains historical
`702efd87` evidence and is not claimed as a new replay.

The [independent report review](local-report-scope-review.json) verified the
local counts, archive contents, links, source scope and historical retention.
Its example-wording finding is corrected here: the examples are built and
ELF-validated; output/status oracles apply to the executed fixture cohorts.

## Initial local qualification at 702efd87

[Machine-readable summary](local-qualification.json),
[complete integration receipt](local-receipt.json),
[concise replay receipt](local-replay-summary.json), and
[frozen-Git source verification](local-source-tree-verification.json).

The initial replay used **clean** `702efd87` and preserved the checkout and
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
The focused console/division commands used a populated root build; their
passes are retained but are not clean selected-target discovery evidence.
The two integration cohorts were source-isolated and clean, but did not yet
run these consumer commands. The hosted failure exposed that coverage gap.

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

## Preserved initial hosted failure

The [failed i386 job](https://github.com/CrispStrobe/cowgol/actions/runs/47037059265/job/144015786381)
used checkout `818f03e7`, whose tree equals candidate `702efd87` exactly.
Its 18 image checks, 24 inventory checks, both isolated integration methods
and two console methods passed. The division consumer failed before running
its program: its helper checked exported `bin` tools and internal `.exe`
names, while the selected native build produced extensionless internal tools.

The [failure receipt](hosted-failure-702efd87.json) binds the unchanged
[GitHub archive](hosted-failure-702efd87.zip),
[member manifest](hosted-failure-702efd87.zip.members.json),
[complete job log](hosted-failure-702efd87.log), and
[independent audit](hosted-failure-702efd87-audit.json). The downloaded archive
matches GitHub's 928,793-byte size and SHA-256 digest; all 781 entries pass CRC
and member hashing. The audit verifies both 695-file inventories against
frozen Git bytes, all 200 command-log pairs, 52 images and all 46 unchanged
fixture/reference comparisons. These checks qualify the passing steps only;
the complete hosted job remains failed. The repair must run the maintained
consumers inside a source-isolated selected-only build on a fresh candidate.

The [compatibility job](https://github.com/CrispStrobe/cowgol/actions/runs/47037835277/job/144018526366)
completed its full native build, then the Amiga isolated gate rejected stale
component hashes for `src/toolchains.py` and `native_targets.py`. No isolated
Amiga build command had run when this assertion failed. Its
[failure receipt](hosted-compat-failure-702efd87.json),
[unchanged artifact](hosted-compat-failure-702efd87.zip),
[member manifest](hosted-compat-failure-702efd87.zip.members.json),
[full log archive](hosted-compat-failure-702efd87-logs.zip), and
[independent audit](hosted-compat-failure-702efd87-audit.json) preserve that
attempt separately. The artifact matches GitHub's 152,249-byte size and
SHA-256 digest; its 464 entries pass CRC and member hashing. Refreshing the
two hashes requires review of unchanged Amiga-specific behavior followed by
a fresh hosted gate; a record repair alone does not qualify execution.

## Hosted and integration gates

The [final acceptance record](hosted-final-a370917e.json) accounts for all
18 actual successful jobs. The [complete log bundle](hosted-final-a370917e.zip)
and [archive identity](hosted-final-a370917e-archive.json) retain 25 verified
members, including all 18 exact decoded job logs, the full raw job snapshot,
artifact metadata and both affected artifact audits. Every completed log
witnesses checkout `e9a186c6`. Inapplicable workflow/job placeholders remain
explicit exclusions, not passes.

| Accepted workflow | Actual successful jobs |
| --- | ---: |
| Linux i386 LLVM provider | 1 |
| Full native/reference C/C++ | 1 |
| Direct native tools and static musl outputs | 1 |
| Isolated core and selected targets | 2 |
| Original-source reproducibility | 3 |
| CP/M WASM producer, three Node hosts and three browsers | 7 |
| Musashi dependency isolation | 2 |
| C bridge | 1 |

The [current Linux i386 job](https://github.com/CrispStrobe/cowgol/actions/runs/47040011488/job/144025689800)
passes in full at synthetic checkout `e9a186c6`, whose tree equals frozen
candidate `a370917e` exactly. The [hosted receipt](hosted-i386-a370917e.json)
binds the [unchanged GitHub archive](hosted-i386-a370917e.zip),
[member manifest](hosted-i386-a370917e.zip.members.json),
[complete decoded job log](hosted-i386-a370917e.log),
[independent audit](hosted-i386-a370917e-audit.json), and
[GitHub job/artifact metadata](hosted-i386-a370917e-github.json).
The 930,782-byte archive matches GitHub's SHA-256 digest; all 785 members pass
CRC and exact member hashing. The audit checks both 695-file inventories
against frozen Git blobs, all 202 command-log pairs, 52 validated images,
all 46 fixture/reference comparisons and the four clean consumer methods.
The complete job also passes its focused image/inventory controls and final
standalone console/division commands. This is the new i386 gate's result;
the other required workflows retain their own acceptance state.

The [current full compatibility job](https://github.com/CrispStrobe/cowgol/actions/runs/47040011447/job/144025689366)
also passes at checkout `e9a186c6`, including the formerly failing Amiga
gate. Its [receipt](hosted-ccpp-a370917e.json) binds the
[unchanged Amiga artifact](hosted-amiga-a370917e.zip),
[member manifest](hosted-amiga-a370917e.zip.members.json),
[full decoded log archive](hosted-ccpp-a370917e-logs.zip),
[GitHub metadata](hosted-ccpp-a370917e-github.json), and
[independent Amiga audit](hosted-amiga-a370917e-audit.json).
The 608,963-byte artifact matches GitHub's SHA-256 digest; all 1,169 entries
pass CRC and member hashing. The audit verifies 932 source inputs, eight
declared symlinks against frozen Git targets, all seven manifest pins, and
141 recorded command outcomes including the intended missing-layout failure.
All 46 isolated fixture execution lines, unchanged source-bound oracles and
archived outputs are checked; all 46 owned/legacy image pairs are byte-equal.
Other compatibility artifacts are listed in GitHub metadata without a claim
that their contents were independently downloaded and audited here.

The [source preflight](source-preflight-a370917e.json) independently verifies
the prospective main merge tree, absence of unrelated source differences,
and 250 relative file/fragment links. The actual merged tree equals
`c824d0deb6200af819605fc610e83bfbb907bab1`, as recorded in the
[integration receipt](implementation-source-equality.json).

[PR #56](https://github.com/CrispStrobe/cowgol/pull/56) is now based on main
and carries these reports and tracker updates. Its separate current-head
routine checks remain authoritative for that documentation/evidence change;
its later commits do not become compiler/image producers. Original producer
identities and both failed attempts remain unchanged after integration.

## Remaining roadmap

This completes the implemented, locally and hosted-qualified native provider prerequisite
for **L05-386**. Its browser compiler package, portable final assembler/linker,
execution host, downstream corpus/application adoption and per-package source
and notice work remain separate. Installed host-tool transitive runtime
closure, other target providers and D03 SDK attribution also remain open.
The package-wide default-payload policy result remains false. No physical
hardware result is claimed from Linux/QEMU execution.
