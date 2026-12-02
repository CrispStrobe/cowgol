# L03a: native 68000 dependency isolation — 1 December 2026

## Result and scope

[Implementation PR #44](https://github.com/CrispStrobe/cowgol/pull/44)
removes the unused SoftFloat/FPU/PMMU source dependency from the two actual
68000 hosts, Amiga CP/M and Atari TOS. Their source and linked-code closure
can now build with those files physically absent. The complete `lx68kemu`
68040 implementation remains the default Musashi profile and retains actual
floating-point execution.

The original clean published implementation `d835a547` passes the scoped local gates and all
**six required actual hosted jobs** on exact tree `b43f9540`. The
[complete hosted audit](hosted-d835a547/README.md) independently verifies
all five artifact archives, the six full job logs and their source/content
identities. The earlier
[focused Intel macOS report](hosted-macos-d835a547/README.md) remains
unchanged as its historical partial checkpoint.

The reconciled implementation **`ea63ea65`**, tree **`ee6fec74`**, has now
passed all six actual hosted jobs and integrated through #44 at **`e39beb6e`**
with the unchanged tree. The [complete combined-tree audit](hosted-ea63ea65/README.md)
verifies all five artifacts and six full logs. It was finished after #44 had
already merged; earlier pending snapshots retain their original scope. The
local-only `9f6455b3` replay and original `d835a547` hosted results remain
separate. This report is evidence work and does not become a package producer.

## 2 December resumption and preserved checkpoints

### Combined L03a implementation integrated; complete audit preserved

Implementation `ea63ea6595aecd11225546c9197c987ac2980955`, actual hosted
checkout `be16b61e4e6c13d8d1844951b0ea32c89017cc80` and final merge
`e39beb6e596013fde3f0f0cf7f8fc8ce2d9267cb` all have exact tree
`ee6fec74d8d19dfdc1c33874e35041820b2f37e6`. The merge preserves previous
main `64bd82ae` and the qualified implementation as its two parents.

The [new audit](hosted-ea63ea65/README.md) retains six successful actual jobs,
five original ZIPs, every decoded log, raw Git objects and rerunnable source/
content verification. Both focused OS gates preserve the actual 68000/68040
and loader witnesses; native Amiga/TOS/Linux-m68k each retain all 46 fixture
names. The combined Z80 cohort has 50 cases, 98 executions and fourteen guest
cases. Earlier partial files and the original-candidate audit remain unchanged.

The [resumption-start snapshot](../continuation-20261202/resumption-start.json)
accounts for all **115 live heads** at 09:44:41 CET (08:44:41 UTC). Main was
`e39beb6e`, master was `64bd82ae`; the added saved Amiga loader branch is a
separate continuation and is not qualified by this L03a audit. Evidence #45
recovers interrupted work at published `d03f99c3`, incorporates integrated
main and is retargeted to main. Its own routine checks and unchanged
prospective-tree gate remain required. Full L03/FPU and D03 disposition,
private/application adoption and hardware qualification remain open.

### Earlier evidence integration checkpoint (06:26 CET)

Evidence [#43](https://github.com/CrispStrobe/cowgol/pull/43) merged at
`e7552472e5098ce60e9814f1593535bb37a78022`, retaining qualified tree
`1d51a5c1e66e68a3b1839ff09aab5cf28fbddb09`. Evidence
[#38](https://github.com/CrispStrobe/cowgol/pull/38) was then retargeted to
main and merged at `64bd82ae8156ea3c63979fe0939800cb17a6609b`, retaining
qualified tree `8feffe80e8bd2cee5ef7a3304838f8539eb89624`. Each evidence
candidate passed both actual routine jobs. All four complete decoded logs,
job/step metadata and immutable commit objects are preserved in the
[evidence integration receipt](../continuation-20261202/evidence-integration/README.md).
The live 114-head recheck at **06:26:23 CET (05:26:23 UTC)** found main and
master at `64bd82ae`, no added/deleted branch names and only the expected
main/master and L03a implementation advances since this session's inventory.

The reconciled L03a implementation is published at
`ea63ea6595aecd11225546c9197c987ac2980955`, tree
`ee6fec74d8d19dfdc1c33874e35041820b2f37e6`, with original `d835a547` and
integrated main `64bd82ae` as its two parents. Its fresh local replay ran
all **five focused methods**, with **28 expected-status command checks**,
on local-only merge `9f6455b36678d3b06435a7a42d8a77404740be90` and a clean
tracked tree. That local commit has exactly the published tree and parents.
The [source-bound receipt](../continuation-20261202/evidence-integration/local-replay-receipt.json.gz)
keeps `9f6455b3` as the producer; it is not relabeled as the published head or
a hosted result. Seven commands deliberately reject incompatible profiles.
These command counts include builds and version queries, not just executions.

At this checkpoint the **complete six-job/five-archive hosted gate for
`ea63ea65` remains pending**. The completed original-candidate qualification
below remains unchanged. Integrate #44 only after the combined gate passes
and its prospective tree is unchanged. Evidence #45 follows its implementation,
must retarget to main after #44 integrates, and retains its own routine checks.
Full L03, retained-FPU disposition and D03 distribution/source attribution
remain open.

### Preserved original-candidate qualification

The original L03a candidate `d835a547` is fully qualified for its stated
native scope. The successful hosted checkout is `328fb41d`; both have tree
`b43f9540`. The complete audit preserves the two raw Git commit objects,
four workflow identities, all six job logs and five original ZIPs, containing
**1,279 members**. Both Linux/Intel macOS focused receipts pass 117 source
hashes and both test-source hashes, all 28 expected-status commands, the
68000/68040 witnesses, loaders and profile rejection controls. The native
job executes the complete **46-fixture Amiga CP/M, Atari TOS and Linux m68k
cohorts**. No skipped placeholders count as passed jobs.

The [complete raw archive](hosted-d835a547/l03-hosted-audit-d835a547-20261202.tar.gz)
is **3,707,353 bytes**, SHA-256
`a4fe559392d728e662ed4bdd30d9b095e10284174fdb2f246904f749e568c13c`.
Its [summary](hosted-d835a547/archive-summary.json),
[independent verification](hosted-d835a547/verification-result.json) and
[source identity proof](hosted-d835a547/source-identity-verification.json)
preserve the exact result. The audit checks retained hosted observations;
it does not relabel an old execution or claim physical-device validation.

A04b #42 and A03 #39 subsequently integrated at `645ac9ce` and `91be4e4a`;
main/master were both `91be4e4a028616d179f7ac47b755d733f5763c03` at the
earlier continuation check. The required **#43 → #38** evidence order has
now completed as recorded above. The combined #44 qualification and #45
evidence integration remain separate gates; the original receipts below
are not relabeled as results for that later candidate.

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
propagate. At that historical cutoff, the repaired revisions awaited fresh
qualification; their subsequent integrations are recorded above:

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
passed and five were queued; complete job/artifact qualification was still open.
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

## Historical acceptance contract and remaining scope

[Required gates](required-hosted-gates.json) bind six actual jobs and five
expected archives to four exact workflow blobs. The
[initial hosted snapshot](initial-hosted-snapshot.json) preserves the queued
state without calling it a pass. The later
[Intel macOS result](hosted-macos-d835a547/README.md) qualifies that focused
job: the complete artifact ZIP, full log, 117 source-input hashes, both test
sources and workflow identity were verified. Its 68000 and 68040 witness
outputs match the preserved local outputs byte for byte. The original ZIP
and full job log are retained in a self-contained raw evidence archive.

The [earlier final metadata handoff](final-hosted-handoff.json), captured at
**23:25:44 CET (22:25:44 UTC)**, records two of six jobs successful and
four queued. At that cutoff, the newly successful `cgen-host` job still
needed separate content review and only the focused macOS gate had completed
hosted evidence verification. Repaired #42/#39 still had no completed jobs
at that cutoff. The [2 December complete audit](hosted-d835a547/README.md)
now verifies all six original-candidate jobs and every required archive;
the numbered contract below preserves the requirements set for the then-future
combined tree. Its completed result is recorded in the latest audit; evidence
#45 retains its own integration gate.

1. Both dedicated Linux/Intel macOS jobs must pass the complete source-
   isolation/execution gate and publish their source-bound receipts.
2. `build-linux` must pass the existing compiler/runtime tests. Inspect the
   actual 46-fixture Amiga CP/M and Atari TOS cohorts and the separate Linux
   m68k QEMU cohort. The local environment lacks their cross-assemblers;
   independently authored loader images are not compiler-source qualification.
3. `isolated-core`, `selected-targets` and `cgen-host` must pass. Preserve
   their existing required tests and inspect all required artifacts.
4. #42/#39 implementations and #43/#38 evidence are integrated. The published
   #44 combined candidate `ea63ea65` preserves both histories. Qualify its
   exact prospective tree and integrate only after its six actual gates and
   five archive audits pass and the prospective tree remains unchanged;
   [evidence PR #45](https://github.com/CrispStrobe/cowgol/pull/45) follows
   #44. Preserve the original producer identities. A changed prospective
   tree requires fresh applicable gates.
5. Evidence/tracker changes retain their own routine CI and exact integration
   identity. Later documentation cannot create an earlier execution result.

The CPU-only context is library-local and is not interchangeable with older
or complete raw context buffers. The two actual hosts select 68000; other
runtime model values in the upstream API are outside this fixed profile.
Original notices remain intact. Full 68040/FPU disposition, D03 distribution
source closure, portable packages and physical-device tests retain their
separate roadmap gates. L03 as a whole remains open.
