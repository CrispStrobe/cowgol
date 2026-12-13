# Cowgol

Cowgol is a statically typed systems programming language for small machines.
The compiler targets retro computers, microcontrollers, desktop hosts and
WebAssembly. Cowgol uses explicit types and a statically allocated workspace.
The [language guide](doc/language.md) explains the syntax and the rules that
keep memory use predictable.

## Quick start

On Debian or Ubuntu, install Python 3 and the host C toolchain. From a checkout:

```sh
sudo apt-get install python3 clang lld libclang-rt-dev musl-dev
python3 scripts/compile.py examples/helloworld.cow -o .obj/hello
.obj/hello
```

The example prints `Hello, world!`. The driver builds and caches the Cowgol
bootstrap tools on first use. On a host with another C compiler, use the
[host toolchain setup](doc/native-host-build.md). Read the
[first-program walkthrough](doc/compilation-workflows.md#quick-start) to write
your own source or export C.

## Choose a compilation route

| I want to | Read |
| --- | --- |
| Run a program on my desktop or export C | [Host and portable C workflows](doc/compilation-workflows.md#quick-start) |
| Use the native compiler from an extracted SDK | [Download SDK 0.1.0 for Linux or macOS](https://github.com/CrispStrobe/cowgol/releases/tag/cowgol-sdk-v0.1.0) · [Build and use the Windows x64 SDK](doc/desktop-sdk.md#windows-x64-sdk) · [Use the SDK](doc/desktop-sdk.md#use-the-extracted-sdk) |
| Build a native machine program or microcontroller firmware | [Machine and board workflows](doc/compilation-workflows.md#programming-hardware-and-machines) |
| Generate EM for ACK to link | [EM22 backend](doc/ack-em22-backend.md) and [EM44 backend](doc/ack-em-backend.md) |
| Use the ACK or CrispLLVM compiler packages | [Supported combinations, pinned versions and build commands](doc/toolchain-integration.md) |
| Compile a Cowgol application to WebAssembly | [WebAssembly application workflows](doc/compilation-workflows.md#webassembly-applications) |
| Compile Cowgol in a browser | [Generate C](doc/compilation-workflows.md#run-the-cowgol-compiler-in-webassembly) or [build and run an EM22 or EM44 program](doc/ack-em-wasm.md) |
| Use Cowgol in Brickwright or reproduce its compiler assets | [Brickwright integration](doc/brickwright.md) and [artifact builds](doc/brickwright-builds.md) |
| Check the evidence for a particular target | [Target guides and qualification](doc/README.md#target-guides) |

The [documentation index](doc/README.md) also links the language, runtime and
toolchain references. Compiler contributors should start with the
[repository map and bootstrap procedure](doc/compilation-workflows.md#repository-map-and-contributing).

Cowgol was created by David Given and the [upstream contributors](https://github.com/davidgiven/cowgol).
The compiler is distributed under [BSD 2-Clause](COPYING).
Consult the [component notices](doc/credits-and-licenses.md)
when distributing tool or firmware bundles.
