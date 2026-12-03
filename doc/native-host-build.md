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

The implementation supports Linux x86_64/aarch64. Local execution evidence is
Linux x86_64; an architecture declaration is not an executed qualification.
Other hosts keep explicit compiler overrides. No target ID is removed.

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
