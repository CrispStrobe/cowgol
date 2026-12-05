# Direct native builds

The normal compiler-source entry point is:

```sh
python3 scripts/build-native.py -j2
```

It drives the existing AB graph through Python and Ninja. The normal C
provider is Clang's integrated assembler, LLD, LLVM compiler-rt builtins and
static musl. LLVM `ar`, Lua and the repository's original Newgen lexer,
preprocessor and small build helpers complete the native build route.
Normal artifact metadata reads use pinned Dulwich under its Apache-2.0 option.

The implementation supports Linux x86_64/aarch64. The normal native workflow
has separate x86_64 and AArch64 build/run cohorts. The
[source-checked AArch64 result](../reports/desktop-native-20261203/qualification/arm64-hosted/audit.json)
records an actual successful native run for tree `1f106144`, alongside local
x86_64 qualification. The [desktop SDK](desktop-sdk.md) implements packaging
and separate extraction/relocation gates for Linux and explicit native Apple
Clang hosts; successful host-specific receipts and release publication remain
separate gates. Other hosts keep explicit compiler overrides. No target
ID is removed.

### Buffered output failures

The Cgen file runtime checks the full `pwrite` result and reports a retained
buffered-write failure from `FCBClose`, even when closing the descriptor
succeeds. The descriptor is still closed, and a real host close errno takes
priority. The shared buffer remains marked failed; opening a fresh FCB provides
recovery. Bytes already written to the filesystem are not rolled back.

All four checked-in compiler bootstraps include this runtime repair. The
[source-bound continuation](../reports/cgen-close-repair-20261203/README.md)
records actual three-byte truncated outputs rejected by the frontend, backend,
linker and wrapper, independent service faults, recovery and fixed-point
regeneration. Run the required POSIX regression with
`python3 tests/test_cgen_file_runtime.py -v`; it uses the normal host provider
unless `HOSTCC` explicitly selects a reference compiler. This direct-stage
contract is separate from the drivers' existing staged publication guarantees.

## Desktop host and application matrix

