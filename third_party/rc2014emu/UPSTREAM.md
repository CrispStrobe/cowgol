# RC2014 6800/6303 emulator reference

Cowgol uses Alan Cox's 6800-family CPU core from EmulatorKit to run the
Fuzix 6303 test images. The reference emulator is built separately from the
Cowgol assembler and guest image. David Given's [original import
declaration](https://github.com/davidgiven/cowgol/blob/e6603d63ecb1829fb395bd400b98245829f57935/third_party/rc2014emu/UPSTREAM.md)
identifies this directory as GPL3. The [complete GPL version 3 text](COPYING)
is the verbatim file subsequently published by EmulatorKit.

| Local file | Provenance |
| --- | --- |
| [6800.c](6800.c) | The [EmulatorKit source](https://github.com/EtchedPixels/EmulatorKit/blob/9621d7b315297db8184122c2446aecabaa062d12/6800.c) and [Cowgol's original import](https://github.com/davidgiven/cowgol/blob/e6603d63ecb1829fb395bd400b98245829f57935/third_party/rc2014emu/6800.c) have equal bytes. The retained source includes [Cowgol's subsequent emulator corrections](https://github.com/davidgiven/cowgol/commit/2c9956d1b62dbaef5eae117aef1c7d06ef3f74bc). |
| [6800.h](6800.h) | Matches the [upstream header](https://github.com/EtchedPixels/EmulatorKit/blob/9621d7b315297db8184122c2446aecabaa062d12/6800.h) and the [imported header](https://github.com/davidgiven/cowgol/blob/e6603d63ecb1829fb395bd400b98245829f57935/third_party/rc2014emu/6800.h) byte for byte. |
| [build.py](build.py) | Cowgol's [build-system integration](https://github.com/davidgiven/cowgol/commit/58cef27bee7c27d1fd689e1496cc18085f4d2847) selects this C source and header. |
| [COPYING](COPYING) | Copied from [EmulatorKit's 22 July 2021 addition](https://github.com/EtchedPixels/EmulatorKit/blob/735a348152ff9dbb6ac37c99766ac03ea7ab5761/COPYING). Git blob `94a9ed024d3859793618152ea559a168bbcbb5e2`, SHA-256 `8ceb4b9ee5adedde47b31e975c1d90c73ad27b6b165a1dcd80c7c545eb65b903`. |

The source revision above is a byte match for the two imported files.
The 2020 import did not record a supplier checkout ID. The imported C and
header lack individual licence headers. The documentary evidence establishes
a GPLv3 declaration and leaves any grant for later versions unconfirmed.
