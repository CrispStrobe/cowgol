# SDK and firmware notices

Cowgol-generated application code and this repository's adapter/runtime use
the license in COPYING. The firmware additionally links the selected Arduino
core, compiler support libraries, board startup code, and (on ESP) vendor SDK
and bootloader components. Their licenses are not replaced by Cowgol's license.

The exact PlatformIO platform version and board ID are recorded in board.json
and platformio.ini. PlatformIO obtains framework/tool packages using that
platform's package manifest. Inspect `pio pkg list --json-output` in the
expanded project for the installed package versions.

Primary framework sources and notices:

- nRF5: https://github.com/sandeepmistry/arduino-nRF5 (Arduino core LGPL 2.1;
  included Nordic components carry their own notices).
- STM32: https://github.com/stm32duino/Arduino_Core_STM32 (LGPL 2.1 core;
  STM32 HAL/CMSIS and other components have their own licenses).
- SAMD: https://github.com/adafruit/ArduinoCore-samd (LGPL 2.1 core;
  CMSIS/USB and included components carry their own notices).
- ESP8266: https://github.com/esp8266/Arduino (LGPL 2.1 core plus separately
  licensed toolchain, SDK, networking and library components).
- ESP32/C3/S3: https://github.com/espressif/arduino-esp32 (LGPL 2.1 core;
  ESP-IDF and included third-party components carry their own notices).

The source project archive includes generated C and the host adapter so that
the application can be rebuilt and relinked with its selected SDK. Before
redistributing firmware, carry the corresponding framework/component notices
and source/relinking materials required by those licenses. This file is an
index of the source licenses, not a claim that linked firmware is BSD-only.
