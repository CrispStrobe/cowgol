# A03 native Z80 assembler pilot

Work began on 1 December 2026 from main
`bb18e62388b65c4dbbc91f655d10e1e7d4197615`, tree
`176628b0bc052c7b50bff3c5aef7fee5ae5af631`. The initial audit found no open
Cowgol pull requests: A02 implementation PR #31 and evidence PR #32 were
already merged. All recent task branches were incorporated; the remaining
nonancestor refs are retained historical experiments, superseded checkpoints
and combined previews. `master` intentionally remains the older qualified
ancestor `f765aee981d6387f9e6e79b0149f9354ba87bd84`.

## Bounded contract

Implement and qualify an explicitly selected native Z80 assembler using the
hardened owned A01 source and documented ISA facts. The prior
[A03 survey](../a02-continuation-20261201/a03-next-scope.md) identifies emitted
syntax, range hazards, branch relaxation, layout checks and later consumers.
Production Z80 selection stays on zmac during this pilot. This increment does
not complete A03, migrate the browser package/application assets, or change
the package's license-policy status.

The pilot requires independent opcode/range/error tests, current compiler
fixture and BIOS comparisons, real native guest execution and evidence bound
to the source that produced it. Missing environments and capacity limits
remain explicit. Far DJNZ is rejected: copying the old compatibility tool's
flag-changing expansion is outside this pilot's documented instruction
contract.

## Initial verification

The baseline checked-in-bootstrap build passes all 33 existing owned 8080
assembler tests on this Linux x86-64 host. New Z80 qualification is pending
until the implementation and independent tests are complete.

Incremental commits preserve the audit, implementation and qualification
separately. This report will be updated with actual results and remaining
boundaries before delivery.
