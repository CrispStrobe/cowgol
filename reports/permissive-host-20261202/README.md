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
| `9420cdd5e2a443dd284e576c0bf179e8a423484f` | Frozen implementation with integration, cache, workflow, inventory and test repairs; tree `15fba15c7ebba2997652c0a44fc9fd323d31583e` |

All three checkpoints were saved to
`work/permissive-host-continuation-20261202` and fetched back before continuing.
[PR #51](https://github.com/CrispStrobe/cowgol/pull/51) carries the frozen
implementation. This final evidence is saved separately on
`work/permissive-host-evidence-20261202` so publishing logs does not change the
implementation head under qualification. The existing production qualification
and Amiga evidence branches remain preserved.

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

## Completed local qualification

The final replay used clean commit `9420cdd5e2a443dd284e576c0bf179e8a423484f`,
tree `15fba15c7ebba2997652c0a44fc9fd323d31583e`. All **127 focused methods**
and all **three direct-build methods** passed. The direct suite completed
47 recorded commands, including nine expected failures, in 499.605 seconds.
Every command returned its expected status. No focused method was skipped.

| Focused suite | Passed methods |
| --- | ---: |
| Host compiler publication and argument boundaries | 15 |
| Owned Newgen preprocessor | 14 |
| Owned Newgen lexer and generator comparisons | 10 |
| Repository metadata | 5 |
| Production dependency inventory | 23 |
| Bootstrap publication | 6 |
| Host bridge programs | 23 |
| Artifact build publication | 6 |
| CP/M WASM package publication | 9 |
| Platform catalog | 3 |
| Artifact contract | 13 |

The lexer cohort matches both generated files for all 16 maintained backend
roots: **32 complete output comparisons** against the explicitly selected
Flex reference. The normal direct-build cohorts omit optional reference
source directories, `Makefile` and `build/ab.mk`. Forty discoverable refusal
witnesses cover legacy host tools, filesystem commands, Git and optional
cross tools; none was invoked.

| Direct cohort | Observed result |
| --- | --- |
| Core and CP/M package inputs | All 46 compiler fixtures executed successfully; the nested seven-method native execution-status suite passed; bootstrap candidates completed; seven CP/M compiler stages and two runtime inputs were produced |
| Normal production | All 48 images across eight normal targets built; both C-host hello programs executed; all 12 C-host example images and seven CP/M stages independently inspected as static ELF outputs |
| Incremental and failure controls | Unchanged `all`/`production` aliases did no work; missing full/reference source requests preserved images; same-size, same-timestamp metadata edits were detected; both recoveries and the final production rebuild retained the original image hashes |
| Profile controls | Six generation-only profiles, five rejected invalid requests, a custom object directory and an explicit build-variable override passed |

Each of the three isolated source copies contains **690 files**. Their common
inventory digest is
`47f7d13ddf2c92ebed72d929fdc39521bd461756bcca2809dbe2594b7f852485`.
Every copied file was independently matched to its immutable Git object in
the frozen implementation, with no mismatches. The final direct receipt digest
is `6adbb2c2a0fad77eb6cb2a6ebb87ace92d336243ff6ba6720d9c85ffa6317bcc`.

### Earlier attempts and repaired defects

The first normal native build completed all 2,463 Ninja steps. The subsequent
source-absent/witness cohort exposed and repaired two infrastructure defects:
a duplicate helper dependency in core sandbox setup, and copy operations that
retained old input timestamps and caused repeated rebuilds. Historical failed
attempts are separate from the final source-bound replay; matching 46 host
fixture outputs before a later infrastructure failure is not a passed core
suite. The initial production replay was interrupted with exit 130 after the
timestamp defect was diagnosed. Its cancellation record identifies the
completed stages and the unfinished recovery sequence. Neither earlier
attempt is counted as a final passing cohort. Their logs and source inventories
remain under the archive's `history/` prefix, separate from the final replay.

## Retained evidence and verification

[local-evidence.json](local-evidence.json) identifies the implementation,
qualification scope, each archived file and every ordered ZIP part by size
and SHA-256. The archive retains **112 files**: final focused logs, all 47
direct command logs, three source inventories, completion/source-binding
records, four final toolchain descriptors, historical attempt records,
package/toolchain acquisition receipts and the full GitHub observation.

Run the offline verifier from an evidence checkout:

```sh
python3 reports/permissive-host-20261202/verify-local-evidence.py --source-repo .
```

It checks every archive byte and member, focused cohort counts and terminal
results, every direct command log, static-ELF inspection output, actual core
execution markers, no-op/hello results and the final receipt/source bindings.
With `--source-repo`, it also compares all 690 source-file digests against the
recorded Git commit. It does not extract or execute archived programs. Git is
an explicitly selected read-only evidence tool here. Omitting the option
verifies the package internally without checking local Git objects.

The final image **hashes**, inspection output and execution logs are retained;
generated image bytes are not archived. The implementation source is retained
in Git. Historical dirty source inventories are preserved, but complete
historical working trees are not reconstructed or claimed reproducible.

## Hosted qualification remains pending

The [GitHub observation](github-status.json), completed at **20:48:02 UTC on
2 December 2026**, found all 127 then-published branch heads consistent with
the recorded remote refs, main/master unchanged at `49974bcf`, no new PR and
no reviews or review threads on #51. This observation precedes publication of
the new evidence branch and is not a ref-update lease.

For `9420cdd5`, 11 workflows were queued and eight skipped. Of 29 instantiated
jobs, **15 were queued and 14 skipped**; zero actual jobs had passed or failed.
Dependent consumer jobs may not yet exist. Local completion is not hosted
acceptance. This report does not authorize or claim integration of #51 or #49.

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
