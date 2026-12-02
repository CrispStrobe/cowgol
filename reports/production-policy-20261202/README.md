# Production dependency continuation — 2 December 2026

The user clarified that copyleft reference tools may remain, while production
paths must use proven permissive replacements. This continuation starts at
`303f8ea8`, after reading PLAN.md, the roadmap and qualification policy.

The [initial reconciliation](start.json) records every live branch before
implementation. PRs #47/#48 are already integrated. Evidence PR #49 and its
later continuation branch preserve completed Amiga qualification and an
infrastructure-only native job failure; neither contains a missing production
implementation. Historical branches are preserved. No existing branch is reset.

## Work allocation

- CP/M: default package with owned assemblers only; separately requested
  reference package, explicit provider API, source reconstruction and execution.
- DOS X01: replace the production GPL djlink requirement with an original
  checked MZ producer, keeping independent reference comparisons.
- D02: explicit production/reference build boundaries, preserving full CI.
- D03 inventory: record remaining external tools and linked SDK licensing.

Qualification results will be added after execution. Removing an unused
reference or changing a notice is not counted as a production replacement.
The seven current Arduino SDK firmware routes and remaining external GNU,
SDCC and 64tass production tools require separate qualified replacements.
