/* SPDX-License-Identifier: BSD-2-Clause
 * Original Cowgol CP/M-68k absolute image layout.
 * Format and black-box compatibility derivation: doc/amigacpm-image.md.
 * The historical third-party layout was not used as implementation source.
 */
OUTPUT_FORMAT(binary)
OUTPUT_ARCH(m68k)
ENTRY(_start)

SECTIONS
{
    .image_header 0 :
    {
        SHORT(0x601a)
        LONG(SIZEOF(.text))
        LONG(SIZEOF(.data))
        LONG(SIZEOF(.bss))
        LONG(0)
        LONG(0)
        LONG(0x500)
        SHORT(0xffff)
    }

    .text 0x500 : AT(28)
    {
        *(.text)
        . = ALIGN(2);
    }

    .data ADDR(.text) + SIZEOF(.text) : AT(28 + SIZEOF(.text))
    {
        *(.data)
        . = ALIGN(2);
    }

    .bss ADDR(.data) + SIZEOF(.data) (NOLOAD) :
    {
        *(.bss)
        *(COMMON)
        . = ALIGN(2);
    }

    /* BSS occupies guest memory only. File padding follows initialized bytes
     * and reaches the next strictly greater 128-byte file boundary. */
    .disk_padding ADDR(.bss) + SIZEOF(.bss) :
        AT(28 + SIZEOF(.text) + SIZEOF(.data))
    {
        BYTE(0)
        . += 127 - ((28 + SIZEOF(.text) + SIZEOF(.data)) % 128);
    } = 0

    /DISCARD/ :
    {
        *(.stab .stabstr .debug* .line .comment .note*)
    }

    ASSERT(SIZEOF(.image_header) == 28, "invalid CP/M-68k header size")
    ASSERT(DEFINED(_start), "CP/M-68k image needs _start")
    ASSERT(_start == 0x500, "CP/M-68k _start must begin the text segment")
    ASSERT(SIZEOF(.text) >= 2, "CP/M-68k text needs one instruction")
    ASSERT(SIZEOF(.text) + SIZEOF(.data) + SIZEOF(.bss) <= 0xffb00,
           "CP/M-68k image exceeds guest RAM")
}
