# Explicit compiler identity regression

## Observed defect and repair

The direct native build fingerprinted Python, Ninja, archivers and Lua, but
omitted selected C/C++ executables and wrapper files. The reviewed implementation
before the repair is `208c85ba40a662aa1f92780b233797628660d371`.

The bounded reproduction first built Lemon through an explicitly selected
wrapper around the normal Clang/static-musl compiler. Replacing that wrapper
with a same-size, same-mtime program returning 93 left the build receipt
unchanged. Ninja returned success with `no work to do`, retaining the old
executable even though a direct compiler invocation returned 93. The original
result and command logs are retained under `before/`.

This reproduction was an isolated source copy, not a clean checkout: it began
from `9420cdd5` and refreshed the direct driver, C rules and host C wrapper from
`208c85ba`. `source-comparison.json` verifies the relevant source bytes and each
declared graph-input digest against the reviewed baseline. It does not relabel
this copy as a clean full-tree qualification.

The repair is saved in implementation
`3ab11ff106fb9573a7bca72d4ead7e6c59db9246`. The direct driver now fingerprints the
effective `CC`, `HOSTCC`, `CXX` and `HOSTCXX` executables and literal file arguments
alongside its existing provider inputs. This includes named wrapper scripts and
paths containing spaces. Optional C++ providers are neither executed nor newly
required for unrelated goals. The input list does not claim complete runtime
attribution for arbitrary wrapper subprocesses.

## Retained preliminary qualification

The original precommit receipts remain unchanged, including their recorded
source IDs and `sourceDirty: true`. They must not be presented as clean runs of
the saved implementation.

| Evidence | Actual scope | Result |
| --- | --- | --- |
| `after-precommit/` | One actual static-musl Lemon build; selected compiler/executable paths with spaces; all four provider roles; same-size/timestamp mutation; failure preservation; restoration; unchanged builds | One method passed; six recorded commands, including one expected failure |
| `profiles-precommit/` | Six graph-generation profiles, five rejected requests, alternate object directory and explicit variable | One method passed; twelve recorded commands, including five expected failures |

The compiler regression confirms that the modified provider is invoked and
rejected, the previous executable survives, restoration rebuilds successfully,
and an unchanged provider again yields a genuine no-op. The included independent
ELF inspection records the actual static output. The profile gate generates
build graphs and supplies no additional compiler execution claim.

The two copied source inventories contain 690 source files each. Comparison
with `3ab11ff1` finds one documentation-only difference (`PLAN.md`) in the compiler
regression inventory and no differences in the profile inventory. These
comparisons supplement the raw receipts; they do not change the dirty precommit
producer identities.

The parent continuation records its clean full direct-native replay separately.
Hosted acceptance, other hosts and transitive tool runtime disposition remain
separate gates.

## Evidence integrity

`sha256.json` lists the size and SHA-256 digest of every retained file except the
manifest itself. It includes the original logs, original receipts, copied source
inventories, toolchain receipts, this note and the separate source comparison.
No compiler binaries or copied source trees are included. The hashes bind these
local evidence files; they are not signatures of external provenance.
