# L04a local execution evidence — 2 December 2026

This archive preserves two distinct clean Linux runs of the Amiga CP/M image
loader repair. The final producer is `8a98e64e58fdae96ddbff1c834b8fdd245660a4f`,
tree `8862edc62c00b05702ef0f9fb2a0e46b50efdb53`. The preceding producer is
`37a9e1a61c74d205c2033333fcc00a7424808e7d`, tree
`9bd0f74f7571c738e0cc0f5263ed00fa147e61f2`. Their original receipts remain
unchanged. Neither is relabeled as the other.

Each clean run passed five Musashi methods and nine loader methods. The
receipts record 28 Musashi commands and 130 loader commands. The loader's
64 cases comprise eleven valid executions, 51 malformed/truncated/overflow
images, one injected allocation failure, and one nonseekable FIFO. There are
63 image files: the FIFO case has no regular input image. Every rejection
requires unchanged guest RAM; successful loads compare every RAM byte with
an independently constructed expected image before actual host execution.

The recorded original-source inputs comprise 59 files in the isolated 68000
profile, 58 in the retained full-FPU profile, and 54 loader build inputs.
There are 76 unique input paths when the four test sources are included.
Input sets overlap; their counts must not be added as unique files.
Content-addressed Git objects and tree traversal proofs bind all recorded
source digests to the exact original commits, including followed symlinks in
the copied Musashi examples. Generated build scripts, Ninja graphs, generated
Musashi C/headers, published executables and CPU static libraries are retained
separately. The verifier checks the artifacts as data without running them.

The two independent original overflow witnesses retain their original bytes
and baseline receipt. The previous loader at local source `9f6455b3` (same tree
as published `ea63ea65`) accepted both images and exited zero. The clean
`37a9e1a6` loader rejected both with status 1 and the intended text/BSS RAM
diagnostic. This before/after record remains bound to `37a9e1a6`; final
`8a98e64e` has its own complete successful replay. Both candidate runs produced
the same host, probe, and CPU-library hashes.

The dirty exploratory standalone and reused-build attempts are separate
records under `exploratory/`. They retain their actual source identities and
dirty-file lists. The initial missing-Ninja attempt exited 5 before running
any methods; it is preserved as a failed prerequisite attempt. Exploratory
source trees are not duplicated in this archive.

## Verify

Using the accompanying verifier outside the archive:

```sh
python3 verify-local.py local-8a98e64e-and-prior37a9e1a6.tar.xz
```

The script checks the archive's complete file set and hashes, Git commit/tree/
blob identities, source bindings, generated graph and binary digests, clean
receipt identities, expected statuses and stdout/stderr, fixture hashes,
64 per-case results, and the original two before/after witnesses. For the
eleven positive cases it independently reconstructs expected RAM and checks
the retained observed RAM hashes. The original raw positive RAM snapshots
were deleted by the test harness after byte-for-byte assertions; none are
invented here. Archive validation is not a new execution result.

This is local Linux evidence. Hosted Linux/macOS qualification, complete native
compiler regression results and exact-tree integration have separate gates.
The loader repair does not replace the historical Amiga linker script, settle
its provenance, qualify a portable package, or establish physical hardware
behavior. Earlier historical archives remain unchanged.
