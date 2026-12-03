# EM file-runtime integrity — 3 December 2026

## Result and scope

The EM file runtime previously accepted any nonnegative `write` result.
A short or zero-progress write could therefore make `FCBFlush` discard
buffered bytes that the host had not written. `FCBClose` also returned only
the descriptor-close status, masking a preceding buffered-write failure.
The compiler emitters are among the callers that rely on its return value.

The bounded repair requires the complete requested byte count and preserves
the flush error in `FCBClose` while still attempting to close the descriptor.
Only `rt/em/file.coh` changes runtime behavior. The shared FCB implementation
and other backends are unchanged. Successful zero-length writes remain
valid; failed seeks do not invoke `write`; pending data, its index and
original position survive a failed flush. Prior read-only error/close
behavior is preserved. Errors on pending writes remain sticky, and a new
open operation initializes fresh state. Bytes already accepted by the host
file service are not rolled back.

The implementation and tests are saved remotely. This report preserves
local qualification; **the current hosted qualification/integration gate
remains pending**. Queued or skipped jobs are not passed checks.

## Source identities

| Record | Identity and relationship |
| --- | --- |
| Original runtime baseline | `07d4da5f9685dd24ec078570253216a14853fe27` |
| Local runtime repair | `09299c55` |
| Local tested checkout, including fixtures and guide | `a4f77716f8a047f16ba1a7573005ac1ecd3d91dc`, tree `69f5128c6a90357c75cc1563fff2fd11a6588162` |
| Reconciled remote checkpoint | `3cda119584a142f7c638f6716c74b822c05b52b2`, tree `d89bbad3c6d90f27362c3f9f397cd32ed73161e2` |
| Cowgol compiler stages used | Previously frozen binaries from the `07d4da5f` qualification, with executable hashes retained in the original receipt |
| ACK supplier used | Previously built `13eee468bcae3f8374efb3413ed8f4cd4b340a1b` staging tree; driver and interpreter hashes retained in the original receipt |

[Source comparison](source-comparison.json) verifies exact bytes for the
runtime change, test driver, all four fixtures and backend guide between the
local tested checkout and remote checkpoint. Every scoped hash matches the
original qualification receipt. The entire tree comparison has precisely
five remaining differences, all inherited Markdown: `PLAN.md`, `README.md`,
`doc/README.md`, `doc/ack-em-roadmap.md` and
`doc/wasm-portability-roadmap.md`. Those documentation differences do not
relabel the original test producer.

The modified runtime was read as Cowgol source on every compilation in this
qualification. Compiler-stage binaries and the ACK installation were reused;
**no fresh compiler-stage or ACK rebuild is claimed** by this increment.

## Original local qualification

| Gate on local `a4f77716` | Observed result |
| --- | --- |
| Focused image, publication and file-runtime methods | 48 passed, zero skips |
| Existing static EM checks | 7 passed |
| Existing semantic suite | 144 passed executions: 48 programs on EM44, Linux i386 and optimized Linux i386 |
| New file-runtime programs, within the two added focused methods | 9 passed executions across the same three routes |

The nine new executions comprise one service-fault program, one real
short-write program and one fresh real-file recovery program per route.
They are included within the two new focused methods, not nine extra test
methods. They are separate from the 144 existing semantic executions.

The independent C service doubles check the descriptor, offset, actual
binary payload, requested count and close calls. Their cases include full,
short, zero-progress, negative and impossible write results; successful
zero-length writes; failed seek without a write; and descriptor-close
failure. Cowgol assertions check retained buffer state, unchanged read-error
close semantics and fresh initialization after failure.

The real-file regression imposes a three-byte POSIX file-size limit on a
four-byte write, checks failure status and the exact partial bytes
`00 7f 80`, then runs with normal limits and verifies a complete binary
round trip containing `00 7f 80 ff`. Both processes must exit successfully
and produce their exact expected console messages. This exercises the real
host file service independently of the C doubles.

The original raw files are copied without modification:

- [Qualification and executable/source hashes](qualification-a4f77716.json)
- [48-method focused log](focused-a4f77716.log)
- [Static/semantic execution log](semantic-a4f77716.log)
- [Static/semantic result records and emitted-module hashes](semantic-a4f77716.json)

## Failure witnesses and independent review

[Baseline and mutation logs](baseline-and-mutations.json) preserve three
separate negative controls: the original `07d4da5f` runtime, the fixed
runtime with only the exact-count guard reverted, and the fixed runtime
with only flush-error propagation on close reverted. Each produces six
expected assertion failures across the two methods and three routes,
with no test infrastructure errors or skips. These are deliberately failed
controls, not passing candidate runs.

[Mutation source identities](mutation-source-identities.json) records the
precise runtime hashes and construction method. Fixtures and compiler
binaries remained unchanged while the selected runtime directory changed.
[Independent review](independent-review.md) preserves the reviewer's actual
session statement and distinguishes its rerun from the author's controls.

## Subsequent selected-gate tightening

After the original qualification, the selected ACK file-runtime gate was
tightened to fail when POSIX file-size limits are unavailable, instead of
skipping its real-file method. The ordinary unselected gate still has its
explicit class-level exclusion when `COWGOL_TEST_ACK` is absent.

This subsequent change is preserved separately in the
[patch](posix-gate-followup.patch), [source/result receipt](posix-gate-followup.json)
and [parent-agent rerun log](posix-gate-followup.log). Both new methods were
rerun successfully, covering nine executions, with no skips. This small
rerun does not replace the original 48-method or 144-execution receipts.
No runtime or fixture bytes changed in that follow-up.

## Reproduction and limits

The existing `.github/workflows/ack-em.yml` selects `tests/em/test_*.py`,
supplies the ACK and Cowgol stage locations, and installs `qemu-user`.
Its existing runtime/test path filters already select these changes.

```sh
COWGOL_TEST_ACK=/path/to/ack/bin/ack \
COWGOL_TEST_BINDIR=/path/to/cowgol/bin \
    python3 -m unittest discover -s tests/em -p 'test_*.py' -v
python3 tests/em/check.py --bindir /path/to/cowgol/bin \
    --ack /path/to/ack/bin/ack --runner /path/to/qemu-i386 \
    --output /path/to/fresh-em-check
```

The selected runtime gate also requires `qemu-i386` on `PATH`, or its
explicit `COWGOL_TEST_I386_RUNNER` path, and POSIX file-size limits. This
qualification covers the full EM44 interpreter and the two Linux i386
routes on the observed Linux host. It does not qualify EM22, browser ingress,
other operating systems, firmware, physical devices, compiler self-hosting,
or package-wide dependency disposition. EM44/64-bit roadmap work remains
separate. [SHA256SUMS](SHA256SUMS) covers the report's saved files; original
tool and source hashes remain in their original receipt.
