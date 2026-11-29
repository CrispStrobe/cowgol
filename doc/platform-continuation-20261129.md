# Platform continuation — 29 November 2026

## Starting point

This continuation starts from compiler `7c2d493b968cb84006df270712671080257f9a29`, preserving the two documentation commits after the previously qualified compiler revision. The working branch is `work/platform-continuation-20261129`. Completed changes are checkpointed incrementally to this branch.

## Reproduced issues under repair

- Generated C treats negative unsigned division/remainder literals with C signed-integer promotion instead of the Cowgol operand width. A `uint8` value of 128 divided by a literal `-1` currently produces 128 rather than 0, and its remainder is 0 rather than 128. The corresponding `uint16` case is also affected.
- The public artifact verifier checks the files declared in a manifest but does not require the complete payload contract or reject an unknown target. Removing a required payload and its manifest entry can evade validation.
- Several target drivers can publish an early output before discovering a later file/directory collision. Source alias handling also differs between the remaining drivers.

Focused regression cases and corrections are in progress. This checkpoint records findings, not completed qualification.

## Qualification scope

All 23 advertised artifact paths must remain accounted for. Shared compiler and C backend changes require regenerated bootstrap programs and a full `ci:compiler` qualification run. Native fixture execution, firmware cross-builds, artifact validation and physical-board tests remain distinct evidence categories; this work does not claim unperformed physical-board tests or BK10DX console execution.
