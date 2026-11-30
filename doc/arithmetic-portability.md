# Integer arithmetic and driver portability

The integer model in [the language guide](language.md) defines two's-complement
rollover. Signed division truncates toward zero; the signed minimum divided by
`-1` wraps to that minimum, with remainder zero. These rules must agree between
constant folding, the checked-in C bootstrap, and native code generation.

## Corrected cases

| Area | Corrected behavior |
| --- | --- |
| Shared frontend | Signed division by a constant power of two remains division. An arithmetic shift would round a negative odd numerator down instead of toward zero. |
| Constant folding | Fully constant signed minimum divided by `-1`, or its remainder, no longer performs an overflowing host division inside the compiler. |
| Typed constant widths | Casts and folded operations on 8/16-bit integers narrow and sign-extend at each operation, matching runtime values. Constant divisors that narrow to zero produce a source diagnostic instead of a host divide. |
| Wide expressions | 64-bit operations fold or reassociate only when the exact result fits the compiler's 32-bit literal store. Other operations retain their execution width; subtracting the minimum 32-bit literal is not rewritten to an unrepresentable positive literal. Unsigned 32-to-64-bit casts retain zero extension. |
| Wide static initializers | Eight-byte integer initializers emit an explicit signed high word, rather than reading adjacent bytes beyond the four-byte literal value field. Negative aggregate elements now match ordinary variable initialization. |
| C backend | Variable and literal `-1` divisors use unsigned wrapping negation for the quotient and zero for the remainder at 8, 16, 32, and 64 bits. Other divisors retain the ordinary signed operation. |
| C operand conversions | Unsigned arithmetic forces unsigned C promotion, avoiding signed-`int` overflow when multiplying narrow unsigned values. Literal operands are narrowed to their Cowgol width; unsigned `uint8 / -1` therefore divides by 255, and signed `int8 / 255` divides by -1. The signed overflow guard also recognizes these wrapped literal aliases. |
| C case labels | Labels are explicitly converted to the selector's storage width before comparison. In particular, signed and unsigned 32-bit selectors now match the high-bit label `-2147483648` on LP64 C hosts. |
| C runtime helpers | The Cgen, embedded, and MCS-51 `divmods32` wrappers use Cowgol arithmetic so they share the backend's rules. |
| Native x86 | 80386 and 8086 division avoid `IDIV` quotient overflow. The Linux/i386 inline `divmods32` helper follows the same rule. |
| Native 68000 | Unsigned byte remainder zero-extends its operands; unsigned word remainder uses `DIVU`. Signed word division/remainder handles divisor `-1` without hardware quotient overflow. The shared 32-bit long-division helper compares partial remainders and divisors as unsigned values, including divisors with the high bit set. |
| Native PDP-11 | Byte zero-extension clears the high byte with a word operation. Unsigned word division handles high-bit divisors and division by one explicitly; signed word division handles `-1` explicitly. |
| Native PowerPC | Signed 32-bit division/remainder avoids the architecture's undefined `DIVW` result for the signed minimum divided by `-1`. |
| Native Thumb-2 | Remainder inputs exclude the quotient scratch register `r6`, so the multiply-subtract step retains the original divisor. Destination cache state is invalidated before emission. |
| Native Z80 | Byte division/remainder helpers declare every non-result scratch register, including the `B` loop counter, so surrounding live values survive the helper call. |

Division by zero retains each runtime's existing behavior. The fixes do not
make a zero divisor a successful computation.

The 46 shared native fixtures include 69 division boundary assertions and
42 further literal-operand, multiplication, and constant-folding assertions,
plus 12 focused Thumb2 remainder assertions.
Existing target suites reuse the signed/unsigned fixture
files, so the same cases reach the native, AVR, Eater, RV32, RP2040, embedded,
and WebAssembly execution routes where those suites apply.

The compact `case-boundaries` fixture checks 36 signed/unsigned 8-, 16- and
32-bit selectors, including initialized aggregate elements and `when else`
controls. Its short success message fits the smallest AVR and 8051 profiles.
It runs through all native configurations and the host, AVR, Eater, RV32,
RP2040, WASM and 8051 suites; SDK firmware builds and embedded-host tests
also include it. Focused Cgen tests add 252 case comparisons across `-O0` and
`-O2` under UBSan, including 64-bit high-word controls. All four bootstrap
programs were regenerated and rebuilt to a byte-identical fixed point.

The smallest ATmega168P profile uses compact ordinal diagnostic labels for the
signed 32-bit division fixture. All 26 assertions, their order and nonlabel
source bytes remain unchanged. This saves 236 bytes of static SRAM and keeps
the real heap and stack reservations intact; larger profiles retain the full
diagnostic labels.

## Focused execution checks

