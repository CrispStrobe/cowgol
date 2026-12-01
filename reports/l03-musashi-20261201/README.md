# L03a: native 68000 dependency isolation — 1 December 2026

## Result and scope

[Implementation PR #44](https://github.com/CrispStrobe/cowgol/pull/44)
removes the unused SoftFloat/FPU/PMMU source dependency from the two actual
68000 hosts, Amiga CP/M and Atari TOS. Their source and linked-code closure
can now build with those files physically absent. The complete `lx68kemu`
68040 implementation remains the default Musashi profile and retains actual
floating-point execution.

The clean published implementation passes the scoped local gates. Its six
actual hosted gates and exact-tree integration remain open. This report is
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

## Hosted and integration gates

[Required gates](required-hosted-gates.json) bind six actual jobs and five
expected archives to four exact workflow blobs. The
[initial hosted snapshot](initial-hosted-snapshot.json) preserves the queued
state without calling it a pass.

1. Both dedicated Linux/Intel macOS jobs must pass the complete source-
   isolation/execution gate and publish their source-bound receipts.
2. `build-linux` must pass the existing compiler/runtime tests. Inspect the
   actual 46-fixture Amiga CP/M and Atari TOS cohorts and the separate Linux
   m68k QEMU cohort. The local environment lacks their cross-assemblers;
   independently authored loader images are not compiler-source qualification.
3. `isolated-core`, `selected-targets` and `cgen-host` must pass. Preserve
   their existing required tests and inspect all required artifacts.
4. Finish the established #42 → retarget/verify #39 → qualified #39 order
   before changing main. Reconcile this branch with newer main and preserve
   the original producer identities. If the prospective tree changes, its
   applicable fresh gates remain required.
5. Evidence/tracker changes retain their own routine CI and exact integration
   identity. Later documentation cannot create an earlier execution result.

The CPU-only context is library-local and is not interchangeable with older
or complete raw context buffers. The two actual hosts select 68000; other
runtime model values in the upstream API are outside this fixed profile.
Original notices remain intact. Full 68040/FPU disposition, D03 distribution
source closure, portable packages and physical-device tests retain their
separate roadmap gates. L03 as a whole remains open.
