/* Independent service doubles: validate the actual descriptor, offset,
 * requested byte count and binary payload before returning selected faults.
 * The application cannot pass by avoiding its pwrite/close calls. */
#include <errno.h>
#include "file-faults.h"

static unsigned mode, length, writes, closes, invalid;

void cgen_file_begin(unsigned selected_mode, unsigned requested_length)
{
    mode = selected_mode;
    length = requested_length;
    writes = closes = invalid = 0;
}

ssize_t cgen_file_pwrite(int fd, const void *bytes, size_t count, off_t offset)
{
    static const unsigned char expected[] = {0, 127, 128, 255};
    const unsigned char *actual = bytes;
    size_t i;
    writes++;
    if (fd != 197 || offset != 19 || count != length || count > sizeof(expected))
        invalid = 1;
    else
        for (i = 0; i < count; i++)
            if (actual[i] != expected[i])
                invalid = 1;
    /* A prior service's errno must not be mistaken for a close failure. */
    errno = ENOSPC;
    switch (mode) {
        case 1: case 6: return (ssize_t)count - 1; /* Positive short write. */
        case 2: return 0;                       /* No progress. */
        case 3: return -1;                      /* Host service error. */
        case 4: return (ssize_t)count + 1;       /* Impossible overcount. */
        default: return (ssize_t)count;
    }
}

int cgen_file_close(int fd)
{
    closes++;
    if (fd != 197)
        invalid = 1;
    if (mode == 5 || mode == 6) {
        errno = EBADF;
        return -1;
    }
    return 0;
}

unsigned cgen_file_close_error(void)
{
    return EBADF;
}

unsigned cgen_file_calls(unsigned expected_writes, unsigned expected_closes)
{
    return !invalid && writes == expected_writes && closes == expected_closes;
}
