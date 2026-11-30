/* Test-only POSIX witness: a successful pwrite may write fewer bytes than asked.
 * Select only one staged output suffix; leave the compiler and other I/O alone.
 */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <unistd.h>

ssize_t pwrite(int fd, const void *buffer, size_t count, off_t offset)
{
    static ssize_t (*real_pwrite)(int, const void *, size_t, off_t);
    static int shortened;
    if (!real_pwrite)
        real_pwrite = (ssize_t (*)(int, const void *, size_t, off_t))dlsym(RTLD_NEXT, "pwrite");
    const char *suffix = getenv("COWASM_TEST_SHORT_WRITE_SUFFIX");
    char descriptor[64], path[4096];
    snprintf(descriptor, sizeof(descriptor), "/proc/self/fd/%d", fd);
    ssize_t length = readlink(descriptor, path, sizeof(path) - 1);
    if (length >= 0) {
        path[length] = 0;
        size_t suffix_length = suffix ? strlen(suffix) : 0;
        if (!shortened && suffix_length && (size_t)length >= suffix_length &&
            !strcmp(path + length - suffix_length, suffix) && count > 1) {
            shortened = 1;
            return real_pwrite(fd, buffer, count / 2, offset);
        }
    }
    return real_pwrite(fd, buffer, count, offset);
}