| Test | Purpose |
| --- | --- |
| [`test_cgen_division.py`](../tests/test_cgen_division.py) | Checks independently calculated quotient/remainder and multiplication values under UBSan at `-O0` and `-O2`, without `-fwrapv`. Includes exhaustive signed and unsigned 8-bit dividends, wrapped literal divisor aliases, 16/32/64-bit boundaries, runtime wrappers, and zero-divisor diagnostics. |
| [`test_x86_division.py`](../tests/test_x86_division.py) | Executes real i386 and DOS binaries, checking overflow, literal/variable divisors, retained operands, the inline runtime helper, and unchanged zero-divisor behavior. |
| [`test_powerpc_division.py`](../tests/test_powerpc_division.py) | Replaces generated `DIVW` instructions with traps to prove the wrapping case avoids the undefined instruction. An ordinary-divisor control verifies the probe actually executes. |
| [`test_brickwright.py`](../tests/test_brickwright.py) | Executes the shared arithmetic fixtures through the bootstrap driver and checks source/output alias rejection. |

QEMU happens to return a wrapping value for PowerPC's overflowing division;
that emulator result alone does not establish the architecture's guarantee.
[IBM's instruction reference](https://www.ibm.com/docs/en/aix/7.3.0?topic=set-divw-divide-word-instruction)
leaves the result undefined. Similarly, the bundled PDP-11 emulator does not
faithfully model every overflowing hardware `DIV` register result. Explicit
guards remove those dependencies.

The Cgen checks compare 47,216 independently calculated quotient/remainder
pairs, 18 runtime-wrapper pairs, and 504 multiplication values. The additional
literal cases detect another C conversion hazard: on a host with 32-bit `int`
and 64-bit `long`, the C spelling `-2147483648` has a wider signed type.
Without a cast, dividing a `uint32` by that literal can become signed division.
The explicit Cowgol-width conversion prevents both that promotion and the
narrow signed/unsigned literal mismatches.

The same suite also compares 7,840 typed constant/variable arithmetic, cast,
unary, and shift results, plus 130 results from wide constant expressions and
literal rewrites. It checks both ordinary zero-divisor runtime failures and
source diagnostics for constants that narrow to zero.

The constant-context oracle adds 12,056 output comparisons across `-O0` and
`-O2`: each pass checks 2,752 representable expressions in both `const`
declarations and aggregate initializers, plus 524 unrepresentable expressions
that must retain their runtime operations. It includes signed/unsigned
endpoints, shifts through 63 bits, and exact unsigned remainders such as
`(-1 as uint64) % 7`, whose result differs from a 32-bit surrogate.

The compiler's literal representation remains 32 bits. Representable typed
64-bit results remain constants, including in constant-only declarations and
aggregate initializers. Other calculations retain runtime operations. Addition
and subtraction use signed-overflow checks before folding, multiplication
checks its reverse division, and wide unsigned remainders use an exact two-word
calculation. Shift folding checks the actual 64-bit result and avoids shifting
the compiler's 32-bit storage by an invalid count. Because
`as` binds before unary minus, write `(-2147483648) as int64` to cast the
already-negative 32-bit value. Writing `-2147483648 as int64` first casts the
positive token after its existing 32-bit literal rollover, then negates it at
64 bits. These changes do not add wider numeric-literal parsing.

The C-bridge workflow runs the focused Cgen checks. The native C/C++ workflow
requires the x86 and PowerPC checks after the complete native build; missing
required tools fail those jobs. Full qualification additionally exercises the
23 public artifact paths through their existing workflows. SDK firmware
cross-compilation and emulator execution have their documented scope; they do
not establish physical-board testing.

## Source and output paths

The host/AVR, RV32, RP2040, WASM, Eater, retro, SDK-board and 8051 drivers reject
output paths that identify their source, including direct, symbolic-link and
hardlink aliases, before starting a build. Host callback source files are
protected on the Cgen route. Image metadata and Eater labels receive the
applicable source protection, and multiple destinations must be distinct.
The regression suite exercises 111 source-alias CLI cases across these drivers
and their profiles.

Publication of SDK bundles, 8051 outputs, RV32/RP2040 image metadata and Eater
ROM/labels validates the complete destination set and stages every candidate
before replacing any existing file. Predictable file/directory, ancestor and
alias conflicts therefore preserve the old output set. Each replacement uses
an atomic rename; the set of renames is not a single crash-atomic transaction.
Concurrent filesystem changes and interruption between renames retain that
limitation.

The catalog builder applies the same preflight and staging to all 23 public
artifact paths, and the direct WASM compiler-tools builder protects its whole
nine-file output set. A late destination directory, output alias or staging
failure therefore preserves earlier published files. The catalog manifest is
published last.

All four checked-in C bootstrap programs are regenerated from the integrated
compiler sources and checked by rebuilding them to a byte-identical fixed
point. Native backends still require a native rebuild; `--no-build` continues
to reuse the binaries already present.
