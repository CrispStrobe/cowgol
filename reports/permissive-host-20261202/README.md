# Direct native host continuation — 2 December 2026

## Reconciliation and saved source

The continuation read PLAN.md, the shared roadmap/qualification contract and
production dependency inventory, then inspected all 126 published branch
heads and current PR state. PR #50 is already integrated at
`49974bcf2b52a7917818cc7dc4e35a8bc33a50b6`; main/master agree. Its implementation
head was `9862b4e9`. The separate host branch `5205170d` includes the owned
preprocessor checkpoint `2dfa2e61`. No duplicate generator was implemented.

Evidence PR #49 remains open. Its host-C job passed, but the native C/C++
workflow was still queued at the start audit. It is not merged or counted as
qualified by this continuation. Its old prospective merge tree must not be
reused as a lease after #50 advanced main.

| Checkpoint | Purpose |
| --- | --- |
| `a9da91ecbb19a1925592b90f1903625b9a7c440a` | Merge saved host work and integrated #50, preserving both parents; tree `d5d196b7` |
| `e6cff63b284879e94483272d8509004618d13b81` | Direct build driver, owned Newgen lexer/build helpers and host publication repair; tree `d9cdc020` |

Both checkpoints were saved to
`work/permissive-host-continuation-20261202` and fetched back before continuing.
Later integration, workflow, inventory and qualification checkpoints are
additive. The existing production qualification and Amiga evidence branches
remain preserved.

## Implemented scope

- Complete the previously missing `scripts/build-native.py`, preserve normal,
  core, package, selected-target and explicit reference profile semantics, and
  regenerate graph metadata with a content-bound Python cache.
- Use declared LLVM/musl defaults and owned filesystem/process helpers. Bind
  tools, runtime archives, headers and graph inputs to the build receipt.
- Replace implicit Flex/m4 use with an original BSD Newgen lexer; preserve an
  explicitly selected Flex reference and compare every maintained backend.
- Repair a demonstrated host compiler escape where a second joined output
  flag overwrote an unrelated file before the old driver rejected the run.
  Constrain argument/configuration forwarding, reject input/runtime aliases,
  detect changed inputs and publish only a validated staged ELF result.
- Route bootstrap regeneration through Python/Ninja while retaining explicit
  Make selection and literal executable paths containing spaces.
- Keep normal provider mappings separate from Make/reference providers and
  from the installed tools' own system-library dependencies.
- Add a dedicated hosted direct-native gate, explicit compatibility settings
  for retained workflows, and pinned metadata prerequisites on each host.
  The normal CP/M WASM producer uses the direct route; its separate reference
  package retains the explicitly selected legacy route.

## Qualification state

Focused local checks have passed for host compiler boundaries, the Newgen
preprocessor/lexer, source metadata, native execution status, bootstrap
publication, host-bridge programs and dependency inventory. The lexer cohort
matches both generated files for all 16 maintained backend roots: 32 complete
comparisons against the explicitly selected Flex reference.

The first normal native build completed all 2,463 Ninja steps. The subsequent
source-absent/witness cohort exposed and repaired two infrastructure defects:
a duplicate helper dependency in core sandbox setup, and copy operations that
retained old input timestamps and caused repeated rebuilds. Historical failed
attempts are separate from the final source-bound replay; matching 46 host
fixture outputs before a later infrastructure failure is not a passed core
suite.

Final source-bound replay and hosted qualification are in progress. Do not
interpret these preliminary observations as current-head hosted acceptance.
The final receipt will identify each source snapshot, commands, results,
failure/recovery controls and retained logs.

## Required integration gates and remaining work

Require the dedicated `Direct native tools and static musl outputs` job,
ordinary native/C bridge compatibility jobs, the affected original-source
and portable CP/M producer/consumer jobs, and current review-state/prospective
tree checks before integrating. Queued or skipped jobs are not passes.

Local architecture qualification is Linux x86_64. The wrapper's aarch64
declaration, macOS/default-provider work and other host environments retain
their own gates. Existing explicit platform/compiler selections remain.

Produced normal C-host programs use static musl and LLVM builtins. The Debian
LLVM and Python executables used to build them still depend on system shared
libraries, including copyleft libraries. A fully permissive transitive host
tool runtime has not been established. SDK attribution, retained legacy
targets, complete WASM linked-object disposition and physical-device results
remain open. `hostToolRuntimeClosureComplete` and the package-wide policy
result remain false.

Continue next with the current hosted gate, then a bounded host-tool runtime
distribution closure or the next explicit target-provider replacement. Do
not remove reference tools or previously working targets to close the task.
