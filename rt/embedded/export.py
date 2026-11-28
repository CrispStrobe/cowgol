"""PlatformIO build hook exporting real toolchain image metadata.

SPDX-License-Identifier: BSD-2-Clause
This file executes inside SCons, after the platform build script.
"""
import json
from pathlib import Path

Import("env")


def export_images(source, target, env):
    board = env.BoardConfig()
    root = Path(env.subst("$PROJECT_DIR"))
    build = Path(env.subst("$BUILD_DIR"))
    profile = json.loads((root / "board.json").read_text())
    images = []
    if profile["platform"].startswith("espressif32@"):
        # Read the same list and offset the platform uses for actual upload.
        for offset, filename in env.get("FLASH_EXTRA_IMAGES", []):
            images.append({"offset": int(str(env.subst(str(offset))), 0),
                           "source": str(Path(env.subst(str(filename))).resolve())})
        images.append({"offset": int(env.subst("$ESP32_APP_OFFSET"), 0),
                       "source": str(build / "firmware.bin")})
    else:
        for extension in profile["formats"]:
            images.append({"offset": profile["flashOrigin"],
                           "source": str(build / ("firmware." + extension))})
    result = {
        "schemaVersion": 1,
        "board": profile["id"],
        "mcu": board.get("build.mcu"),
        "platform": profile["platform"],
        "uploadProtocol": env.subst("$UPLOAD_PROTOCOL"),
        "applicationLimit": board.get("upload.maximum_size"),
        "ramLimit": board.get("upload.maximum_ram_size"),
        "toolPackages": env.PioPlatform().dump_used_packages(),
        "images": images,
    }
    (build / "cowgol-images.json").write_text(json.dumps(result, indent=2) + "\n")


# The generic build target depends on the platform's ELF/HEX/BIN conversion.
env.AddPostAction("buildprog", export_images)
