# A04a optional native SjASMPlus oracle

## Starting checkpoint — 1 December 2026

Read PLAN.md, the A04 acceptance card and qualification policy before edits.
Main and master both point to `d371255e5611e4ab4b0c34a2023e4f4f9d296740`.
The [complete branch audit](branch-audit.json) records all 108 remote heads.
Open draft PRs [#38](https://github.com/CrispStrobe/cowgol/pull/38) and
[#39](https://github.com/CrispStrobe/cowgol/pull/39) retain the separate A03
corpus adoption and Z80 compatibility work. This task does not edit their
compiler, fixture, portable qualification or evidence paths.

## Selected bounded work

Implement A04a as opt-in native test tooling using externally acquired
SjASMPlus `ccc7c1747cead633fe82ae9a0922254683e5bc90`, built without Lua.
Create independent legal-instruction/branch/layout expectations, preserve
unchanged and explicitly translated inputs with source line maps, and retain
commands, source/tool hashes, diagnostics, bytes and symbol outputs.
Disable fake instructions and clear ambient assembler options. Requested
qualification fails on missing prerequisites. Ordinary core builds acquire
no new dependency.

The current native and reusable WASM compiler defaults remain the owned
assemblers. A04b uz80as, A04c production providers, A04d portable alternatives,
A03 consumer migration and D01-D03 distribution tasks keep their own gates.

## Qualification state

Implementation and qualification are in progress. This initial checkpoint
records reconciliation and task ownership only; it is not passing evidence.
