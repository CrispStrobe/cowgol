/* Independent ACK C service doubles for file-faults.cow. The Cowgol runtime
 * calls these with its actual EM C ABI. They validate the descriptor, position,
 * requested byte count and binary payload before returning a selected result.
 * No console routine is used: the Cowgol program signals failure by exit status.
 */
static int mode, length, seeks, writes, closes, invalid;

void file_fault_begin(int selected_mode, int requested_length)
{
    mode = selected_mode;
    length = requested_length;
    seeks = writes = closes = invalid = 0;
}

long lseek(int fd, long offset, int whence)
{
    seeks++;
    if (fd != 197 || offset != 19 || whence != 0)
        invalid = 1;
    return mode == 4 ? -1 : offset;
}

int write(int fd, char *bytes, int count)
{
    static unsigned char expected[] = {0, 127, 128, 255};
    int i;
    writes++;
    if (fd != 197 || count != length || count < 0 || count > 4)
        invalid = 1;
    else
        for (i = 0; i < count; i++)
            if ((unsigned char)bytes[i] != expected[i])
                invalid = 1;
    switch (mode) {
        case 1: return count - 1; /* Positive short write. */
        case 2: return 0;         /* No progress on a nonempty write. */
        case 3: return -1;        /* Service failure. */
        case 6: return count + 1; /* Impossible result must not be accepted. */
        default: return count;
    }
}

int close(int fd)
{
    closes++;
    if (fd != 197)
        invalid = 1;
    return mode == 5 ? -1 : 0;
}

int file_fault_check(int phase)
{
    int expected_seeks = phase == 3 ? 0 : 1;
    int expected_writes = phase == 3 || mode == 4 ? 0 : 1;
    int expected_closes = phase == 1 ? 0 : 1;
    return !invalid && seeks == expected_seeks && writes == expected_writes
        && closes == expected_closes;
}
