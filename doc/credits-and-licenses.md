# Credits and licenses

Cowgol was created primarily by **David Given**, with contributions including [shattered](https://github.com/shattered)'s PDP-11 backend. The upstream language, compiler architecture and original targets are his and the upstream contributors' work. CrispStrobe develops the additional compiler corrections, runtime and machine ports, portability drivers, WebAssembly toolchain, typed host integration, validation and artifact infrastructure in this repository.

The [upstream repository](https://github.com/davidgiven/cowgol) and original history are retained as the foundation of this work.

Cowgol is distributed under the **BSD 2-Clause license** in [`COPYING`](../COPYING).
Retain its required notices when redistributing source or binaries. The RV32
startup and linker layout retain their separate
[MIT attribution](../rt/riscv32/LICENSE.startup) from the companion
[stc-compiler runtime](https://github.com/CrispStrobe/stc-compiler).

SDK board firmware links additional framework and toolchain components under
their own licenses. Exported projects and firmware bundles include SDK license
information; [the SDK notice index](../rt/embedded/THIRD_PARTY.md) links the
component sources and redistribution guidance.

The [production/reference inventory](production-dependencies.md)
describes the actual default provider selections, explicit legacy builds,
reference tools, linked runtimes and shipped package contents. Qualified
permissive providers are the normal direction; optional GPL/copyleft paths
remain explicitly selected. The default CP/M compiler package excludes zmac,
while its reference variant is separate. This does not close linked SDK
attribution, installed host-tool runtime dependencies or the package-wide
`defaultPayloadPolicySatisfied` result, which remains false.

The contents of `third_party/` have their own authors and license terms.
They are not all covered by Cowgol's BSD license; some components contain
GPL-licensed code. Consult the component notices for redistribution:

| Component | Notice or source |
| --- | --- |
| Historical Amiga CP/M-68k layout reference | [`third_party/amigacpm/`](../third_party/amigacpm), from [cpm68k-amiga](https://github.com/juollila/cpm68k-amiga); maintained builds use the [independently authored layout](amigacpm-image.md) |
| lib6502, by Ian Piumarta | [`COPYING.lib6502`](../third_party/lib6502/COPYING.lib6502) |
| zmac | [Component notice and same-release CC0 evidence](../third_party/zmac/NOTICE.zmac), [unchanged 1999 caution](../third_party/zmac/COPYING.publicdomain), [per-file inventory and distribution disposition](zmac-provenance-20261130.md) |
| Lemon parser generator | [`LICENSE.md`](../third_party/lemon/LICENSE.md) |
| apout PDP-11 emulator | [`COPYRIGHT`](../third_party/apout/COPYRIGHT) |
| RC2014 emulator components | [`third_party/rc2014emu/`](../third_party/rc2014emu) |
| emu2 DOS emulator | [`LICENSE`](../third_party/emu2/LICENSE) |
| djlink 16-bit linker | [`copying`](../third_party/djlink/copying) and [additional grants](../third_party/djlink/copying.dj) |
| Musashi 68000 emulator | [`readme.txt`](../third_party/musashi/readme.txt) |
| SoftFloat within Musashi | [`README.txt`](../third_party/musashi/softfloat/README.txt) |
| z80ex | [`COPYING`](../third_party/z80ex/COPYING) |
