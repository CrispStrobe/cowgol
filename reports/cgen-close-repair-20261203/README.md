# Cgen buffered-close integrity — 3 December 2026

## Outcome and scope

The Cgen runtime previously discarded a buffered-write failure when the
following descriptor close succeeded. Compiler emitters that check only
`FCBClose` could return success for a truncated output. The new regression
reproduces that false success in **all four** original checked-in bootstrap
stages: frontend, backend, linker and wrapper.

Implementation checkpoint [`c0f6bffd`](https://github.com/CrispStrobe/cowgol/commit/c0f6bffde286d50c13a7128b411a0fcaa419dd21),
tree `2672c716361c561f83ec469c1e20c1a71ddaa4d3`, changes the owning
`rt/cgen/file.coh` and regenerates all four bootstrap C files. A nonzero real
host close errno retains priority; otherwise close returns the retained FCB
error. The descriptor is still closed exactly once. Shared FCB behavior,
successful zero-length writes and the previous read-error-only close contract
are preserved. This does not roll back bytes already written to a file.

The new tests and workflow wiring are a subsequent checkpoint. The first
local cohorts below ran against those then-uncommitted test files and the
exact runtime/bootstrap bytes in `c0f6bffd`;
[local-source-inputs.json](local-source-inputs.json) records every relevant
runtime, header, fixture and bootstrap hash. They are not represented as a
clean checkout of a later commit or as hosted results.

## Reconciliation

[remote-start.json](remote-start.json) accounts for all **146** starting
remote heads. The 23 non-ancestors include preserved historical experiments;
four dated 3 December were current work rather than new implementation tasks:

- Desktop/EM documentation #67 passed its three actual jobs on checkout
  `82da412e`, tree `15ed63ab`, and merged at `0d6d861b` with the identical tree.
  Main and master were aligned normally. The [independent final review](pr67-final-review.json)
  retains the exact candidate, gate and log identities.
- Cgen observation `169fe532` and completed EM hosted evidence `9d17e0a0`
  are preserved as parents of remote checkpoint `5f3403b6`, whose tree was
  compared with the local composition before publication. Their original
  sources, failures and receipts remain unchanged.
- At the initial audit, EM22 #66 at `9ca5c2e8` retained its existing
  implementation, including interoperability and publication work. It then
  integrated concurrently into main at `4737f60d`, tree `79d968a2`, while this
  Cgen PR was being prepared. The continuation preserves that history through
  a conflict-free normal merge. `rt/em22/file.coh` still accepts short writes
  and masks flush failures, so both repairs and model-specific failure controls
  remain an explicit follow-up. No duplicate EM22 implementation is added.

## Independent execution controls

`tests/test_cgen_file_runtime.py` compiles and executes the real Cgen output.
The required POSIX gate fails if file-size-limit support is missing; it has
no skipped-success path.

| Method | Executed contract |
| --- | --- |
| Service faults | At `-O0` and `-O2`, independent C doubles validate descriptor, offset, length, binary contents and service-call counts. Eighteen cases cover exact, short, zero-progress, failed and impossible overcount writes; zero-length success; retained pending buffers; actual close errno and precedence; earlier flush failures; read-only pending output; read-error-only close and fresh recovery. |
| Real file writes | At both optimization settings, `RLIMIT_FSIZE=3` constrains an actual four-byte write. The incomplete file is exactly `00 7f 80`; a fresh unrestricted operation produces exactly `00 7f 80 ff`. The language fixtures are shared unchanged with EM tests. |
| Compiler stages | Freshly compile each of the four checked-in bootstrap C files. Normal output succeeds; a three-byte-limited output contains exactly the expected prefix, exits 1 and reports `cannot close output file`; a fresh invocation reproduces the complete normal output byte for byte. |

The first normal **Clang/LLD/static-musl** cohort passed all **three methods,
18 program/stage executions**, with no skips. The explicit `HOSTCC=cc`
reference cohort passed the same three methods. Full logs are retained in
[local-normal.log](local-normal.log) and [local-reference.log](local-reference.log).
The [provider record](host-provider.json) preserves exact LLVM, musl,
compiler-rt and header identities rather than inferring a provider from its
command name.

The original runtime and bootstrap files at `628df0a6` were compared with
their Git objects before the negative run. All **eight expected assertion
failures** occurred, with no infrastructure errors or skips: four false-success
compiler stages, two optimized/unoptimized real-write fixtures and two service
fault executions. The [structured failures](original-source-negative.json),
[complete negative log](original-source-negative.log),
[source identities](original-source-identity.json) and
[original harness](original-source-control.py) retain that observation.
The harness includes the original local snapshot paths and is preserved as
the executed command record, not as a portable standalone replay tool.

## Bootstrap and regression acceptance

All four C files were regenerated with `scripts/regenerate-bootstrap.py`
using the normal provider; [regenerate.log](regenerate.log) retains the fresh
64-action build. The generated files are intentionally not hand-patched:
the newly reachable FCB error accessor changes generated function/workspace
allocation and therefore produces a larger textual diff than the five-line
owning-source repair.

The maintained `tests/verify_bootstrap_fixed_point.py` compares actual ncgen
and nncgen output byte for byte for all four stages. Final candidate receipts
belong beside this report; an earlier dirty-tree run is not substituted for
the final source identity. The existing native/compiler, original-source
reproducibility and portable-consumer workflows remain applicable.

The new regression runs in routine Linux C-bridge CI, the normal static-musl
workflow and both Linux/Intel macOS original-source jobs. Current-source
checks, review and prospective-tree equality remain integration gates.
Queued or skipped jobs do not qualify a host. Windows native support,
desktop release packages, EM22/browser delivery and dependency closure remain
separate work; `defaultPayloadPolicySatisfied` remains false.
