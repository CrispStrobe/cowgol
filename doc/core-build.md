# Production, reference and core compiler builds

`make`, `make all` and `make production` build the existing compiler tools,
runtimes, examples and native distributions for its normal toolchains: C
hosts, 8080/Z80 CP/M, PDP-11 Unix V7/BK10DX, Fuzix 6303 and NASM-based DOS
when NASM is available. Installed GNU/MiNT/64tass cross tools do not
automatically add their optional target paths to this normal build.
They do not construct reference emulators or run target fixtures. In
particular, the production graph does not import Z80Ex, rc2014emu, emu2,
the reference Musashi/FPU host, readline debuggers or zmac merely because
their sources are present. `make full` and `make references` explicitly
select the complete historical build and reference regression graph.

This boundary separates production outputs from independent comparison
tools. It is not a claim that every external compiler or cross assembler
has a permissive licence: the GNU, 64tass and SDK toolchain routes remain
separate dependency work. Reference sources and their notices are retained.
Use the defined target/distribution outputs, not an indiscriminate archive
of a reused `bin/` directory, which can retain older reference binaries.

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
| `make cpm-package-inputs` | Seven C-hosted CP/M compiler stages and two runtime objects; no fixtures, native retro compilers or references |
| `make cpm-package-inputs COWGOL_INCLUDE_ZMAC_REFERENCE=1` | Same production inputs plus the explicitly requested zmac compatibility tool |
| `make target/<native-toolchain>` | Selected compiler tools, runtime object and six real example images; no reference executor |
| `make check/<native-toolchain>` | The same selected build plus all 46 native fixtures on its explicitly selected executor |
| `./update-bootstrap.sh` | Build and publish those four bootstrap candidates without optional target tools |
| `make`, `make all`, `make production` | Production compilers, runtimes, examples and distributions; no reference executors or target fixture execution |
| `make full`, `make references` | Complete graph, explicit reference executors and applicable target regressions |
| `make bin/cpmemu`, `make bin/zmac`, other reference executable goals | Explicit reference request; preserves the existing named tool entry points |
| `./update-bootstrap.sh --full` | Existing complete build before bootstrap publication |
| `make brickwright/<target>` | Existing independent catalog driver; unchanged |

Core and aggregate/selected target goals must be invoked separately. The Makefile
selects the profile before Python registers toolchains; adding a smaller
top-level target alone would not isolate dependencies because the inherited
graph builder materialises every registered rule. Both CP/M production routes
use their owned assemblers, and DOS uses NASM's binary output with the
[owned MZ image producer](msdos-image.md). The full graph keeps the explicit
zmac and djlink reference exports; requesting their named binaries also
selects the reference graph.

Every previous target remains available. The routine native CI job explicitly
uses `make full`, preserving all its existing target executions after the
default changes. Missing inputs in an explicitly full build are still errors. Core does not
turn missing target tests into passes, and it does not supply cross-target
qualification. Native fixture exit-status regressions also remain in core:
they now depend on their actual build-rule source without irrelevant zmac or
djlink module files.

## Selected native targets

For example, `make target/ncpm target/ncpmz` builds both CP/M compiler
toolchains and six COM applications for each, without importing cpmemu,
Z80Ex, djlink or any unrelated emulator. Both targets build with zmac
physically absent. The examples appear under `bin/targets/ncpm/` and
`bin/targets/ncpmz/`; the usual `bin/cowfe-*`, `bin/cowbe-*`,
`bin/cowlink-*` and `bin/cowwrap-*` tool aliases are exported too.

Use `make check/ncpm check/ncpmz` to explicitly add the CP/M reference
executor and run the existing 46-fixture suite on each target. That executor
assembles its own BIOS with the owned Z80 assembler, so its reference closure
requires that assembler's source, cpmemu and Z80Ex, without zmac or Bison. A mixed
request such as `make target/ncpm check/unixv7` adds only Unix V7's apout
executor. Merely having a reference directory or a cross assembler installed
does not select it. Changing goals regenerates the graph, including when
moving between build-only and execution requests in the same checkout.
Build-description content is hashed, so an input declaration edit also
invalidates the graph when it preserves the file size and timestamp. This
includes `src/toolchains.py`, whose name differs from the other build-rule
modules, and invalidates Python's bytecode cache as well. The native C
selector honors the existing `CC` command override.

The [native input declarations](../native_targets.py) bind each
existing native toolchain to its runtime, production assembler/linker source
and commands, and separate reference sources/commands. Missing selected
inputs fail before graph construction; missing unselected inputs do not
prevent it. The source directories are still kept in the repository. System
libraries needed by a selected executor, such as readline for cpmemu and
fuzix6303emu, remain real build prerequisites and failures are not suppressed.

| Native toolchain names | Production stage | Explicit execution route |
| --- | --- | --- |
| `nncgen` | Host C compiler | Native host |
| `ncpm` | Owned 8080 assembler with validated CP/M layout | cpmemu + Z80Ex; owned Z80 assembler builds the reference BIOS |
| `ncpmz` | Owned Z80 assembler with validated CP/M layout | cpmemu + Z80Ex; owned Z80 assembler builds the reference BIOS |
| `unixv7` | Owned PDP-11 assembler | apout |
| `bk10dx` | Owned PDP-11 assembler | None; `check/bk10dx` rejects the request |
| `fuzix6303` | Owned 6303 assembler | Fuzix host + rc2014emu |
| `lx386`, `lxthumb2`, `lx68k`, `lxppc` | Matching GNU assembler/linker | Matching QEMU user-mode executor |
| `bbct`, `bbctiny`, `bbct6502` | 64tass by default, optional ca65 and ld65 | BBC Tube host + lib6502 |
| `msdos` | NASM + owned MZ image producer | emu2; djlink remains an optional assembly/linking reference |
| `ataritos` | MiNT assembler/linker | Existing TOS host + Musashi |
| `amigacpm` | MiNT assembler/linker; [owned layout and checked image driver](amigacpm-image.md) | Existing CP/M-68k host + Musashi |

