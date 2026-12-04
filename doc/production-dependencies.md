# Production and reference dependencies

## Policy and audit scope

The normal final-stage image providers and package contents must use qualified
permissive routes. Explicitly selected legacy build paths and independent
reference tools may use GPL/copyleft components. A reference executable must
not become an implicit production dependency or enter the normal shipped
package. The normal host entry point now selects Python/Ninja, owned generators
and Clang/LLD, and generated Cowgol C executables use static musl/compiler-rt.
Installed build-tool executables still have their own system-library closure;
that separate closure remains open and is recorded below.

The initial audit on 2 December 2026 used
`303f8ea80d27953764f274d5ff1ae907d2779431`; that identity is preserved in the
JSON. The mappings below have been refreshed for the combined implementation
after the remote boundary (`16248ed4`), DOS (`c52dc685`) and inventory
(`dc9bbf35`) checkpoints, plus the CP/M package changes. The
[machine-readable inventory](production-dependencies.json) maps every one of
the **16 native targets, 23 catalog artifact paths, six C/AVR profiles and seven
SDK boards**, and records the exact imported licence evidence. It distinguishes
build tools, generated code, linked runtime material, reference executors and
external machine/OS assets. It does not declare every path permissive.

The production build boundary, original DOS MZ driver and owned-only default
CP/M package are integrated through PR #50 at `49974bcf`. The host continuation
preserves the saved `5205170d` host/generator work and the later main changes.
The direct build driver, original Newgen lexer and bounded build helpers now
complete that saved implementation; their exact qualification is separate from
the earlier DOS/CP/M producer evidence. Final combined-source
and hosted qualification is recorded separately in the
[continuation evidence](../reports/production-policy-20261202/README.md).
The JSON retains the implementation checkpoints and the scope of each local
result. It does not turn a prior build into evidence for a later source tree.

## Production and distribution findings

