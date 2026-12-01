# L03a: native 68000 dependency isolation — 1 December 2026

## Result and scope

[Implementation PR #44](https://github.com/CrispStrobe/cowgol/pull/44)
removes the unused SoftFloat/FPU/PMMU source dependency from the two actual
68000 hosts, Amiga CP/M and Atari TOS. Their source and linked-code closure
can now build with those files physically absent. The complete `lx68kemu`
68040 implementation remains the default Musashi profile and retains actual
floating-point execution.

The clean published implementation passes the scoped local gates. The
[focused Intel macOS hosted job](hosted-macos-d835a547/README.md) also passes
on that exact tree, with all five methods and 28 expected-status commands
independently verified. Remaining hosted/artifact gates and exact-tree
integration remain open. This report is
evidence/tracker work; it does not become the implementation producer.

## Source identities and reconciliation

| Identity | Exact revision |
| --- | --- |
| Integrated main/master at start | `fac19bb8b3764a73710ee8bad70bc99a98dc995c` |
| First published implementation | `e057ccea3c710f4f28d15b774017a2024375f1cf` |
| Published implementation with tests/workflow/guide | `d835a5478a81dd07cfb157f1e59058170dfd0c93` |
| Clean qualified implementation tree | `b43f954011af775b7b25dd62d490eeb2c108ba5b` |
| Initial GitHub PR test merge | `328fb41d827a580708be33590d8099665f5cda01` |

The initial [remote inventory](remote-start.json) accounts for all **112
direct remote branches**, excluding the symbolic HEAD alias. The four active
PRs were #42 at `ca61f98f`, #39 at `47075613`, #43 at `0fe40be1` and #38 at
`6ac2b343`. Their implementation/evidence work is preserved. L03a uses no
assembler/oracle/CP-M compiler files touched by those implementations.
Older non-ancestor checkpoint and experimental branches remain preserved;
their existence does not justify importing unrelated historical trees.

The subsequent macOS diagnostic-limit test failed with `PermissionError`
when the shared oracle runner attempted to signal a process group. The
repair accepts an exit race only after reaping an exited child and a
signal-0 group probe returns `ESRCH`; other permission failures still
propagate. The repaired revisions await fresh qualification:

| PR | Prior cutoff | Repaired head | Repaired tree |
| --- | --- | --- | --- |
| [#42](https://github.com/CrispStrobe/cowgol/pull/42) | `ca61f98f` | `b63d07e854d23d0114c4dcfaa9c353384c00f96d` | `e8b1e729c555fe6340587957afe4b22f52e0ed7a` |
| [#39](https://github.com/CrispStrobe/cowgol/pull/39) | `47075613` | `ae3deba4648814b73a88e5cf06e1be4ff23711f7` | `2de1d5fe278dcfb4fd41b7463dce557d263bad5d` |

The diagnosis and repair receipts are retained in
[evidence PR #43](https://github.com/CrispStrobe/cowgol/pull/43) under
`macos-process-race`. The earlier heads remain historical cutoffs; their
results do not qualify the repaired trees. L03a's implementation remains
`d835a547` / tree `b43f9540`. At the later **22:19:30 UTC**
(23:19:30 Europe/Berlin) metadata cutoff, one of its six actual jobs had
passed and five were queued; complete job/artifact qualification remains open.
The same cutoff had no completed repaired #42/#39 jobs: #42 had 11 queued
and seven not yet created; #39 had 26 queued and 27 not yet created.

The initial command-line push lacked authentication. The connected GitHub
app published each checkpoint instead. Both trees were fetched back and
matched the corresponding staged trees. The first local-only commit
`7922fc5a` has the same tree `fd5cb3b8` as published `e057ccea`; it is not a
remote producer identity.

## Clean local qualification

The [source-bound receipt](local-qualification.json) records producer
`d835a547`, no tracked changes, the two exact test-source hashes, all source
inputs, actual tool identities and 28 successful command checks. All **five
test methods pass**. Command counts include builds and version queries and
are not program-execution counts.

| Check | Observed result |
| --- | --- |
| Actual isolated production-rule builds | Both 68000 hosts built with `softfloat/`, `m68kfpu.c` and `m68kmmu.h` absent; generated graph and linked symbols exclude their implementation |
| Independent 68000 instruction programs | Four cases on each of three libraries: **12 checked program cases**, with reset, CCR, memory, branches/subroutines, TRAP/RTE and line-F state/completion assertions |
| Complete 68040 positive control | A real floating-point program calculates `17 + 25 = 42`, converts to integer/register/memory and checks IEEE single bits `0x42280000` |
| Actual OS loaders | Amiga CP/M and TOS images print their expected output and exit successfully; TOS processes a real relocation |
| Loader rejection | Both hosts reject bad magic with exit status 1 and no stdout |
| Incompatible profiles | Six later-CPU/PMMU controls plus an invalid profile value fail with the intended diagnostic |

The 68000 result is byte-identical across the two CPU-only libraries and the
complete library. Its JSON is emitted only after the C witness checks the
actual machine state and completion. The full FPU calculation is separately
recorded and is not inferred from linked symbols.

An independent before/after build also preserves the complete 68040 objects
byte-for-byte with the same local `cc -O0` compiler. The
[object identity receipt](full-profile-object-identity.json) records:

| Object | Bytes | Result |
| --- | ---: | --- |
| `m68kcpu.o` | 82,816 | Byte-identical |
| `m68kdasm.o` | 172,640 | Byte-identical |
| Generated `m68kops.o` | 1,031,080 | Byte-identical |

These observations preserve the tested full-profile behavior; they are not
an exhaustive 68040 floating-point conformance qualification.

## Preserved raw evidence

The complete clean run, actual source copies, generated opcode sources,
executables, static libraries, build graphs, command output and receipts
are retained in three raw-byte archive parts. The archive also preserves
the before/after full-core comparison and the investigation that found no
historical public Amiga/TOS compiler images available for an additional
local replay. That investigation supplies no new guest execution result.

[Archive identity and part hashes](archive-summary.json): **9,615,073
bytes**, SHA-256
`2f0bd168a34d3ba74233465f417afdd4ffd4bd6ed8af059bda386c4c6d3640fb`.
The independent [archive verifier](independent-verification.json) reopened
all 503 regular members and checked all **502 indexed files** by size,
SHA-256 and mode. It checked **203 original Git source bindings**, three
full-core object comparisons and 174 safe dereferenced internal symlinks.
Only 15 Python bytecode/cache files were omitted. The earlier full-review
after-copy is tied to identical production inputs at `d835a547`; it is not
misrepresented as having that complete later repository tree.

Reassemble and verify from this directory:

```sh
python3 reassemble-evidence.py --output /tmp/l03-local-evidence.tar.gz
python3 verify_evidence.py /tmp/l03-local-evidence.tar.gz --repo ../..
```

The reassembly helper was actually executed and its
[verification receipt](reassembly-verification.json) is retained. The
[per-file manifest](manifest.json) and
[source verification](source-verification.json) identify every input.
All three published parts were then independently downloaded from GitHub at
`2a06a992`, checked against their sizes and hashes, and reassembled into the
same complete archive. The [remote readback receipt](remote-readback-verification.json)
records that actual verification; publishing the archive alone was not
treated as proof of the fetched-back bytes.
The full research archive deliberately includes the retained 68040/
SoftFloat positive control and ancillary historical example sources. The
dependency exclusion applies to the selected 68000 production build inputs
and linked code; it is not a claim about every file in this evidence archive
or a future product source package.

## Hosted and integration gates

[Required gates](required-hosted-gates.json) bind six actual jobs and five
expected archives to four exact workflow blobs. The
[initial hosted snapshot](initial-hosted-snapshot.json) preserves the queued
state without calling it a pass. The later
[Intel macOS result](hosted-macos-d835a547/README.md) qualifies that focused
job: the complete artifact ZIP, full log, 117 source-input hashes, both test
sources and workflow identity were verified. Its 68000 and 68040 witness
outputs match the preserved local outputs byte for byte. The original ZIP
and full job log are retained in a self-contained raw evidence archive.

The [final metadata handoff](final-hosted-handoff.json), captured at
**23:25:44 CET (22:25:44 UTC)**, records two of six jobs successful and
four queued. The newly successful `cgen-host` job still needs its separate
artifact/content review; only the focused macOS gate has completed hosted
evidence verification here. Repaired #42/#39 still had no completed jobs
at that cutoff.

1. Both dedicated Linux/Intel macOS jobs must pass the complete source-
   isolation/execution gate and publish their source-bound receipts.
2. `build-linux` must pass the existing compiler/runtime tests. Inspect the
   actual 46-fixture Amiga CP/M and Atari TOS cohorts and the separate Linux
   m68k QEMU cohort. The local environment lacks their cross-assemblers;
   independently authored loader images are not compiler-source qualification.
3. `isolated-core`, `selected-targets` and `cgen-host` must pass. Preserve
   their existing required tests and inspect all required artifacts.
4. Preserve the established integration order: qualify and merge repaired
   #42, then retarget #39 to main, verify and qualify its exact prospective
   tree, and merge #39. Their evidence/tracker changes follow. Next reconcile
   #44 with newer main and qualify that exact tree before integrating it; [evidence PR #45](https://github.com/CrispStrobe/cowgol/pull/45)
   follows #44. Preserve the original producer identities. A changed
   prospective tree requires fresh applicable gates.
5. Evidence/tracker changes retain their own routine CI and exact integration
   identity. Later documentation cannot create an earlier execution result.

The CPU-only context is library-local and is not interchangeable with older
or complete raw context buffers. The two actual hosts select 68000; other
runtime model values in the upstream API are outside this fixed profile.
Original notices remain intact. Full 68040/FPU disposition, D03 distribution
source closure, portable packages and physical-device tests retain their
separate roadmap gates. L03 as a whole remains open.
