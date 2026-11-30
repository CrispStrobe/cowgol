# Platform continuation — 29 November 2026

## Starting point

This continuation starts from compiler `7c2d493b968cb84006df270712671080257f9a29`, preserving the two documentation commits after the previously qualified compiler revision. Work is saved incrementally on `work/platform-continuation-20261129` in [PR #16](https://github.com/CrispStrobe/cowgol/pull/16).

## Corrected behavior

| Area | Failure and correction |
| --- | --- |
| C operand conversions | Negative or out-of-range literal operands now use the Cowgol width and signedness. Narrow unsigned multiplication forces unsigned C promotion. The focused suite runs under UBSan without `-fwrapv`. |
| Typed constant folding | Casts, unary operators and folded arithmetic narrow and sign-extend at the declared width. A constant divisor that narrows to zero produces an ordinary source diagnostic. |
| Wide arithmetic | Calculations whose result exceeds the internal 32-bit literal representation retain 64-bit operations. Representable results continue to work in constant declarations and aggregate initializers. Widening unsigned casts and literal rewrites preserve their full value. |
| Static initialization | Cgen writes an explicit high word for negative 64-bit aggregate elements instead of reading beyond the four-byte literal field. |
| Thumb-2 remainder | Inputs cannot occupy the quotient scratch register, preserving the divisor through the final multiply-subtract. |
| Z80 byte division/remainder | Helper declarations expose their complete scratch-register set, preserving live surrounding values. |
| 68000 long division | The shared runtime compares partial remainders and divisors as unsigned values, correcting high-bit divisors on Linux/m68k, Atari TOS and Amiga CP/M. |
| Small AVR fixtures | Compact diagnostic labels preserve every arithmetic assertion while fitting the ATmega168P's existing static-memory budget. Other profiles and actual memory limits retain their existing values. |
| Driver publication | Source aliases fail before building. Multi-file publication validates and stages the complete destination set before replacing outputs. Individual renames are atomic; the whole set is not crash-atomic. |
| Artifact contracts | Verification requires the catalog's complete payload set, exact target/source/profile/build-path identity, valid commit identity, regular files, sizes and hashes. Duplicate JSON keys and unrecognized targets fail. |
| Platform coverage | Catalog tests match every configured native toolchain and all 23 artifact paths to their workflows. Every artifact-producing job requires target and producing-commit verification before upload. |

The native workflow now finishes independent Ninja targets after a failure,
while retaining a failing exit status. This makes failures on other platforms
visible in the same run.

## Local regression evidence

The arithmetic changes pass 10 focused methods and 23 C-bridge methods.
The constant-context oracle compares 12,056 values at `-O0` and `-O2`;
an independent oracle checks a further 2,524 constant/aggregate values and
replays the original wide-expression failures and variable controls. All four
checked-in bootstrap programs rebuild to a byte-identical fixed point.
The shared 45-fixture suite has 54 new literal, width, multiplication and
remainder assertions. Separate before/after native runs pass all 45 Thumb-2,
45 CP/M-Z80 and 45 Linux/m68k fixtures. The 68000 fix additionally passes 100
quotient/remainder values from a frozen 50-pair boundary oracle.

Artifact-contract tests exercise all 23 targets and reject omission of each of
111 required payloads. Driver tests cover 111 direct, symlink and hardlink
source-alias CLI cases as well as publication failure preservation.

An intermediate conservative wide-folding change rejected valid constant-only
expressions. The final representability-aware implementation corrects that
regression; the failed attempt and original counterexamples remain recorded.
See [arithmetic and driver portability](arithmetic-portability.md) for semantics,
counts and remaining language limits.

## Complete qualification

The full run of `b2943bb18a62d10df226626a991aa4b7e81cb9bd` completed successfully:
all nine compiler workflows and 28 logical jobs passed on their first attempt,
including 675 native fixture executions across 15 configurations and all 23
public artifact paths. The tested PR merge was
`11da9c95cd158fdc7c9bea3fb5adb84ca1bef81f`; its source tree is identical to the
candidate. On 30 November, all 22 target archives were downloaded independently:
their archive hashes, 23 manifests and 111 required payloads verified against
that producing revision. The Z80 diagnostic archive is additional evidence.
The [machine-readable receipt](qualification-b2943bb1.json) retains run/job IDs,
archive and payload hashes, and native execution counts. A skipped job supplies
no target evidence. See the [30 November continuation](platform-continuation-20261130.md)
for subsequent changes; this receipt describes the earlier candidate only.

Native fixture execution, firmware cross-builds, artifact validation and
physical-board tests remain distinct evidence categories. This work does not
claim physical-board tests or BK10DX console execution. The catalog records
BK10DX as build-only. The compiler's numeric-literal store remains 32 bits;
unrepresentable constant-only initializers still require a wider language
representation or runtime initialization.
