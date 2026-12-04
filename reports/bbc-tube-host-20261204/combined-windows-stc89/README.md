# BBC disk execution on the combined compiler tree

The Windows Cgen and STC89 compiler changes, the accepted desktop SDK work
and the BBC Tube host were present together in tree
`2c8cac8500efd45b3c857316d20d1a9262d1682a`. The native direct driver
and ca65/ld65 rebuilt the three BBC targets and the compiler disk on Linux
x86-64. Each target passed its 46-program regression suite.
[Combined source](https://github.com/CrispStrobe/cowgol/commit/67ddc9253028baa8257218855c3334e22a9d4edd)

| Output | Bytes | SHA-256 |
| --- | ---: | --- |
| Rebuilt DFS disk | 204,800 | `8e039001a3090f02df7afda3aab4f4675683d2a335ec44053d3fc8f4027dde3c` |
| Guest Mandelbrot executable | 804 | `3b4ef0728b3f98c619056ca4c9ae8346039fe85b9f4b9fc949d5c2d734c4da7d` |
| Guest stdout | 2,440 | `7f5e57a3cc42bae4b70c282112c516dfc596484cad4475b6919e1450eafee53b` |

The native Tube emulator and Brickwright's 6502 host under Node executed the
three compiler stages extracted from the disk. They compiled the included
source, recovered from the invalid-source control, and ran the resulting
application. Host ca65/ld65 assembled the compiler output. The stdout digest
matches the independent fixed-point Mandelbrot calculation.
[Native Tube](native-tube.json) · [Brickwright under Node](brickwright-node.json)

Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5 each ran the compiled
applications and the disk's compiler stages in a page and a dedicated module
worker. All six contexts reproduced the executable and stdout above. The raw
receipts include the board source identity, guest instruction counts, stage
products, and the image and output checks for both contexts.
[Chromium](chromium.json) · [Firefox](firefox.json) · [WebKit](webkit.json)
