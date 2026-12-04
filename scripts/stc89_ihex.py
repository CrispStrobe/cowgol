"""Validate the Intel HEX format emitted for the STC89C52RC's internal flash."""

from binascii import Error, unhexlify

FLASH_SIZE = 8192


def read_ihex(text, *, require_loaded_entry=False):
    """Return flash occupancy after checking the complete image."""
    memory = {}
    ended = False
    for number, line in enumerate(text.splitlines(), 1):
        if not line.strip():
            continue
        if ended or not line.startswith(":"):
            raise ValueError(f"invalid Intel HEX record at line {number}")
        try:
            record = unhexlify(line[1:])
        except (Error, ValueError) as error:
            raise ValueError(f"invalid Intel HEX bytes at line {number}") from error
        if len(record) < 5 or len(record) != record[0] + 5 or sum(record) & 255:
            raise ValueError(f"invalid Intel HEX length/checksum at line {number}")
        count, high, low, kind = record[:4]
        address = high * 256 + low
        if kind == 1:
            if count or address:
                raise ValueError("invalid Intel HEX end record")
            ended = True
        elif kind == 0:
            if address + count > FLASH_SIZE:
                raise ValueError("Intel HEX exceeds STC89C52RC 8192-byte flash")
            for offset, value in enumerate(record[4:-1], address):
                if offset in memory:
                    raise ValueError("Intel HEX contains overlapping data")
                memory[offset] = value
        else:
            raise ValueError("unsupported Intel HEX address/record type for STC89C52RC")
    if not ended or memory.get(0) != 0x02:
        raise ValueError("Intel HEX must have EOF and an 8051 LJMP reset vector at zero")
    if require_loaded_entry:
        if 1 not in memory or 2 not in memory:
            raise ValueError("incomplete 8051 LJMP reset vector")
        if (memory[1] << 8 | memory[2]) not in memory:
            raise ValueError("8051 reset jump destination is outside loaded flash")
    return {"loadedBytes": len(memory), "highestAddress": max(memory)}