Set `COWGOL_BBC_PROVIDER=ca65` for a native BBC Tube application build.
Both `make` and `python3 scripts/build-native.py` accept the same target
and check goals. For example:

```sh
COWGOL_BBC_PROVIDER=ca65 make target/bbct target/bbctiny target/bbct6502
COWGOL_BBC_PROVIDER=ca65 make check/bbct check/bbctiny check/bbct6502
```

Install ca65 and ld65 from cc65. `CA65` and `LD65` can select explicit
executable files. Applications are flat writable binaries under
`bin/targets/<target>/`, with load and entry at $0400. The selected build
requires only its own final assembly provider. The full reference build uses 64tass.
See the [application qualification](../reports/bbc-ca65-20261204/native-selector.json).
To execute the resulting images in Node or a browser, use the
[Brickwright CPU and BBC Tube host](bbc-tube-host.md).

### Build the BBC Tube compiler disk

[Download the BBC Tube disk image](https://raw.githubusercontent.com/CrispStrobe/cowgol/671be6312c9dbb8a49eaae64382c7b75f7cf175f/reports/bbc-ca65-20261204/download/bbct.ssd) and keep its
[BSD notice](../reports/bbc-ca65-20261204/download/COPYING) with it when
redistributing the image. The [hosted execution receipt and provenance](../reports/bbc-ca65-20261204/download/README.md)
identify the original producer and each of the eight files on disk.

From the Cowgol checkout, validate the downloaded `bbct.ssd` without rebuilding
the compiler stages. This command needs Python and the downloaded image.

```sh
python3 tests/qualify_bbc_disk.py bbct.ssd \
  --expected-sha256 10e64d610bd1886ad4a6323f75690f08ada9a8855310d490bb2905e0ccf7ca41
```

For a full replay, build the Tube emulator with `make bin/tubeemu`, put ca65
and ld65 on PATH, and append `--tubeemu bin/tubeemu` to that command. It
checks the SHA-256 before executing the guest compiler stages.

With the native build prerequisites and the cc65 package installed, run
either build command from the root of the checkout.

```sh
COWGOL_BBC_PROVIDER=ca65 make bbc-disk
# Direct driver
COWGOL_BBC_PROVIDER=ca65 python3 scripts/build-native.py bbc-disk
```

Both write `bin/dist/bbct.ssd`, an 800-sector DFS disk. It contains the
frontend, backend and linker for execution on the Tube, a runtime object,
two headers, the Mandelbrot source and `!BOOT`. The exported inputs are
in `bin/dist/bbct/`. With ca65 and ld65 on PATH, exercise the disk as follows.

```sh
make bin/tubeemu
python3 tests/qualify_bbc_disk.py bin/dist/bbct.ssd --tubeemu bin/tubeemu
```

The verifier reads the directory and files from the image and compares each
member against its exported input. It runs an invalid source through the
guest frontend, then reuses the same intermediate filename to compile
`W.SOURCE`. The guest frontend, backend and linker run at `$0400`. Host
ca65/ld65 assemble the linker's output. The finished 6502 program runs on
the Tube emulator and must print the expected 40 rows of Mandelbrot output.

For a reference build, set `COWGOL_BBC_PROVIDER=64tass` and save a copy of
the SSD. Pass that copy via `--reference` when checking the ca65 build.
Both drivers track changes in the selected ca65 and ld65 executables.

On a BBC system the original `!BOOT` script uses a writable drive 1 and
invokes a guest `assemble` command. Supply a compatible assembler to follow
that sequence. Physical autoboot and that guest assembler still require
qualification. The [disk qualification](wasm-portability-roadmap.md#bbc-tube-self-host-disk)
records the results for the host-assisted path.

These are the existing native toolchain names, not new catalog target IDs.
Board/SDK artifacts still use `make brickwright/<target>` and their existing
drivers. The native example images are not a distributable product package,
and selecting a target does not establish a new host, browser or hardware
qualification.

The [selected-build integration test](../tests/test_selected_build.py)
physically omits optional source directories. It builds 8080/Z80 CP/M,
PDP-11 Unix V7/BK10DX, Fuzix 6303 and DOS images, then explicitly supplies only the chosen
reference closure and checks the established independent fixture outputs.
It also verifies that adding executor selection does not change the image
bytes, and that absent selected assembler/linker/executor inputs preserve
previous outputs. The Fuzix cohort additionally removes its host and GPL CPU
again after all 46 reference executions, checks that the graph returns to
production-only dependencies, and verifies all six example images stay
byte-identical. Its logs and receipt live under `.obj/selected-build-test`.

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

Core/bootstrap, selected-native and default production graph boundaries have
an explicit complete-build compatibility route. Pinned optional-reference
acquisition/distribution and reference-only bundles remain later increments.
Both CP/M production routes and reference BIOS assembly use owned assemblers.
DOS linking uses the scoped X01 owned image producer. No target, reference oracle,
vendored notice or historical evidence is removed by this change.
