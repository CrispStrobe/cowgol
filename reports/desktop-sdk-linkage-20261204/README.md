# Libraries used by the tools in the four native SDK downloads

All four original [#76 producer artifacts](https://github.com/CrispStrobe/cowgol/actions/runs/47308764833)
were fetched and their outer SHA-256 values checked against GitHub. Within
each artifact the two independently assembled SDK ZIPs were byte-identical.
The manifests identify clean producer `6f41aa07194bb17e39d04606629bfb963e0d96f1`
and tree `6efa18e3cca0de7ebca8242484368cf1c98c5fab`. These packages are a
rehearsal for the accepted-source release.

| Original SDKs | Four actual tools in each SDK | Runtime notices and external prerequisites |
| --- | --- | --- |
| Linux x86-64 and AArch64 | The eight ELF64 frontend, backend, linker and wrapper executables each have zero `PT_INTERP`, `PT_DYNAMIC` or `DT_NEEDED` entries. | Cowgol, musl and compiler-rt notices ship inside each ZIP. The launcher uses external Python 3.10+ and the selected external Clang/LLD/static-musl provider for native application builds. |
| macOS Intel and Apple Silicon | The eight Mach-O executables each name `/usr/lib/dyld` as the dynamic loader and `/usr/lib/libSystem.B.dylib` as their sole dynamic library. | The SDK includes the Cowgol notice. The system library comes from macOS. The launcher uses external Python 3.10+ and Apple Clang for native application builds. |

The [four-host receipt](four-host-linkage.json) binds each executable's size
and SHA-256 to the inner SDK hash, original Actions artifact ID and outer
ZIP hash. To repeat the ELF inspection, run `readelf -W -l -d` on each
`libexec/` file. On macOS use `otool -L` and `otool -l` on those files
to inspect the dependency and dynamic-loader commands.

The installed runtimes of the external Python, compilers and linkers have
their own distribution boundary. Each original SDK manifest retains
`defaultPayloadPolicySatisfied: false`. Repeat the check on the four original
artifacts from the final accepted producer before publication.
