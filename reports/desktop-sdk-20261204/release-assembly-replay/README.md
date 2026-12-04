# Four-host release-set replay

The release assembler at [0ad3149a](https://github.com/CrispStrobe/cowgol/commit/0ad3149a53a3e9eda2ff58c85adc01ee4686ee3e)
was replayed from its clean checkout after all nine focused CLI methods passed.
Input: the four immutable [historical Actions artifacts](../../desktop-sdk-20261203/FOUR-HOSTS-b6f09511.md)
from producer a97a7319, tree bb512d66. The [exact release manifest](release.json)
and [checksum file](SHA256SUMS) are the actual local output. All five checksums
passed, and the four ZIPs matched the four independently retained SDK hashes.
No new host execution is claimed; 0.0.0 is the qualification version, not a tag.
[PR #76](https://github.com/CrispStrobe/cowgol/pull/76) carries the assembler,
tests and CI replay as a separate change on top of #74.

An [independent sparse-checkout replay](sparse-checkout-replay.json) used
the two checkout layouts and the shell step declared by CI. All nine tests
passed; all generated checksums and all four original ZIP digests passed
without a native compiler on PATH.

The [source inventory review](source-inventory-review.json) also compared
all 1,017 non-report Git inputs in each of the original four SDKs with the
actual producer tree, including the literal bytes of eight symlinks. The
release assembler checks agreement between inventories; the independent
replay additionally established the historical inventories' Git identity.
