# Boot-loader boundary specimens

The adjacent `.s` files are independently authored minimal boundary probes.
Their `.img` outputs include the pc86 boot/startup code selected by ACK at
revision `13eee468bcae3f8374efb3413ed8f4cd4b340a1b`. The exact compiler
commands, input lengths, emitted-file hashes and observed console results are
retained in [results.json](results.json).

The supplier's unchanged [copyright and license notice](ACK-Copyright)
accompanies these generated binary specimens. The pinned source is available
at [CrispStrobe/ack](https://github.com/CrispStrobe/ack/tree/13eee468bcae3f8374efb3413ed8f4cd4b340a1b).
The pc86 reference emulator was used to observe the images; no emulator binary
is included in this directory. These qualification specimens do not establish
desktop SDK packaging or default-payload dependency closure.
