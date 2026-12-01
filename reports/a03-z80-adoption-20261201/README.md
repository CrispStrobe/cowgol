# A03 production Z80 adoption continuation

Work continues from the native pilot and its evidence in PRs #33 and #34.
The initial remote audit inspected all 102 branches before implementation;
its exact heads and ancestry are in [remote-start.json](remote-start.json).
No newer implementation branch or open PR was found.

## Scope in progress

Adopt the owned Z80 assembler in the native build and portable CP/M compiler
package with the same strict layout, diagnostics and failure-preservation
contract as the owned 8080 route. Keep explicit zmac reference comparisons
and the existing notices until all downstream consumers migrate.

The native reference BIOS and optional emulator package are included where
their byte and build contracts can be preserved. Actual Brickwright assets,
private corpus consumers, historical relocatable-object scripts and removal
of zmac from distributed payloads remain separately tracked.

This initial checkpoint records intent and reconciliation only. It is not
a new compiler or package qualification. Follow-up commits will record the
implementation, actual results and remaining gates.
