# Production and reference dependencies

## Policy and audit scope

The normal final-stage image providers and package contents must use qualified
permissive routes. Explicitly selected legacy build paths and independent
reference tools may use GPL/copyleft components. A reference executable must
not become an implicit production dependency or enter the normal shipped
package. Developer host tools and the selected host C runtime are recorded
separately below; they have not all been replaced.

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
CP/M package are now implemented and locally exercised. Final combined-source
and hosted qualification is recorded separately in the
[continuation evidence](../reports/production-policy-20261202/README.md).
The JSON retains the implementation checkpoints and the scope of each local
result. It does not turn a prior build into evidence for a later source tree.

## Production and distribution findings

| Path | Current provider or selection | Disposition and remaining scope |
| --- | --- | --- |
| Native CP/M 8080 and Z80 | Owned `cowasm8080` / `cowasmz80`; BSD Cowgol runtime | Already the normal native route. Keep explicit zmac comparisons separate. |
| Portable CP/M compiler package | Seven owned compiler tools; zmac tool/parser/notices are absent from the default package | `--include-zmac-reference` explicitly builds the separate reference variant and entry point. Linked SDK attribution remains open. |
| DOS CLI, native graph and DOS compiler distribution | NASM followed by the original checked MZ image driver | Normal route no longer needs DJLINK; `--dos-linker djlink` remains explicit. The owned producer covers the maintained near-code/near-data format. |
| PDP-11 and Fuzix 6303 image production | Owned assemblers and Cowgol runtime | Preserve. Apout and the GPL 6303 emulator are execution references, not image-production inputs. |
| Amiga CP/M image layout | Owned BSD layout and checked driver; external GNU MiNT assembler/linker | Historical unlicensed layout is already out of production. GNU target is excluded from the normal aggregate and remains explicit. |
| Linux ARM/i386/m68k/PPC and Atari/MiNT paths | External GNU assembler/linker | These routes are explicit through target/check/full requests, excluded from the normal aggregate. Permissive replacements are not claimed. |
| BBC Tube and Eater image production | External 64tass | This is an actual GPL-family assembler dependency, distinct from the permissive CPU reference. Keep an explicit legacy path until a replacement is qualified. |
| AVR, RV32 and RP2040 | External GNU compiler/binutils; support runtime and startup | Tool and linked-runtime terms are separate. Runtime exceptions do not turn GCC into a permissive compiler. |
| STC89C52RC | External SDCC suite and selected runtime | Separate the GPL compiler/assembler/linker from runtime linking exceptions; no replacement is claimed. |
| Seven SDK boards | Arduino framework cores and other board SDK inputs | These explicit board routes still link LGPL cores. They remain legacy SDK choices, with notices and source/relinking material; no permissive firmware closure is claimed. |
| C host/bootstrap | Make defaults are `CC=gcc`, `CXX=g++`, `AR=ar`; host C library is selected by the platform | These host dependencies remain. A compiler override or command called `cc` is not proof of permissive licensing. |
| Application/general compiler WASM | Emscripten/LLVM plus runtime material | Preserve the pinned toolchain and notices; complete per-object SDK attribution remains open. |

The source for this table is the actual
[native declarations](../native_targets.py),
[catalog](brickwright-targets.json),
[retro driver](../scripts/compile-retro.py),
[CP/M package builder](../scripts/build-cpm-wasm-tools.py), and the drivers
named in each catalog row. A target selection and a provider selection are
different facts: making a target explicit does not establish that its output
contains only permissive runtime code.

### Normal aggregate and CP/M package contract

Bare `make`, `make all` and `make production` select the production profile.
Its configured target allowlist is `ncgen`, `nncgen`, `ncpm`, `ncpmz`,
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

The RC2014 reference notice needs a separate repair: `COPYING` contains a
captured GitHub HTML page, while `UPSTREAM.md` points to missing `COPYING.md`.
The GPL3 declaration is retained; the malformed copy must not be used to
claim missing licence obligations or permission to relicense the core.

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
copyright terms. The lexer input retains its own licence. Lemon's imported
generator/skeleton has a [public-domain declaration](../third_party/lemon/LICENSE.md).

**Emscripten:** CP/M CI pins SDK **3.1.64**, emsdk commit
`0b3bcbc3b005cbb811d48e497eabcc6846d43001`. The
[SDK notice policy](../rt/cpm-wasm/sdk-notice-policy.json) binds the five reviewed
notices to Emscripten source commit
`a1fe3902bf73a3802eae0357d273d0e37ea79898`. Notice hashes are not a complete
linked-object source audit. Removing a reference assembler must not silently
change this remaining limit into blanket package clearance.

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

Original-source development builds still default to GCC/G++, `ar`, GNU Make
and GPP, with Flex, Lemon, Lua, Python and Ninja. [Makefile](../Makefile) records
the actual command defaults; [build/ab.mk](../build/ab.mk) explicitly
requires GNU Make 4; [newgen](../tools/newgen/build.py) invokes
[GPP](../build/gpp.py) and Flex. Current GPP is
[LGPL-3.0-or-later](https://github.com/logological/gpp/blob/master/src/gpp.c).
These programs are not bundled in the portable compiler package. Native host
executables also use the selected platform's C library, whose own terms may
be copyleft. This work does not claim that normal original-source builds
invoke no GPL/LGPL tools or that every host executable has a permissive linked
runtime. Those are remaining scope limits, even though the default DOS and
CP/M final-stage providers have changed.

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
allowlist, Make host-command defaults, the catalog, the C driver's declared
AVR profiles, SDK board selectors and both CP/M variant contracts. It also
verifies the retained licence-evidence digests. It rejects unmapped targets,
missing components, stale declarations, SDK selection or package drift, and
copyleft/reference providers inserted into a normal native component list.
Its 17 controls include omitted native/artifact rows, an LGPL core hidden from
firmware, a legacy target falsely labelled normal, a prepared reference source
inserted into production and a GCC default falsely relabelled Clang. It
performs no compiler build, downloaded-code execution or text-only GPL scan.

When a provider changes, update the affected native and artifact component
lists, its selection mode, package contract and qualification link together.
Keep optional references and legacy paths labelled explicitly. A missing
component, a newly unmapped target, changed board framework, or normal-package
reference residue requires review before publication.

Concrete qualification belongs with each implementation: source-absent builds,
independent image validation, preserved outputs after failure, actual program
execution, package-member inspection and prepared-source reconstruction. This
inventory supplies coverage and provenance, not substitute compiler results.
