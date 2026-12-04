# Local Linux x86_64 SDK qualification — 2aee6396

**The complete local Linux x86_64 qualification passed** on clean source commit
`2aee6396f4ab462b080ed3ae7838b05692cbe29e`, tree `55e8c8634b8b4a58027b042ca694337be8a0b80e`. These
results apply to this exact candidate. Earlier `f0d6fe41` results remain separate
in the sibling evidence folders.

## Actual package and execution

Both produced SDK ZIPs are **737,810 bytes** and byte-identical, SHA-256
`e8ea3b9acba8d2eb88e66d2cce207e7aefd09aca3bbcbc05543c4770dce83e85`.
The original first archive is retained unchanged as
`cowgol-sdk-linux-x86_64-2aee6396.zip`; the duplicate second archive is omitted.
The package contains **24 payload files**. All four compiler stages satisfy the
ncgen/nncgen/checked-in-bootstrap C fixed-point check.

The official run performed **116 commands** and passed **51 actual native
executions**: all 46 owning suite fixtures, initial Hello and four programs after
relocation. **All 10 prerequisite/failure controls passed.** The producer path
was hidden before consumption and remained hidden after SDK relocation. The
relocated programs checked Hello recovery, arithmetic, Unicode argv and binary
file round-trip bytes `00 7f 80 ff`. All execution stdout remained exact bytes,
exit status zero and stderr empty. Only expected `.good` references canonicalize
CRLF to LF, following the existing fixture convention; raw reference hashes are
recorded.

The independent audit rechecked the actual package and consumer evidence. Its
limitations remain explicit in `independent-audit.json`, including external
provider/header identity boundaries and the distinction between local and hosted
execution.

## Focused controls and hosted gate

The exact source also passed **43 focused methods**: **12 producer**, **26 consumer**
and **five Apple host/image methods**. Those synthetic refusal/parser controls are
separate from actual native execution evidence. Original receipts and all suite
stdout/stderr are retained.

At the preserved observation **2026-12-03 19:15:01 UTC**, the exact candidate's
**22-job hosted gate was pending**, with counts `{"not_created": 8, "queued": 13, "success": 1}`.
`hosted-gate-snapshot.json` records that dated observation. This local pass does
not establish Apple Silicon, Intel macOS, Linux AArch64 or other current hosted
job completion. The prior Intel macOS source-only cohort inside a failed job is
preserved separately in `../hosted-macos-intel-f0d6/`; it is not a successful SDK
qualification and is not attributed to this newer source.

## Evidence files

| File | Preserved content |
|---|---|
| `cowgol-sdk-linux-x86_64-2aee6396.zip` | Original complete SDK archive |
| `receipt.json` | Original official local execution receipt |
| `execution.zip` | All 232 raw command logs, outer log, original receipt, actual consumer binaries/emitted C, fixture and control inputs |
| `focused-controls-receipt.json` | Original source-bound 43-method receipt |
| `focused-controls-logs.zip` | Complete focused suite stdout/stderr and receipt |
| `independent-audit.json` | Independent audit of package bytes and actual execution evidence |
| `audit-script.py` | Read-only inspection code used to generate the independent audit; local evidence paths remain explicit |
| `hosted-gate-snapshot.json` | Dated exact-candidate pending hosted job accounting |
| `manifest.json` | Size and SHA-256 of every other file in this directory |

Each execution/control evidence ZIP contains an additional member index. Original
file bytes, including complete stdout/stderr and paths recorded in receipts, are
unchanged. Archive directory names map original consumer locations. The redundant
producer checkout/build tree is omitted because committed sources are recoverable
from Git.

This is a host Cgen SDK with external Python and C-provider prerequisites. It does
not claim release publication, Windows-native or full-EM/browser delivery,
publisher authenticity, or package-wide dependency closure;
`defaultPayloadPolicySatisfied` remains false. Same-producer archive repeatability
does not imply cross-directory or cross-host native binary reproducibility.
