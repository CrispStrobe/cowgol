# Core compiler and bootstrap builds

`make core` builds the native C-hosted compiler from its current Cowgol source
and executes all 46 C-host fixtures plus the native fixture exit-status
regressions. It also builds the owned assemblers as C-hosted tools. It needs
the C/C++ toolchain, Python 3, GNU make, Ninja, Lua, Flex, GPP and `chronic`
(moreutils). Lemon remains the small public-domain parser generator.

This profile does not construct reference executors, target images or
self-hosted retro compilers. It runs with the optional component directories
physically absent. The isolated-core workflow and
[integration test](../tests/test_core_build.py) verify that claim by building
a copied tree without zmac, djlink, emulator sources or their dependencies.
It does not delete those sources from this repository.

## Explicit entry points

| Command | Scope |
| --- | --- |
| `make core` | Current C-hosted compiler, owned assemblers and host fixtures |
| `make bootstrap-candidates` | Four current C bootstrap candidates through the second compiler generation |
| `./update-bootstrap.sh` | Build and publish those four bootstrap candidates without optional target tools |
| `make`, `make all`, `make full` | Existing complete graph, reference executors and applicable target regressions |
| `./update-bootstrap.sh --full` | Existing complete build before bootstrap publication |
| `make brickwright/<target>` | Existing independent catalog driver; unchanged |

Core and full/selected target goals must be invoked separately. The Makefile
selects the profile before Python registers toolchains; adding a smaller
top-level target alone would not isolate dependencies because the inherited
graph builder materialises every registered rule. zmac and djlink imports
are now deferred until their production assembler/linker rules are actually
selected. A CP/M or DOS build still requires them.

The normal/full graph retains its former default and every previous target.
Missing inputs in an explicitly full build are still errors. Core does not
turn missing target tests into passes, and it does not supply cross-target
qualification. Native fixture exit-status regressions also remain in core:
they now depend on their actual build-rule source without irrelevant zmac or
djlink module files.

## Bootstrap validation

The isolated-source integration test invokes `update-bootstrap.sh` twice,
compares the four resulting C files byte for byte, and compiles/runs an
independent program through the published bootstrap. It changes no tracked
bootstrap in the original checkout; its copied tree, logs and receipt live
under `.obj/core-build-test`. The existing publication suite still verifies
that missing/empty/conflicting candidates preserve every earlier output.

This proves a fixed point in that actual build environment. Cross-host
original-source reproducibility is P03 and has its own separately qualified
generator work and receipts.

## D02 scope still open

This is the first bounded D02 increment: core/bootstrap isolation plus an
explicit complete-build compatibility route. Per-target graph selection,
pinned optional-reference acquisition/distribution and reference-only bundles
remain later increments. Production zmac/djlink removal still depends on the
separate assembler/linker replacement tasks. No target, reference oracle,
vendored notice or historical evidence is removed by this change.
