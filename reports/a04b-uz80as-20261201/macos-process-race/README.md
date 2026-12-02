# Shared oracle macOS process-group repair

**The repair is saved in A04b #42 at `b63d07e8` and reconciled into A03 #39
at `ae3deba4`. All 92 focused local methods pass. Fresh hosted qualification
is pending for both exact trees; neither increment is qualified for merge.**

This evidence is a continuation of the earlier
[path repair](../macos-paths/README.md). The frozen
[partial `ca61f98f` hosted audit](../hosted-ca61f98f/README.md), earlier
source archives and failed attempts remain unchanged. This evidence branch
does not become a package producer.

## Actual failure and bounded repair

The [SjASMPlus macOS job](https://github.com/CrispStrobe/cowgol/actions/runs/46746273564/job/142996788176)
on A03 head `47075613` failed the shared excess-diagnostics test after its
external builder, owned assembler build and ten builder controls succeeded.
`os.killpg(process.pid, SIGKILL)` raised `PermissionError: [Errno 1]`; the
subsequent wait was not reached, and the log also recorded an unreaped-child
warning. The actual oracle comparison step was skipped. This is a process
boundary failure, not evidence of an instruction-byte mismatch.

The immutable [PR #38 failure package](https://github.com/CrispStrobe/cowgol/blob/c3bb7b75fe0dece634d9226dba2ba370d62cd022/reports/a03-corpus-adoption-20261201/hosted-47075613-macos-failure/README.md)
retains the full log, raw API metadata, source proof and exact failed
artifact. Its archive is 841,684 bytes, SHA-256
`8ade8842d9703862098841bb1b7db1f3d857fe04d542fabf735aa8d3ac27a0f0`.
[The local reference](failure-reference.json) records the producing head,
synthetic checkout, tree, job and artifact identities. The repaired attempt
does not replace this failure.

The shared helper was byte-identical in A04b `ca61f98f` and A03 `47075613`.
The [two-file repair](https://github.com/CrispStrobe/cowgol/commit/b63d07e854d23d0114c4dcfaa9c353384c00f96d)
accepts EPERM only after a fresh poll confirms and reaps direct-child exit,
and a non-delivering `killpg(pid, 0)` probe reports ESRCH. A live child,
surviving group or persistent probe permission error still fails. It avoids
a second delivered signal after reaping, when the group ID could have been
reused. Diagnostic-limit classification, actual exit status, observed bytes
and bounded retained output remain intact.

[Apple's pinned XNU source](https://github.com/apple-oss-distributions/xnu/blob/f6217f891ac0bb64f3d375211650a4c1ff8ca1ea/bsd/kern/kern_sig.c#L1707-L1718)
excludes zombie group members and can return EPERM when the POSIX group path
finds no signallable member. This makes an exit race a plausible explanation;
the failed log does not establish the exact child state or kernel release.
The [source receipt](xnu-zombie-killpg-proof.json) preserves the pinned commit,
recomputed Git blob, source digest and two small excerpts.

## Exact source identities

| Source | Published head | Tree | Synthetic PR checkout |
| --- | --- | --- | --- |
| A04b #42 | `b63d07e854d23d0114c4dcfaa9c353384c00f96d` | `e8b1e729c555fe6340587957afe4b22f52e0ed7a` | `2cbd4a373f9c104dfdd1b62c55184088255b5c8c` |
| Combined A03 #39 | `ae3deba4648814b73a88e5cf06e1be4ff23711f7` | `2de1d5fe278dcfb4fd41b7463dce557d263bad5d` | `f1baa2c68d310497e5bc3eb4c25d6cc82f22a84a` |

Both synthetic checkout trees were verified equal to their implementation
trees. A04b's parent is `ca61f98f`; the A03 reconciliation preserves parents
`47075613` and `b63d07e8`. Each change relative to its prior implementation
touches only `qualify.py` and `test_harness.py`. The final shared helper
SHA-256 is `047ee1ade7b69014be23d969bf50438a55046c57df75c477738175568e40e6df`.
[Source identities](source-identities.json) bind exact files to raw commit,
tree and blob objects. No assembler, compiler, production selection or
fixture expectation changed.

## Local regression evidence

| Suite | Passing methods |
| --- | ---: |
| SjASMPlus immutable-source/builder controls | 10 |
| Shared process/provenance/publication harness | 25 |
| uz80as immutable-source/builder controls | 10 |
| uz80as process/layout/diagnostic harness | 28 |
| uz80as public inventory controls | 19 |
| **Total** | **92** |

[Local validation](local-validation.json) records the final source bytes,
host identity and every full log. The new shared method uses a real child,
100,001 output bytes and a file handshake to exercise four signal outcomes.
Its deliberately mixed pre-repair control uses the old helper with the new
test and fails with one error and two failed subcases. The final method
passes; the existing real timeout and fast-output tests remain present.

A separate independent probe retains five real-child attempts: the old
failure, successful exit plus actual group absence, a live-child denial,
an existing-group response and a denied-group response. All children were
reaped. The positive case retains `termination=diagnostic-limit`, actual
zero exit, 100,001 observed bytes and exactly 1,024 retained bytes. The two
negative group-probe outcomes are injected; the positive absence probe is
real. The initial poll-only proposal is retained under
`experiments/poll-only/` and explicitly marked superseded.

These are local Linux controls. The 67/87-case native cohorts, compiler and
portable packages, guest execution and full public inventory were not
repeated for this process-only repair. Their previous receipts retain their
original source identities.

## Preserved archive and fresh hosted gates

[repair-evidence.tar.gz](repair-evidence.tar.gz) contains **102 regular
files**, with 101 indexed members. It is **133,775 bytes**, SHA-256:

`b6b755a73be87aed1c7f6c5bb5a7e39dad0ed26fe86b791aa7cb0f6d30c38195`

The archive includes baseline/current source snapshots, the complete patch,
the small test source closure, all logs and probe outputs, 22 raw Git objects,
31 source bindings, the primary-source receipt and fresh pending snapshot.
It also preserves the full failed hosted log and links the separately sealed
failure artifact. No native binary, machine dependency or signed download
URL is included. [Archive identity](archive-identity.json) and
[verification](verification.json) record the reopened member/hash/mode,
Git identity and result checks. To repeat the offline verification:

```sh
python3 verify_evidence.py repair-evidence.tar.gz
```

At **1 December 2026, 23:19:30 CET (22:19:30 UTC)**, the saved
[raw snapshot](postrepair-ci-snapshot.json) and
[summary](hosted-summary.json) establish:

| Current source | Required actual jobs | Created and queued | Not yet created | Passed | Failed |
| --- | ---: | ---: | ---: | ---: | ---: |
| #42 `b63d07e8` | 18 across 6 workflows | 11 | 7 | 0 | 0 |
| #39 `ae3deba4` | 53 across 15 workflows | 26 | 27 | 0 | 0 |

These counts are frozen at that cutoff. Skipped placeholders are excluded.
Fresh successful jobs, artifact contents and exact producer/checkout trees
must be verified before integration. Earlier green jobs do not qualify
these new trees, and neither local tests nor this evidence-only update
complete A04b, A03 consumer adoption or the separate A04c/A04d gates.
