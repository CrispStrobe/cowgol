# Native build boundary continuation — 2 December 2026

## Scope and reconciliation

This continuation read PLAN.md, the shared roadmap and qualification contract,
then reconciled all 128 published branches before implementation. The complete
[initial inventory](remote-start.json) records main `9f59ac80`, default master
`49974bcf` and current native-host PR #51 at `208c85ba`.

Of those heads, 103 were ancestors of main and three more were already inside
#51. The other 22 comprised 14 historical experiments, three superseded fork
checkpoints, two supplementary previews and three useful evidence continuations.
The two commits on the old corpus-gap branch were independently confirmed
patch-equivalent; no old experimental implementation was imported wholesale.

PR #49 had already merged at `9f59ac80`; PR #50 was integrated at `49974bcf`.
PR #51 already included `30dc1f7f`, which repairs the owned lexer test path,
Amiga source digest and self-dirty CP/M package construction. Those changes
are preserved unchanged. Current source work begins from #51's `208c85ba`,
including its normal merge of current main.

The following remote checkpoints preserve both the new fixes and prior work:

| Checkpoint | Scope |
| --- | --- |
| `2a5d4176f8645902a9f167c28e62e9ad1e60c5d9` | Reject response-file tokens hidden in forwarded compiler option values |
| `72db2629e0c21f1786e081fc2492727798221a61` | Merge `7aad8e4b` host evidence, preserving the original `9420cdd5` producer and both parents |
| `5f8bee46495a3521ed25f418546f2617650cb859` | Reset C-language mode before appending runtime objects and archives |
| `3ab11ff106fb9573a7bca72d4ead7e6c59db9246` | Fingerprint explicit compiler executables and literal file arguments; frozen implementation tree `6cefa2dfa73d8df449ad3146133a8d6ab21831a6` |
| `2ab6619a685e84a4206acdbde84c7120847d40ba` | Merge all 93 saved production-qualification report files from `0af265b0` |
| `c2cb14f471e14d7423509410fa231ecca3f9c0f7` | Merge the earlier 21-file continuation/failure record from `7c7a8b25` |

Each remote tree was checked against its locally computed tree, and every
updated branch head was fetched back. Evidence imports use ordinary merge
parents and preserve earlier histories. They do not relabel old successes or
the original HTTP 503 failure as current qualification.

## Reproduced defects and repairs

### Compiler option values could introduce secondary outputs

The wrapper rejected standalone response-file arguments but accepted them as
values for options such as `-I`. LLVM expands those tokens before option
parsing. A response file containing an include directory followed by
`-serialize-diagnostics` and an unrelated filename caused the prior wrapper to
return success while overwriting that file with serialized diagnostic bytes.

The wrapper now rejects response-file tokens in every forwarded option-value
position before starting a compiler child. It still permits a literal joined
include path such as `-I@headers`. Output filenames beginning with `@` remain
safe because the wrapper replaces that argument with an absolute staging path.
The real regression verifies rejection, preservation of the source and both
existing files, and a successful subsequent ordinary compile and execution.

### Explicit C language selection affected runtime archives

A valid `-x c` request for an extensionless source remained in effect when the
wrapper appended musl and compiler-rt. Clang consequently attempted to parse
the runtime archives as C. The wrapper now inserts an internal `-x none`
before its runtime inputs. Real tests compile and execute extensionless C
both directly and through separate object compilation and linking.

### Explicit compiler replacement could reuse stale output

The native receipt previously fingerprinted Python, Ninja, archivers and Lua,
but omitted effective C/C++ providers. Replacing an explicit compiler wrapper
with an equally sized, timestamp-preserved program that returns failure left
the receipt unchanged; Ninja reported success with no work and reused the
previous executable.

The receipt now fingerprints the resolved `CC`, `HOSTCC`, `CXX` and `HOSTCXX`
executables and literal file arguments, including wrapper scripts with spaces
in their paths. The actual regression proves changed-provider detection,
failed-build preservation, restoration and genuine no-op builds. Optional
C++ providers are neither executed nor newly required for unrelated C goals.
Arbitrary wrapper internals and dynamically loaded libraries remain outside
this bounded command/file identity claim.

## Source-bound qualification

Final qualification runs from a separate clean checkout of
`3ab11ff106fb9573a7bca72d4ead7e6c59db9246`, tree
`6cefa2dfa73d8df449ad3146133a8d6ab21831a6`, on Linux x86_64.
The checkout was clean before qualification and remained clean afterward.
The complete direct-native replay took 587.154 seconds.

| Gate | Actual result |
| --- | --- |
| Host-driver boundary and real compiler tests | 19 methods passed; no skips |
| Direct-native integration | All four methods passed; 53 commands, including ten expected failures |
| Normal production | 48 images across eight targets; both generated host hello programs executed successfully |
| Core and CP/M package inputs | 46 compiler fixtures passed; bootstrap candidates, seven compiler stages and two CP/M runtime inputs completed |
| Independent static ELF inspections | 20 outputs: 12 host examples, seven compiler stages and the explicit-provider Lemon executable; no interpreter, dynamic segment or needed shared libraries |
| Incremental and recovery controls | Unchanged builds are no-ops; changed explicit compiler and two same-size/timestamp metadata edits are detected; failed builds preserve images and recovery restores their original hashes |
| Source/provider isolation | All 690 copied files in each of four cohorts match the frozen Git tree; all 40 forbidden-tool witnesses remain uninvoked |

The [clean qualification receipt](clean-qualification.json) retains the full
case/command records, source inventories, tool identities and artifact digest.
The [66-file evidence archive](clean-3ab11ff1-evidence.tar.gz) contains complete
command logs, original inventories, final provider receipts and a manifest.
Every archived file and every source inventory was independently verified;
the [external manifest](clean-qualification-manifest.json) retains its per-file
sizes and SHA-256 digests. The archive SHA-256 is
`3e705a649dd9028ad4a76bb0c513bac7eda1080a3b06664ceca705cb57387b77`.

The [host-driver evidence](host-driver/metadata.json) preserves both actual
counterexamples, original working-tree test logs and the clean final log.
Baseline host reproductions used the preserved `9420cdd5` driver whose bytes
match `208c85ba`; metadata records that fact rather than claiming a different
executed checkout. The compiler-identity evidence similarly distinguishes
its bounded original-source reproduction and dirty development runs from the
clean final integration replay. Per-file manifests preserve original receipts.

Independent review found no blocking issue in the bounded driver/provider
changes. No physical device, new platform or complete transitive tool-runtime
qualification is claimed.

## Hosted integration and next step

The earlier #51 CI state belongs to `208c85ba`, not these repairs. A later
session observation records successful original-source, Musashi, C bridge,
native compiler, direct-native, isolated-core and owned-Z80 workflows, with
four portable workflows still queued and eight optional workflows skipped.
Those are workflow counts, not a count of successful substantive jobs or a
final gate. The earlier three-success observation is superseded, while its
original sources and queue history remain unchanged.

The continuation remains separate from #51 while its prerequisite is open.
Require the current continuation's applicable hosted direct-native,
native/bridge, original-source and affected package/consumer jobs before
integration. After #51 lands, reconcile main, retarget from the temporary
prerequisite branch and verify the resulting tree. Queued and skipped jobs
are not passes, and the temporary branch is not an integration destination.

Normal produced C executables retain static musl/compiler-rt. The installed
LLVM/Python tools still use platform shared libraries; that transitive runtime
closure remains open. SDK attribution, other host defaults and broader
portable-package disposition are separate tasks. The package-wide policy
result remains false.
