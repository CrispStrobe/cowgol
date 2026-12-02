# Cowgol continuation branch audit — 2 December 2026

The fresh public clone contains **118 remote branch heads**. Both `main`
and `master` point to `303f8ea80d27953764f274d5ff1ae907d2779431`, the
qualified PR #48 integration. No recent unaccounted implementation branch
was found. This is a frozen observation of the root agent's fresh clone,
not a ref-update lease; read live GitHub refs immediately before updates.

## Reconciliation

The complete branch/SHA mapping is in `remote-heads-start.tsv` and
`branch-audit.json`. The JSON also records immutable ancestry checks,
commit dates, subjects and prior source identities for all 118 heads.

| Disposition | Heads |
| --- | ---: |
| Already ancestors of integrated main | 98 |
| Pending evidence/tracker PR #49 | 1 |
| Preserved historical experiments, 2017–2024 | 14 |
| Preserved superseded checkpoints | 3 |
| Preserved supplementary qualification previews | 2 |

Against the prior 118-head snapshot at
`reports/l04b-amiga-image-20261202/integration-20261202/resumption-start.json`
from `1f66767ee4e1fb2e0e6e60f133d7c10da26e155e`, 115 heads are unchanged.
There are no added or removed branches. The three changes are verified
fast-forwards:

| Branch | Prior head | Observed head |
| --- | --- | --- |
| `main` | `cd3a20ce` | `303f8ea8` |
| `master` | `cd3a20ce` | `303f8ea8` |
| `work/l04b-qualification-20261202` | `83bcb3f9` | `1f66767e` |

The last row is PR #49, the only non-ancestor branch committed on or after
1 December. Its 84 changed paths are PLAN/roadmap/evidence files; there are
no production-code changes. PR #47's loader evidence and PR #48's native
Amiga producer are already ancestors of main. Existing check results and
source/artifact audits remain the responsibility of their separate gates.

## Preserved non-ancestor work

The three recent superseded checkpoints remain unchanged:

- `fix/corpus-gaps-20261128`: prior review identified both patches in the
  integrated PR #9 replacements (`37bc0f21` and `5955aeee`).
- `work/arithmetic-checkpoint-20261129`: the reviewed successor retains
  intended promotions and extends them with case/INIT8 fixes and regression
  coverage.
- `work/avr-fixture-checkpoint-20261129`: later required-tool, case and
  UART-cycle fixes extend the retained SRAM fixture handling.

These dispositions come from
`reports/plan-execution-20261130/README.md` and are corroborated by the
unchanged branch identities in the subsequent continuation records. This
audit does not relabel old failing experiments as new successful runs.

`work/roadmap-integration-20261130` and
`work/plan-combined-qualification-20261130` are supplementary combined
qualification previews. The preserved instruction in
`reports/plan-continuation-20261130/finishing-handoff.md` says never to
integrate these previews as substitutes for the scoped PRs. All fourteen
older experimental heads are likewise preserved without importing them.

## Continuation decision

First complete PR #49's own routine checks and source/artifact audit, and
the existing private corpus PR #17's independent archive/source gate.
The public compiler compatibility prerequisite is already integrated;
starting another corpus migration would duplicate saved implementation.
Keep private sources, artifacts and detailed corpus evidence private.

After those integrations, a useful next **bounded D03 increment** is
**CP/M linked SDK object/source attribution**. The current component record
explicitly lists individual linked SDK source attribution as unresolved.
Capture the actual SDK objects linked into each existing WASM module,
bind them to immutable SDK sources and required notices, and extend
source reconstruction/verifier negative controls. The relevant owning
paths are `scripts/build-cpm-wasm-tools.py`,
`scripts/cpm-wasm-components.py`, `tests/cpm-wasm/verify-bundle.py` and the
pinned SDK notice policy. Preserve the existing payload and execution
contracts while qualifying that one provenance claim.

This recommendation follows the D03 and P02 task dependencies and
`doc/cpm-payload-components.md`. It does not authorize removing the retained
zmac route or declaring the complete default-payload policy satisfied:
application adoption, the historical relocatable-object route and a
separate optional-reference distribution change remain. P02 requires
the selected package's D01/D03 distribution disposition, so it must not
silently promote the present policy-false bundle into a new permissive-only
default. Existing consumer assets must be inspected before any P02 change.

The independently ready X01 DOS image prototype is another possible
later task, but it does not resolve the CP/M distribution prerequisite.
Full L03/FPU disposition, other D03 package families, A04 alternatives,
portable native targets and physical-device qualification also remain open.

## Recorded source bindings

`branch-audit.json` identifies the exact baseline source commit, Git blob
and SHA-256 for the prior snapshot, and the SHA-256 for this branch TSV.
The raw commit objects for integrated main and the PR #49 candidate are
preserved alongside this report. No checkout, ref, PR or historical file
was changed by this read-only audit.
