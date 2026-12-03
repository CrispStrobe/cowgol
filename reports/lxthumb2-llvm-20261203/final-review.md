# Independent final ARM provider review

## Reviewed source and result

**No outstanding concrete defect found in the reviewed increment.**

- Final candidate: `df6ae4a6771300911921699dc05f75292f6f0375`.
- Final Git tree: `3d845e91e72de7fddfac4e56bb72c7adedc4db4d`.
- Earlier producer: `6ed38fefc503b752b9879bc386b862543ef605d2`, tree
  `78d95e916930d168a3471f4bda4ce7c3309a17e7`.
- The implementation checkout matched the final candidate and was clean
  during the final review.

The final comparison changes five files: the ARM driver, its focused and
integration tests, and two ARM documentation files. It does not change the
i386 driver, the existing workflow definitions, compiler/runtime source,
fixture sources, or their expected output files. This is a read-only source
review plus bounded checks against preserved and current ELF bytes. No full
build or integration suite was repeated by this reviewer, and no remote
mutation or implementation edit was performed.

## Concrete findings closed

### ARM load-page compatibility

The [earlier page-size review](page-size-review/README.md) preserved an actual
clean-producer image whose 4 KiB layout failed necessary 16/64 KiB Linux
mapping conditions, alongside GNU and experimental 64 KiB LLD comparisons.
The final driver passes `max-page-size=65536` to LLD and independently checks
64 KiB file/virtual congruence, distinct load pages, and the first allowed
virtual page. Those geometry conditions also hold at 4 and 16 KiB.

The final review directly established all of the following from the two
committed source revisions and retained ELF bytes:

- The original validator accepts the actual earlier `llvm-4k.elf` witness.
- The final validator rejects that exact image with
  `ELF load segment has mismatched Linux 64 KiB page offsets`.
- The final validator accepts the preserved experimental 64 KiB LLD image.
- The new `former_4k_image()` fixture is byte-for-byte identical to the old
  revision's independent `known_image()` fixture. The regression control
  therefore retains the original counterexample rather than manufacturing
  a different malformed image.
- The final clean isolated cohort's actual `helloworld.exe` passes the final
  validator and has SHA-256
  `f62c3e863c855d6b3da06856b8358f47c00e1f4c30ba7fbe6f3826bca8c8dfe3`,
  exactly matching the earlier successful 64 KiB LLD experiment. Its three
  load virtual addresses are `0x10000`, `0x200d4`, and `0x30178`, with file
  offsets `0`, `0xd4`, and `0x178`; all declare alignment `65536`.

The focused fixture and real LLVM test compute page conditions independently
from ELF headers using the literal page sizes 4096, 16384, and 65536. The
integration test independently decodes and checks every example, LLVM
fixture, and GNU reference image; it does not rely on the production
validator's returned segment records for those expectations.

This closes the demonstrated structural compatibility gap. It does **not**
qualify execution on an actual 16/64 KiB kernel. The retained QEMU `-p 65536`
warning and the report's explicit limitation remain accurate.

### Amiga shared-input component pins

The prior review identified that changing `src/toolchains.py` and
`native_targets.py` required refreshing their Amiga component digests after
checking the unchanged Amiga-specific behavior. The final review recomputed
all seven pinned files in `doc/amigacpm-image-components.json` directly from
the final candidate's Git blobs. Every digest matches, including the two
shared build inputs. This is source-record validation; actual Amiga hosted
execution remains a separate gate.

## CI eligibility and prerequisite masking

No concrete masking regression was found:

- Both the ARM and existing i386 workflows include the modified `scripts/**`
  and `tests/**` paths in their pull-request filters, so the repair remains
  eligible for both target gates.
- The ARM focused job sets `COWGOL_REQUIRE_LXTHUMB2=1`; missing real LLVM or
  QEMU prerequisites raise an error instead of skipping the execution class.
- The ARM integration job sets `COWGOL_REQUIRE_LXTHUMB2_REFERENCE=1`; both GNU
  tools are required for its independent reference cohort. The integration
  itself requires the actual two named console methods and rejects skips.
- Standalone console consumers set `COWGOL_REQUIRE_NATIVE_TESTS=1`. The
  existing full compatibility workflow also sets this flag and explicitly
  selects GNU for ARM and i386. The separate target workflows exercise the
  LLVM defaults.
- The new page checker preserves the existing 46 fixture count, unchanged
  output oracles, exact execution-status checks, provider failure/recovery
  controls, and source/tool identity checks. It adds structural checks rather
  than replacing any existing acceptance condition.

No hosted result is inferred from workflow eligibility or this review.
Current-head local/hosted qualification and merge-tree verification retain
their own acceptance records.