The following is the 3 December 2026 delivery baseline. A native Cowgol
compiler host, a generated native Cgen application, a full-EM interpreter
running a Cowgol image, and a Wasm-hosted compiler/application are separate
products. The [approved delivery milestone](ack-em-roadmap.md#integrated-em44-and-desktop-delivery)
owns their remaining implementation and package gates under the existing
SC/EM/W64 IDs. No published native desktop release matrix is claimed here.

| Host | Native Cowgol tools and Cgen applications | Cowgol EM execution on this host | Portable Wasm evidence | Delivery work |
| --- | --- | --- | --- | --- |
| Linux x86-64 | Normal Clang/LLD/static-musl route is implemented and executed in CI. | EM44 full interpreter and Linux i386 under QEMU are exercised; the i386 program is a 32-bit target output. | Node and desktop-browser page/worker cohorts exist. | Package the qualified tools, runtime and runner; extract, relocate and compile/run a sample from the released bytes. |
| Linux AArch64 | Native `linux-native-arm64` passed on `ubuntu-24.04-arm` for frozen tree `1f106144`; the downloaded source/provider-bound artifact passes independent audit. | No dedicated Cowgol EM host cohort recorded here. | Native AArch64 execution is established; portable-host packages retain their own gates. | Qualify an extracted/relocated SDK, then publish versioned AArch64 binaries. |
| macOS Intel x64 | Explicit `CC=cc`/`HOSTCC=cc` compatibility builds run compiler/bootstrap and generated native C tests. | No dedicated Cowgol EM host cohort recorded here. | Node on `macos-15-intel` is exercised. | Preserve existing execution; qualify extracted/relocated SDK and application distributions with the selected SDK/runtime. |
| macOS ARM64 / Apple Silicon | Dedicated native Apple Clang Cgen cohort checks actual host, four fixed points, all native fixtures and Mach-O/runtime; qualification requires its actual receipt. | Planned EM host qualification. | No Apple Silicon/Safari device qualification inferred from Linux WebKit or Intel Node. | Complete the native ARM64 and extracted/relocated SDK gates, then versioned publication. |
| Windows x64 | Clang 19.1.5 built and ran four AMD64 PE32+ stages on Windows 10.0.20348 at `a9a11bc8`, including compilation after relocation. [Native receipt](https://github.com/CrispStrobe/cowgol/blob/ac0478ba5299c377caabf6fc5a51f8b047453197/reports/windows-x64-cgen-20261204/windows-cgen-x64.json) | Planned EM host qualification. | Node on `windows-latest` is exercised for existing Wasm packages. | The combined STC89/BBC checkout passed the [native Windows gate](https://github.com/CrispStrobe/cowgol/actions/runs/47439838068/job/145414365656). Both [original-source generations](../reports/windows-cgen-fixed-points-20261205/README.md) reproduced the committed compiler C. The [downloadable SDK and native receipts](../reports/windows-sdk-20261205/README.md) record compilation and execution through the packaged driver before and after relocation. Native ARM64 has a separate gate. |
| Windows ARM64 | Separate native provider/ABI/runtime work; x64 or emulated tests do not establish native support. | Planned host qualification. | No ARM64 result inferred from the current Windows runner. | Follow Windows x64 with an actual ARM64 package and native execution cohort. |

Source contracts: [host compiler](../scripts/host-cc.py),
[normal native CI](../.github/workflows/permissive-native.yml),
[desktop Cgen/SDK CI](../.github/workflows/desktop-cgen.yml),
[Linux/Intel macOS compiler reproduction](../.github/workflows/source-reproducibility.yml),
[portable CP/M package](../.github/workflows/wasm-cpm-board.yml) and
[application host](../.github/workflows/wasm-application-host.yml). The
[EM44 guide](ack-em-backend.md) defines its actual model and native output.
Exact receipts remain authoritative for the source and host they exercised.

### Native Linux architecture gates

The normal workflow retains the `linux-native` x86_64 check and adds
`linux-native-arm64` on the native `ubuntu-24.04-arm` runner. Both execute
the same provider/generator controls, isolated production build, host fixtures,
application/artifact tests, bootstrap publication and Cgen file-error tests.
The configured architecture must match the observed Linux machine, Actions
runner architecture and selected Clang/LLD/static-musl provider. A wrong host
fails before qualification; configuring the runner alone supplies no pass.

Artifacts are named `direct-native-linux-x86_64-evidence` and
`direct-native-linux-aarch64-evidence`. They retain `native-host.json` with
the source commit, actual host and content-bound provider/runtime description,
and the integration receipt repeats host/provider identities alongside the
copied-source inventories, command logs and per-cohort toolchain records.
Each architecture needs its own successful source-bound result. These are
build/run receipts; desktop SDK extraction, relocation and release publication
remain separate delivery gates. Apple Silicon remains a separate planned
native Cgen cohort in the desktop workflow. See [SDK qualification](desktop-sdk.md#qualification-and-publication)
for its actual source-build and extracted-package acceptance contract.

The 3 December 2026 AArch64 result is job `144368737988` in run `47138930394`.
Its clean tested checkout is preview `fd900577`, with the same tree as frozen
implementation `6ebaaa29`. All 127 unittest methods pass, including all five
native integration methods. The artifact independently retains 46 host fixture
executions, 48 production-image hashes, 20 static AArch64 ELF inspections and
746 matching source-input hashes in each of five cohorts. The
[qualification record](../reports/desktop-native-20261203/qualification/README.md)
retains the original ZIP, full log, provider identities and audit procedure.

### Desktop delivery sequence and acceptance

This work extends SC01/SC04/SC05/SC07/SC08; it does not introduce another
backend or replace the current language runtime.

1. Keep Linux x86-64, Linux AArch64 and Intel macOS passing. Qualify
   Apple Silicon using the existing Cgen frontend/backend and a named native
   C provider. The normal wrapper remains Linux-only until another provider
   contract is implemented; explicit compatibility commands retain their
   actual dependency terms.
2. Select a Windows x64 C compiler/SDK/runtime contract and test the actual
   generated C, executable ABI, filesystem/console behavior and process
   boundaries. Windows ARM64 is a later separate gate. A `.wasm` application
   running in Node does not satisfy native `.exe` delivery.
3. Package the compiler tools/headers/runtime and useful sample sources;
   build and execute samples with the extracted SDK after hiding the original
   checkout and staging directories. Repeat after relocation and exercise
   missing/wrong providers, runtime mismatch and failed-output preservation.
4. Publish durable, immutable versioned artifacts with source/provider/runtime
   identities, checksums, actual licences/notices, host prerequisites and
   extraction/install instructions. Record compiler SDKs, sample native
   applications, full-EM runners and Wasm payloads separately. CI uploads
   remain evidence until the release bytes pass those product gates.

Cgen can already produce a native 64-bit application through a suitable host
C compiler. These desktop releases therefore do not wait for ACK's W64-3
backends. Exact integer semantics, EM word/pointer/address models, operating
system ABI and native instruction set remain distinct qualifications.
Follow-on Linux RV64, FreeBSD or RP2350 work needs a named workload and the
[platform acceptance scope](ack-em-roadmap.md#add-further-platforms-selectively).

## Prerequisites and entry points

For a Debian/Ubuntu installation, the direct build uses `python3`, `clang`,
`lld`, `llvm`, `libclang-rt-dev`, `musl-dev`, `ninja-build`, `lua5.4`, and `nasm`.
The package/version identities actually exercised belong in the qualification
receipt. A differently installed compiler may need the matching compiler-rt
development package; a missing runtime is an error, never a fallback to GCC,
GNU ld, libgcc or the system C library.

Install `requirements-build.txt` into the Python environment used for artifact
creation. Its packages and hashes are pinned. The standalone C driver does
not require the metadata package until a source-tracked distribution is built.

| Request | Command | Scope |
| --- | --- | --- |
| Normal aggregate | `python3 scripts/build-native.py -j2` | Eight configured native toolchains and their production images; NASM is required for DOS |
| Core compiler and native fixtures | `python3 scripts/build-native.py core` | Current compiler generation and 46 host fixtures; the explicit test harness also uses timeout/diff |
| Bootstrap candidates | `python3 scripts/build-native.py bootstrap-candidates` | Build all four C bootstrap candidates without publishing them |
| Bootstrap publication | `python3 scripts/regenerate-bootstrap.py` | Build candidates, then validate/publish the complete set; `update-bootstrap.sh` remains a wrapper |
| Selected images | `python3 scripts/build-native.py target/ncpm target/ncpmz` | Only those targets' declared image dependencies |
| Linux i386 images | `python3 scripts/build-native.py target/lx386` | Explicit checked LLVM ELF32 route; [provider contract](lx386-llvm.md) |
| CP/M package sources | `python3 scripts/build-native.py cpm-package-inputs` | Seven native compiler stages and two CP/M runtime inputs |
| Host artifact | `python3 scripts/build-brickwright.py --target cgen-host` | C, static native program, notices and manifest |

`all` and `production` are aliases of the normal aggregate. `--generate-only`
constructs the selected graph without executing its commands. `--objdir` accepts
an in-checkout relative directory without spaces or Ninja metacharacters;
the checkout's own path may contain spaces. Raw compiler file goals used by
the retro driver do not acquire an unrelated NASM requirement.

The graph is regenerated from current metadata on every request. Its Python
cache path binds graph source contents, including edits that preserve size
and timestamps. A saved host receipt fingerprints provider executables,
runtime inputs and header trees; command rules depend on that receipt.
Changing a tool, provider or generator selection invalidates the corresponding
build. Failed graph generation returns failure before Ninja executes and
leaves previously published programs intact.

Explicit `CC`, `HOSTCC`, `CXX` and `HOSTCXX` selections participate in that
receipt too. It records the resolved executable and literal file arguments,
including named wrapper scripts. Replacing those bytes invalidates the build
even when the path, size and timestamp stay unchanged. Optional C++ providers
are recorded without executing them or requiring them for a C-only goal.
This does not inventory arbitrary files or libraries loaded inside a wrapper.

The cached C bootstrap used by `scripts/compile.py` and the target drivers
uses the same executable/file-argument identities. `HOSTCC` or
`--bootstrap-cc` selects that provider; `CC`/`--cc` still selects the final
application compiler independently. Changed or missing bootstrap providers
invalidate the cached success. A failing replacement preserves prior bootstrap
programs and their successful stamps; an unchanged provider keeps the cache.

Direct owned DOS image builds also bind the selected `NASM` executable and
its contents. `NASM` is one literal executable path, including spaces, rather
than a shell command. The normal aggregate, selected DOS goals and raw DOS
image goals honor that same selection. Core, CP/M and unrelated raw compiler
stages do not acquire a NASM requirement. The optional DJLINK reference
fixtures retain their existing assembler invocation contract.

## Explicit compatibility and reference routes

GNU Make and the retained external tools remain available when selected:

```sh
# Existing system-compiler compatibility route, including macOS.
HOSTCC=cc CC=cc python3 scripts/compile.py examples/helloworld.cow -o .obj/hello

# Legacy native/reference graph; use MAKE=gmake on hosts that require it.
MAKE=make HOSTCC=cc CC=cc CXX=c++ python3 scripts/compile-retro.py \
  examples/helloworld.cow --target cpmz80 -o .obj/hello.com
make full

# Independent generator references remain explicit.
COWGOL_NEWGEN_LEXER=flex COWGOL_NG_PREPROCESSOR=gpp make core
```

`CC`, `HOSTCC`, `AR`, `HOSTAR`, `CXX` and `HOSTCXX` select explicit provider
contracts. The direct driver does not silently select a C++ runtime for the
normal C build; a C++ reference build requires an explicit provider. Existing
cross-platform/reference workflows select their compatibility providers, while
the separate direct-native workflow tests normal defaults. The Linux CP/M WASM
producer also exercises the normal source-generation route; its zmac comparison
package uses the explicitly selected legacy route.

`COWGOL_CLANG`, `COWGOL_LLD`, `COWGOL_MUSL_ROOT` and `COWGOL_COMPILER_RT`
select an installed LLVM/musl toolchain. The compiler/linker settings accept
one executable each. Use the caller's `CC`/`--cc` override for a different
compiler contract. The normal wrapper rejects forwarded/configuration options,
secondary outputs and output aliases before invoking Clang, validates ELF
architecture/static linkage, and publishes only a successful staged result.

Response-file tokens are also rejected when supplied as option values, such as
`-I @arguments.rsp`: Clang would expand them before parsing the include option.
Literal joined paths such as `-I@headers` remain valid. An explicit `-x c`
supports extensionless C input; the wrapper restores ordinary file-type
handling before adding its runtime objects and archives.

## Evidence and remaining boundaries

[The continuation report](../reports/permissive-host-20261202/README.md)
records exact source identities, successful checks, failed attempts and
remaining hosted gates. The focused Newgen comparison covers all 16 maintained
backend roots and both complete generated files per backend. The owned scanner
has separately tested strict handling of malformed inputs and a final integer
at EOF; those corrections do not change maintained backend output.

The source-absence integration test builds with Makefiles and optional
reference trees removed. Discoverable refusal witnesses prove that normal
build subprocesses do not invoke Make, GCC, GNU binutils, GPP, chronic,
Flex/m4, Git or the replaced GNU filesystem utilities. It also executes host
programs, independently inspects static ELF outputs, and checks failure
preservation and recovery after same-size/timestamp metadata edits.

These are bounded build/provider results. The distro LLVM and Python binaries
used for local qualification still depend on system shared libraries, including
copyleft libraries. This work does not establish a wholly permissive transitive
runtime for every developer tool. Linked SDK attribution, optional target
providers, full portable package disposition, macOS/default-host replacement,
other host architectures and physical-device qualification remain separate.
The repository's package-wide `defaultPayloadPolicySatisfied` remains false.


## Windows x64 Cgen bootstrap

Use an x64 Visual Studio developer shell with the Windows SDK, Universal CRT,
MSVC-target LLVM Clang on PATH, and Python 3. From the repository root:

```powershell
python scripts/compile.py --bootstrap-cc clang --cc clang examples/helloworld.cow -o hello.exe
.\hello.exe
```

The driver builds `cowfe.exe`, `cowbe.exe` and `cowlink.exe` in its bootstrap
cache and uses them to compile the supplied Cowgol source. Supply
`--build-dir` to select a different cache. The separate wrapper
`cowwrap.exe` builds from `bootstrap/cowwrap.bootstrap.c` with the same
compiler flags and the `rt/cgen` include directory.

Windows startup converts wide arguments to UTF-8. File paths use the
Unicode Windows API. Read and update modes require an existing file, and
output mode creates or truncates it. Each buffered transfer carries its own
unsigned 32-bit file offset and returns the actual byte count. The runtime
preserves LF, Ctrl-Z and high bytes in files and redirected standard streams.
The wrapper accepts both LF and CRLF source lines.

Run the native check in that same shell:

```powershell
python tests/qualify_windows_cgen.py --output windows-x64.json
```

The check inspects the PE headers, exercises the compiler and file-error
paths, removes the original build directory, and compiles and runs a second
program with the relocated stages. The receipt identifies the actual Windows
host, compiler and executables.

To reproduce the compiler from its original sources, use a clean checkout
with LF line endings, Python 3.10 or later and Lua 5.4 on PATH. On an existing
Windows machine, a fresh clone can select the required line endings with
`git clone -c core.autocrlf=false`. From the x64 developer shell, choose a
fresh filename for the result.

```powershell
python scripts/qualify_cgen_fixed_points.py --cc clang --lua lua --output "$env:TEMP/cowgol-fixed-points-01.json"
```

The command rebuilds the parser, midcode and instruction-selection headers,
compiles four seed executables, then builds two successive generations from
Cowgol. It compares the eight generated C files with the exact committed
bootstrap bytes and uses the final tools to build and run the hello sample.
The JSON records the host, source tree, toolchain, hashes and sample output.
On Linux, the same command with `--rehearse` exercises the pipeline locally.
See the [Windows results](../reports/windows-cgen-fixed-points-20261205/README.md)
and the [desktop roadmap](ack-em-roadmap.md#independent-delivery-milestones).