The [December 4 provider and qualification table](ack-em-roadmap.md#implementation-and-evidence-from-4-december-2026) records the actual files shipped by each proposed provider and the remaining default-selection gates. The machine-readable inventory describes the accepted baseline. Reconcile its normal and optional selections when each corresponding change lands.

### ACK EM and desktop delivery inventory extension

**Approved SC05 work; the machine-readable inventory is not yet extended.**
The explicit [EM driver](../scripts/build-em.py) now uses an external ACK
installation. Its compiler-stage/runtime/provider closure is additional to
the existing 16-native/23-artifact inventory below. The eight-target normal
aggregate is unchanged. The new route must be inventoried before a normal
desktop SDK or runner package is promoted; an ACK repository-level licence
label cannot classify all selected stages or linked runtime objects.

| Selection or product | Inventory and acceptance required |
| --- | --- |
| Cowgol → readable EM | Bind Cowgol frontend/backend/linker, generators, runtime sources and model to the emitted module and source receipt. |
| ACK toolchain for EM/native output | Record supplier commit, selected driver/encoder/optimizer/linker/backend, build/bootstrap tools, executable identities, startup and C/runtime archives. The [current workflow pin](../.github/workflows/ack-em.yml) identifies the tested supplier, not a licence clearance. |
| Full-EM native/Wasm runner | Inventory the interpreter, host-service adapters, Wasm/JavaScript support and their shipped assets separately from the compact EMVM and optional CPU/OS references. |
| Desktop Cgen SDK and applications | Record the selected C compiler/linker/builtins, headers/CRT/libc, platform SDK and actual application linkage for each Linux/macOS/Windows architecture. Distinguish tool-host dependencies from code shipped in an application. |
| Optional references and legacy providers | Keep GNU/SDCC/emulator/oracle choices explicit, with their actual GPL/copyleft or other terms and notices. No implicit fallback or unlabelled inclusion in the normal production package. |

Normal production selections continue to require qualified permissive
providers and payloads, such as components under MIT/BSD/Apache-family terms.
Preserve each component's exact licence and attribution; that shorthand is
not a replacement for the existing notice files. Review installed host-tool,
platform SDK and OS-runtime boundaries explicitly. A passing application
does not settle its compiler's dynamic dependency closure.

SC04/SC05/SC07 acceptance for the
[desktop and EM delivery milestone](ack-em-roadmap.md#integrated-em44-and-desktop-delivery):

- [ ] Extend the inventory/validators for the chosen ACK stages and the
      separately shipped SDK, runner and application products, including
      generated/link-selected runtime material and source/rebuild provenance.
- [ ] Fail verification on omitted providers, unlisted runtime objects,
      licence/notice drift or an optional reference entering a normal package.
      Prove normal builds fail clearly when a selected provider is absent.
- [ ] Verify the exact extracted/relocated release and sample output against
      the inventory, payload hashes and source-bound execution receipt.
      Preserve optional/reference variants and their independent checks.
- [ ] Keep installed-tool runtime closure, linked SDK attribution and any
      unresolved rights/distribution question visible. Do not mark package-wide
      `defaultPayloadPolicySatisfied` true merely because ACK, LLVM or Cowgol
      supplies a permissive top-level notice.

The [commercial distribution work](ack-em-roadmap.md#commercial-distribution-work) tracks the general Cgen Wasm notice repair, the reduced external-EM package, and board-specific provider replacements. Audit the shipped SDK archives and the particular objects selected in a final application separately.

### Existing production routes

The following table retains the existing routes and their actual providers.

| Path | Current provider or selection | Disposition and remaining scope |
| --- | --- | --- |
| Native CP/M 8080 and Z80 | Owned `cowasm8080` / `cowasmz80`; BSD Cowgol runtime | Already the normal native route. Keep explicit zmac comparisons separate. |
| Portable CP/M compiler package | Seven owned compiler tools; zmac tool/parser/notices are absent from the default package | `--include-zmac-reference` explicitly builds the separate reference variant and entry point. Linked SDK attribution remains open. |
| DOS CLI, native graph and DOS compiler distribution | NASM followed by the original checked MZ image driver | Normal route no longer needs DJLINK; `--dos-linker djlink` remains explicit. The owned producer covers the maintained near-code/near-data format. |
| PDP-11 and Fuzix 6303 image production | Owned assemblers and Cowgol runtime | Preserve. Apout and the GPL 6303 emulator are execution references, not image-production inputs. |
| Amiga CP/M image layout | Owned BSD layout and checked driver; external GNU MiNT assembler/linker | Historical unlicensed layout is already out of production. GNU target is excluded from the normal aggregate and remains explicit. |
| Linux i386 | Clang integrated assembler and LLD, followed by checked static ELF32 publication | Explicit target/check/full route; no C library in generated executables. `COWGOL_LX386_PROVIDER=gnu` retains the GNU reference. The [provider contract](lx386-llvm.md) separates native qualification from browser packaging and installed LLVM runtime closure. |
| Linux ARM/Thumb-2 | Clang integrated assembler and LLD, followed by checked static ARM EABI5 publication | Explicit target/check/full route, with the existing A32 entry and Thumb-2 syscall runtime. `COWGOL_LXTHUMB2_PROVIDER=gnu` retains the GNU reference. The [provider contract](lxthumb2-llvm.md) keeps native qualification, browser packaging and installed LLVM runtime closure separate. |
| Linux m68k/PPC and Atari/MiNT paths | External GNU assembler/linker | These routes are explicit through target/check/full requests, excluded from the normal aggregate. Permissive replacements are not claimed. |
| BBC Tube and Eater image production | External 64tass | The current master selects this GPL-family assembler. [Eater #94](https://github.com/CrispStrobe/cowgol/pull/94) qualifies an explicit zlib-licensed ca65/ld65 route. [BBC #98](https://github.com/CrispStrobe/cowgol/pull/98) covers three distinct flat-binary backends. The [BBC disk target](core-build.md#build-the-bbc-tube-compiler-disk) now qualifies the opt-in ca65/ld65 route for the whole DFS image. The full reference build retains 64tass. The physical boot script also calls an external guest assembler. |
| AVR, RV32 and RP2040 | External GNU compiler/binutils; support runtime and startup | The [Noble AVR firmware bundles](avr-firmware-attribution.md) carry the map, object and member hashes, header and distributor notices, GPLv3 and the GCC runtime exception. The AVR catalog [identifies each selected runtime member](https://github.com/CrispStrobe/cowgol/pull/91). [#93](https://github.com/CrispStrobe/cowgol/pull/93) removes two console objects. [#96](https://github.com/CrispStrobe/cowgol/pull/96) documents the shared-heap requirement that retains the Uno/Nano allocator. [#92](https://github.com/CrispStrobe/cowgol/pull/92) qualifies explicit LLVM/compiler-rt paths for RV32 and RP2040. |
| STC89C52RC | SDCC suite/runtime on the catalog route, ACK `stc89` on the opt-in native EM22 route | The [ACK firmware inventory](../reports/stc89-ack-20261204/native-profile/link-inputs.json) identifies two linked startup objects and 68 selected archive members for the catalog example. The frame-planning pass needed two more members. Rebuilding all 72 inputs and relinking reproduced the HEX file. The [download](../reports/stc89-ack-20261204/native-profile/README.md) includes Cowgol's and ACK's original notices. Other programs need their own link inventory. |
| Seven SDK boards | Arduino framework cores and other board SDK inputs | The core-based selections retain their notices and source/relinking material. [#85](https://github.com/CrispStrobe/cowgol/pull/85) adds a direct Blue Pill profile with no runtime archive. Physical-board qualification and six other board implementations remain open. |
| Normal C host/bootstrap and C artifacts | `scripts/build-native.py` and `scripts/compile.py` select `host-cc.py`: Clang, LLD, static musl and compiler-rt; the direct graph selects `llvm-ar` | Bounded Linux x86_64/aarch64 profile; actual execution evidence is host-specific. Explicit compiler overrides retain their real provider/runtime terms. |
| Installed host-tool runtime | Python/Ninja/LLVM/Lua and the POSIX shell still use their installed distribution libraries | The qualified Debian tools include dynamic glibc/libstdc++/libgcc dependencies. Replacing the selected compiler executable does not establish a permissive transitive host-tool runtime closure. |
| Explicit legacy host entry points | Make retains `CC=gcc`, `CXX=g++`, `AR=ar` | These defaults and explicit alternate compiler providers remain recorded and independently checked. |
| Application/general compiler WASM | Emscripten/LLVM plus runtime material | The three catalog packages carry pinned notices and per-module link inventories. The 40 SDK input mappings and exact sample selections are checked against SDK 3.1.64; custom applications have their own link selections. |

The [four-host SDK download inspection](../reports/desktop-sdk-linkage-20261204/README.md) checked all 16 actual tool executables in the original #76 rehearsal. The eight Linux executables are static. The eight macOS executables load only the system libSystem via dyld. Python and the final C compiler are external prerequisites.

The source for this table is the actual
[native declarations](../native_targets.py),
[catalog](brickwright-targets.json),
[retro driver](../scripts/compile-retro.py),
[CP/M package builder](../scripts/build-cpm-wasm-tools.py), and the drivers
named in each catalog row. A target selection and a provider selection are
different facts: making a target explicit does not establish that its output
contains only permissive runtime code.

### Normal aggregate and CP/M package contract

Bare `python3 scripts/build-native.py`, its `all` goal and its `production`
goal select the normal production profile. The retained Make commands are
explicit legacy host entry points, even when they request that same target
profile. The configured target allowlist is `ncgen`, `nncgen`, `ncpm`, `ncpmz`,
`unixv7`, `bk10dx`, `fuzix6303` and `msdos`; DOS still requires NASM to be
available. Reference executors and tests require an explicit full/reference or
check request. The source-absent cases in
[test_selected_build.py](../tests/test_selected_build.py) verify actual build
graph isolation and preserve normal artifacts when an explicitly requested
reference is unavailable.

The default CP/M distribution contains **25 payload files** plus its outer
manifest and **20 prepared inputs**. Both assembler defaults are owned and
the default adapter imports only the seven owned tool modules. An explicit
zmac request requires the reference entry point or an explicitly supplied
factory; there is no fallback. The trusted
[package contract](../scripts/cpm-wasm-components.py) defines both variants,
including their file sets, prepared sources, notices and assembler selection.
The verifier checks those contracts, exact archive membership and copied bytes
against the source checkout. A production verification gate selects the
production variant independently of the artifact's own label.

The initial combined local package at `7a3c8714` had 602 original source
inputs. That is a historical build count, not a constant: later scripts and
tests change the source inventory. Generated executable authenticity requires
the recorded reconstruction and execution gates, not just manifest hashes.

### SDK boards: linked code, not just a build executable

The seven paths in [boards.json](../rt/embedded/boards.json) select the Arduino
framework. The actual host adapter includes that framework. The maintained
[SDK notice index](../rt/embedded/THIRD_PARTY.md) identifies these LGPL cores:

| Catalog target | Platform pin | Selected board | Linked core family |
| --- | --- | --- | --- |
| `microbit-v2` | `nordicnrf52@10.9.0` | `bbcmicrobit_v2` | Arduino nRF5 |
| `stm32` | `ststm32@19.5.0` | `bluepill_f103c8` | Arduino STM32 |
| `pybadge` | `atmelsam@8.3.0` | `adafruit_pybadge_m4` | Adafruit Arduino SAMD |
| `esp8266` | `espressif8266@4.2.1` | `nodemcuv2` | Arduino ESP8266 |
| `esp32` | `espressif32@6.12.0` | `esp32dev` | Arduino ESP32 |
| `esp32-c3` | `espressif32@6.12.0` | `esp32-c3-devkitm-1` | Arduino ESP32 |
| `esp32-s3` | `espressif32@6.12.0` | `esp32-s3-devkitc-1` | Arduino ESP32 |

These are real cross-build paths. Their existing host-boundary and firmware
checks do not establish physical-device execution or permissive licensing of
every linked object. Platform pins alone do not identify every transitive
framework/tool package. The direct Uno/Nano/Mega/ATmega168P profiles are
different: they use the repository's AVR runtime and AVR libc rather than
these Arduino SDK cores.

## References retained deliberately

| Component | Actual licence evidence | Allowed role |
| --- | --- | --- |
| Z80Ex | [Source notice](../third_party/z80ex/z80ex.c) and [GPLv2](../third_party/z80ex/COPYING) | CP/M executor and separately selected reference WASM package |
| emu2 | [Imported licence](../third_party/emu2/LICENSE) | DOS execution oracle |
| RC2014 6800/6303 core | [Upstream declaration](../third_party/rc2014emu/UPSTREAM.md), GPL3 | Fuzix runtime/CPU execution oracle |
| DJLINK | [GPL](../third_party/djlink/copying) plus [additional grant](../third_party/djlink/copying.dj) | Explicit legacy linker and comparison; absent from the normal DOS provider |
| zmac | [Preserved provenance and notices](../third_party/zmac/NOTICE.zmac) | Explicit assembler/reference package; unresolved contributor authority stays visible |
| Historical Amiga layout | [Scoped component disposition](amigacpm-image-components.json) | Compatibility research only; already replaced in production |
| General Musashi 68040/FPU/PMMU | [Legacy SoftFloat terms](../third_party/musashi/softfloat/README.txt) and [PMMU attribution](../third_party/musashi/m68kmmu.h) | Separate optional reference; excluded from the maintained 68000 source profile |
| SjASMPlus and uz80as | [Pinned source assessment](assembler-oracles-20261201.md) | Qualified external native oracles; neither is a production-provider replacement |

The [RC2014 provenance record](../third_party/rc2014emu/UPSTREAM.md) links
the matched 6800 sources, the original Cowgol GPL3 declaration and Cowgol's
later corrections. The reference carries EmulatorKit's [verbatim GPLv3
text](../third_party/rc2014emu/COPYING). The inventory checks both notice
files by digest.

Historical qualification archives under `reports/` retain their original
sources, binaries, notices and producing revisions. They are evidence/reference
artifacts, not the current default production package. Their existence is not
a reason to erase tested history or move reference executors into production.

## Generated files and licence exceptions

**Bison:** zmac's prepared parser contains the
[Bison exception](../third_party/zmac/COPYING.bison). It permits a larger
non-parser-generator work to use other terms. It does not establish rights to
zmac's grammar or earlier contributions. Bison's executable is not included in
that package. Treating every `GPL` string as prohibited shipped code would
misclassify this exception; stripping the notice would also be incorrect.

**GCC and SDCC runtimes:** a GPL compiler executable and a runtime object with
a linking exception are separate components. The
[GCC runtime exception](https://www.gnu.org/licenses/gcc-exception-3.1.html)
and [SDCC runtime statement](https://sourceforge.net/p/sdcc/wiki/SDCC%20Library%20Licenses/)
permit specific combinations under their stated conditions. This inventory
does not assert that every installed runtime member carries the same terms.
The actual selected archive members and notices must accompany release evidence.

**Flex:** the [upstream notice](https://github.com/westes/flex/blob/master/COPYING)
permits use of its generated scanners independently of the generator's
copyright terms. The lexer input retains its own licence. Normal Newgen now
compiles the original [BSD scanner](../tools/newgen/lexer.c) directly;
`COWGOL_NEWGEN_LEXER=flex` retains explicit reference generation and its GNU m4
prerequisite. Lemon's imported generator/skeleton has a
[public-domain declaration](../third_party/lemon/LICENSE.md).

**Emscripten:** CP/M CI pins SDK **3.1.64**, emsdk commit
`0b3bcbc3b005cbb811d48e497eabcc6846d43001`. The
[SDK notice policy](../rt/cpm-wasm/sdk-notice-policy.json) binds the five reviewed
notices to Emscripten source commit
`a1fe3902bf73a3802eae0357d273d0e37ea79898`. Notice hashes are not a complete
linked-object source audit. Removing a reference assembler must not silently
change this remaining limit into blanket package clearance.

The general Cgen tool bundle and the two catalog applications now ship the
Emscripten, musl and compiler-rt notices, the allocator attribution and the
Cowgol notice. The [pinned source map](../rt/cgen-wasm/sdk-link-sources.json)
records the upstream path, digest and applicable package notices for each
of the 40 distinct archive/member or startup-object identities across five
modules. In the pinned build each compiler stage selects 27 archive members.
The WASI console selects 31 plus `crt1.o`. The Brickwright canvas sample
selects three plus `crt1.o`. dlmalloc appears in the compiler stages and
the console sample. Neither application selects a C++ library member.

The package's `wasm-link-inputs.json` binds each module digest to the archives,
their selected members, startup objects and source records. The
[SDK check](../tests/brickwright-wasm/check_sdk_sources.py) resolves each member
through its upstream library recipe and checks the source bytes. These counts
describe linker selection, including inputs whose code may subsequently be
optimized away. The [generated JavaScript selection](../reports/general-wasm-20261204/README.md#source-selection-in-the-shipped-javascript)
binds all three shipped loader hashes to 57 selected library symbols, their 11
source files and 16 top-level or included template inputs. Of these 27 files,
26 have an explicit MIT header. For the remaining modularized postamble,
retain the shipped SDK licence. The trace precedes minification. Separate
CP/M, EM and ACK products require their own source and notice inventories.

**Source snapshots and payload archives:** `sourceInputs` records original
source while `sources.tar.gz` contains prepared compiler inputs. The normal
CP/M source snapshot now excludes unrelated third-party emulators and tools;
its third-party subset is Lemon and its tools subset is newgen. The reference
variant additionally includes zmac inputs. At the audit baseline zmac's parser
and C/C++ files really were shipped in the prepared archive; they are now
excluded from the production contract. A path in metadata is still distinct
from an archived source or linked runtime. Check archive membership, source
reconstruction and actual runtime/JS/WASM contents independently.

## Host build infrastructure

The normal source-build command is:

```sh
python3 scripts/build-native.py
```

The [direct driver](../scripts/build-native.py) generates the existing graph
and invokes Ninja without GNU Make. Its `default_providers()` function feeds
the actual command selection and the inventory checker. Compiler drivers use
that entry point by default through
[the shared helper](../scripts/compile.py); an explicit `MAKE` or `--make`
selection retains the legacy route.

| Normal stage | Selected implementation | Remaining qualification boundary |
| --- | --- | --- |
| Build graph and execution | Python, owned AB graph and Ninja | Installed interpreter/executor and POSIX shell dependencies are platform inputs. |
| Native C tools and applications | [Clang/LLD driver](../scripts/host-cc.py), musl CRT/static libc, LLVM compiler-rt builtins | Driver verifies ELF machine/type and rejects dynamic interpreter/dependency segments before publication. Linux x86_64/aarch64 are declared profiles; evidence for one architecture does not qualify the other. |
| Native archives | `llvm-ar` | Explicit `AR`/`HOSTAR` providers must retain their own attribution. |
| Newgen preprocessing and scanning | [Original bounded preprocessor](../scripts/preprocess-newgen.py) and [original scanner](../tools/newgen/lexer.c) | Explicit `COWGOL_NG_PREPROCESSOR=gpp` and `COWGOL_NEWGEN_LEXER=flex` are reference choices. |
| Parser and midcode generation | Existing public-domain Lemon and Lua scripts | Lua's installed runtime and retained per-file notices remain separate inputs. |
| Filesystem operations and quiet command execution | [Owned bounded helpers](../scripts/build-host-tools.py) | These implement required graph operations, not general replacements for every system command. |
| Package source identity and dirty-state metadata | [Local Dulwich reader](../scripts/repository_metadata.py), selecting its Apache licence option | Version and wheel hashes are pinned in [requirements-build.txt](../requirements-build.txt); urllib3 and conditional typing_extensions notices are retained. The reader does not spawn Git or execute hooks. |

The [lexer qualification](../tests/test_newgen_lexer.py) compares independent
expected tokens and all sixteen maintained backend generators against an
explicit Flex reference. The thirty-two complete generated backend files
match. Numeric EOF handling and malformed/unterminated input rejection are
separate repaired behaviors; this is not an all-input identity assertion.
The [host C controls](../tests/test_host_cc.py) and
[direct-build controls](../tests/test_permissive_native_build.py) exercise the
selected providers, output preservation and source/graph boundaries. Local
results retain their actual source/toolchain identity; later hosted results
must establish their own completed gate.

**The installed host-tool runtime closure is still open.** In the qualified
Debian environment, Clang/LLVM and Python executables still dynamically load
system libraries, including glibc, libstdc++ or libgcc according to the
individual executable. Ninja, Lua and `/bin/sh` likewise retain their installed
runtime inputs. Those dependencies are distinct from the static musl and
compiler-rt linked into Cowgol's produced native C executables. The latter
result does not establish that running the complete development environment
uses no GPL/LGPL material. The JSON deliberately retains
`hostToolRuntimeClosureComplete: false`.

[Makefile](../Makefile) and [build/ab.mk](../build/ab.mk) remain explicit legacy
entry points with their GNU Make/GCC/G++/`ar` defaults. Other host operating
systems and C++ reference builds use explicitly selected providers. GPP's
[LGPL terms](https://github.com/logological/gpp/blob/master/src/gpp.c), Flex's
notices and GNU m4's role remain recorded for reference builds. Existing GNU,
SDCC, 64tass and LGPL SDK paths retain their separately declared optional
status. None of these changes completes linked SDK attribution or changes
`defaultPayloadPolicySatisfied` from false.

## Keeping this inventory current

The JSON records evidence paths, component roles, licence-file hashes, native
dependency declarations, artifact selectors and SDK pins. A successful coverage
check must mean that every actual target is mapped and its recorded selector
still matches the source; it must not mean that all licences are permissive.

Run the coverage check from a full checkout:

```sh
python3 scripts/verify-production-dependencies.py
python3 tests/test_production_dependencies.py -v
```

The checker reads actual native metadata, the configured normal target
allowlist, the direct driver's consumed provider defaults, the convenience
C driver's argument defaults, the actual Clang/LLD and Newgen selectors, the
retained legacy Make defaults, the catalog, the C driver's declared AVR
profiles, SDK board selectors and both CP/M variant contracts. It binds the
Dulwich reader's version requirement and the pinned dependency file. It also
verifies the retained licence-evidence digests. It rejects unmapped targets,
missing components, stale declarations, SDK selection or package drift, and
copyleft/reference providers inserted into a normal native component list.
Its 25 methods include omitted native/artifact rows, an LGPL core hidden from
firmware, a legacy target falsely labelled normal, a prepared reference source
inserted into production, changed real provider source defaults, lost musl or
compiler-rt mappings, stale metadata pins and an installed runtime closure
falsely labelled complete. Ambient `CC`/`HOSTCC`/`MAKE` overrides do not change
the configured-default audit. It performs no compiler/tool execution,
downloaded-code execution or text-only GPL scan.

When a provider changes, update the affected native and artifact component
lists, its selection mode, package contract and qualification link together.
Keep optional references and legacy paths labelled explicitly. A missing
component, a newly unmapped target, changed board framework, or normal-package
reference residue requires review before publication.

Concrete qualification belongs with each implementation: source-absent builds,
independent image validation, preserved outputs after failure, actual program
execution, package-member inspection and prepared-source reconstruction. This
inventory supplies coverage and provenance, not substitute compiler results.
