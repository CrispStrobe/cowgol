# Regenerating the Cgen bootstraps after the shared allocator change

The [first desktop SDK failure](https://github.com/CrispStrobe/cowgol/actions/runs/47405894176/job/145296215513)
occurred after all 69 build steps completed. The compiler regenerated
`cowfe` from source, but those bytes differed from the checked-in C that
starts the build. The mismatch also affected `cowbe`, `cowlink` and `cowwrap`.
All four compile the shared allocator in `rt/malloc.coh`.

On source `830c2084`, restoring just the previous allocator reproduced all
four old C files exactly. Building with the repaired allocator and running
`sh update-bootstrap.sh -j4` twice produced four stable replacements. The
shared allocator adds 51 lines to each C file. Reassigning the compiler's
generated temporary numbers accounts for most of the textual diff.

The [corrected implementation](https://github.com/CrispStrobe/cowgol/commit/1dc67ba3c908d3519555a25143e28dd43ba7bca2)
compares the first regenerated C files with the maintained bootstrap in the
ordinary core test, then compares the second generation with the first.
The [isolated core run](isolated-core.json) passed both generations and all
46 fixtures, and the newly compiled sample printed `42`. Backporting just
the check to the earlier checkout [reproduced the intended refusal](stale-bootstrap-control.log).
An [independent GitHub Actions regeneration](https://github.com/CrispStrobe/cowgol/actions/runs/47407558636/job/145302059779)
began at the original source, ran two generations and returned the same four
Git blobs committed in the repair.

| Generated file | Repaired SHA-256 |
| --- | --- |
| `cowfe-cgen.bootstrap.c` | `d9a11369b0ef6d9ff77c50a862c2afcb51c8d5690649b0e27f9b5dbe2cf78480` |
| `cowbe-cgen.bootstrap.c` | `7c38c6c52f672b916b3190be04236869d83db388d280e6a497bb20297fab96e9` |
| `cowlink-cgen.bootstrap.c` | `8ee669e3a8cee28dd378a17e5b6d0aa290266be352d29ee6852cb051e3977736` |
| `cowwrap.bootstrap.c` | `179b5b0b9a66b3b2197b7d34a55c50bee74378f15a56e29c307f2db002fc55d7` |

## Linux x86-64 SDK execution

The clean checkout at `1dc67ba3` passed the desktop SDK check with
Clang, LLD and static musl. Two builds produced the same 746,526-byte
SDK archive, SHA-256 `950b6697c44f19ee85ba962a3eb6f63d03c1826f77a0f60c0899ba4663f4c3c3`.
The extracted and relocated SDK passed 51 executions, including all 46
maintained fixtures, and ten failure and recovery controls with its producer
hidden. The 26 driver tests and 12 package tests also passed.

[Local SDK summary](linux-sdk-summary.json) · [Full local execution receipt](linux-sdk-receipt.json.gz)
