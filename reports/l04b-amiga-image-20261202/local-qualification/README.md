# L04b: source-bound local image and compiler qualification

This record preserves the independently authored Amiga CP/M image producer,
its black-box compatibility observations, the complete focused local gate,
and the complete source-isolated native compiler gate. These are **local
Linux results**. They do not stand in for the final PR's hosted jobs or
qualify a later source tree by relabeling these producers.

## Exact producers

| Scope | Original local producer | Tree | Observed outcome |
| --- | --- | --- | --- |
| Focused image, error/publication and host controls | `19d69f3ad46350004a812c23085b9a22ddbe2e54` | `117c50fc7153e2c4febe29537de0a5a522d6ec61` | 8 methods; 155 expected-status commands; 75 checks; 37 images |
| Source-isolated native compiler and component record | `07cdddeca9500c63cb53f2b9709a09b5d6ee80ba` | `14222653ad847f708651f34814b7387417e16213` | 1 integration method; 141 expected-status commands; all 46 existing fixture executions |
| Earlier black-box reference layout | `bddc77a66ce1e4c68b3e01bc7e089b2a1abb5c9f` | Stored in the raw source proof | 148 size/padding vectors; no legacy layout source was read or translated |

Both successful local producers have no tracked changes. The implementation
inputs match public checkpoint `f3da85a09a79889b422d1420dabfc2b54ac14f28`.
Their histories differ from the eventual integration branch; raw commits,
complete tree-object closures and archived source blobs preserve that
relationship without making the later report commit a program producer.

## What the actual gates established

The focused gate independently constructs expected headers and complete
images. Its original fixtures bind absolute references to initialized data,
BSS and COMMON addresses. Three programs execute on the real host, and their
loaded **entire 1 MiB guest memory** matches independently constructed memory.
Three further programs execute with text, data or BSS reaching the exact
memory boundary. Thirty section-size vectors cover odd source lengths and
successive disk-record boundaries. The 33 small complete images match the
retained historical linker, used only as a black box.

Seventeen malformed linker-output controls reject wrong headers, wrapped or
odd sizes, and missing, shortened, nonzero or extra-record padding. Other
controls cover invalid assembly, unresolved names, missing or displaced
entry points, oversized regions, missing inputs/tools, source/layout/tool
aliases, hard links and output symlinks. Earlier artifacts survive failure.
The owned producer also succeeds in an isolated tree with no third-party
layout directory.

The production gate copies **897 tracked inputs**, omitting `reports`,
`.github` and `third_party/amigacpm`, then invokes the real
`make check/amigacpm`. The fresh graph executes all **46 existing native
fixtures** with their established output and successful-completion oracles.
Every resulting whole image also matches the old linker on that exact
compiler-generated assembly. Six example images pass independent header,
region and padding checks. The graph contains the owned driver/layout and
no historical layout dependency. Removing the owned layout causes a real
incremental build failure while preserving **all 52 images**; restoration
recovers successfully.

All seven inputs in the scoped component record match their declared hashes.
Its external GNU tools are not distributed as part of the native target.
`broaderD03Complete` and `packageWideDefaultPolicyChanged` remain false, and
the historical layout is explicitly a reference without a production role.
The separate four reviewer controls preserve filenames with spaces, detect
source changes, reject a successful assembler that emits no object, and
reject a real GNU ELF orphan section. They bind to the exact driver/layout
hashes, rather than claiming a separately identified whole-tree producer.

The 148 original baseline vectors establish a compatibility detail beyond
ordinary record alignment: the file ends at the next **strictly greater
128-byte boundary**, so an already complete final record is followed by a
whole zero record. BSS does not add file bytes. The independently supplied
MiNT assembler rounds its input sections to four-byte sizes; the producer
retains those objects' sizes. Extra exploratory baseline inputs remain in
the archive but are not added to the 148-vector count.

## Retained evidence and verification

The archive is **855,588 bytes** in one part smaller than 1 MiB. Its manifest
indexes **2,126 files**, including original fixtures, compiler assembly,
owned/reference images, all child command logs, receipts, native host/probe
binaries, toolchain provenance, reviewer controls, 179 source blobs (including
Git symlink entries and their referents), 223 raw Git tree objects and the
original raw commits. It excludes complete generated source/build worktrees
and environment-variable dumps. The full copied-source inventory remains
available; the Git tree proof binds all 897 paths to the original producer.
This evidence archive is not a complete standalone compiler source package.

Run the bounded static verifier from any directory:

```sh
python3 reports/l04b-amiga-image-20261202/local-qualification/verify.py
```

It checks part/archive/file digests, raw Git object identities, archived
source membership and hashes, all 148 expected baseline images, the successful
command inventories, 79 complete owned/reference image comparisons, original
fixture output and reconstructed guest-memory hashes, the six example images,
and the component record. No archived executable is run. `verification.json`
records the successful replay. The actual build still owns its original
`diff -u -w` and process-status checks; the static whitespace-normalized output
comparison supplements that recorded execution.

The focused gate's initial unittest summary was observed in the tool result
and was not captured in a separate console file; all 155 child command
stdout/stderr logs and the full receipt were retained. The production gate
also preserves its complete unittest console log.

## Failed and unqualified earlier attempts

`historical-failures/README.json` keeps these separate from passing gates:

- An unqualified preliminary graph rejected an incorrect file-valued
  source-directory declaration. Its raw log is retained without inventing
  an exact producing identity.
- The first production-test attempt at local `56ace9b5` exhausted the shared
  filesystem while writing its captured make output and receipt. The runner
  reported two errors; the make outcome and output were not retained and
  are not qualified. The later clean producer above ran on the separate
  `/tmp` filesystem and passed. Lost log bytes have not been reconstructed.

No new browser, portable package, retained-FPU, physical-device or broader
D03 distribution qualification is claimed. Final hosted gates and exact-tree
integration remain separate from this local record.
