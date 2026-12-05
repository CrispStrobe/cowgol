# Offline Windows runtime review queue

The [implementation and CI tree at 65be4014](https://github.com/CrispStrobe/cowgol/commit/65be4014b356eff55a38ec110a38b47fb3ff61b2)
extends PR #115 without modifying the producer's LINK observations or
changing the SDK archive format.

On 5 December 2026, Python 3.13.5 on Linux ran four new unit tests
successfully (3.192 seconds). The two locally reconstructed files were
checked against the exact GitHub blob identities before recording this
result:

| File | Git blob SHA-1 |
| --- | --- |
| `scripts/windows_runtime_review.py` | `ec5d806fc7d3a285be4bb13569a05b6dedb6d537` |
| `tests/test_windows_sdk_runtime_review.py` | `383c16ed62f374348cb71fb1407cca0c9866ffcf` |

Reproduce from the checkout:

```sh
python -m unittest discover -s tests -p 'test_windows_sdk_runtime_review.py' -v
```

The four tests cover grouping by archive hash across four stages,
different hashes at the same path, name and individual-symbol ambiguity,
11 malformed/contradictory inputs, deterministic CLI output and rejection
of duplicate JSON keys without emitting a review result. This is synthetic
inventory evidence, not a native Microsoft LINK result.

The new Windows workflow extracts the qualified ZIP, verifies it again,
and generates a separate `windows-x64-runtime-review` artifact. Native
Windows, the full existing regression suite, real selected runtime
redistribution dispositions and the versioned Windows release remain
unqualified in this report. The local runtime could not resolve
github.com for a full checkout; matching blob identities bind only the
two tested files.
