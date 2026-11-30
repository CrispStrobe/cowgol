/* Drive the real cpmemu file API without requiring an assembled CP/M image.
 * Only mutation failures are injected; normal filesystem operations are real.
 */
#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdarg.h>
#include <string.h>
#include <ctype.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <sys/stat.h>
#include "globals.h"

static const char* fail_unlink;
static int fail_rename;

int __real_unlinkat(int dirfd, const char* pathname, int flags);
int __wrap_unlinkat(int dirfd, const char* pathname, int flags)
{
    if (fail_unlink && strcmp(pathname, fail_unlink) == 0)
    {
        errno = EACCES;
        return -1;
    }
    return __real_unlinkat(dirfd, pathname, flags);
}

int __real_renameat(int olddirfd, const char* oldpath, int newdirfd, const char* newpath);
int __wrap_renameat(int olddirfd, const char* oldpath, int newdirfd, const char* newpath)
{
    if (fail_rename)
    {
        errno = EACCES;
        return -1;
    }
    return __real_renameat(olddirfd, oldpath, newdirfd, newpath);
}

void fatal(const char* format, ...)
{
    va_list ap;
    va_start(ap, format);
    vfprintf(stderr, format, ap);
    va_end(ap);
    fputc('\n', stderr);
    exit(2);
}

static void check(int condition, const char* expression, int line)
{
    if (!condition)
        fatal("line %d: %s (errno %d: %s)", line, expression, errno, strerror(errno));
}
#define CHECK(expression) check((expression), #expression, __LINE__)

static cpm_filename_t name(int drive, const char* text)
{
    cpm_filename_t result;
    result.drive = drive;
    memset(result.bytes, ' ', sizeof(result.bytes));
    int offset = 0;
    for (; *text; text++)
    {
        if (*text == '.')
            offset = 8;
        else
        {
            CHECK(offset < 11);
            result.bytes[offset++] = toupper((unsigned char)*text);
        }
    }
    return result;
}

static void host_write(const char* path, int value)
{
    uint8_t data[128];
    memset(data, value, sizeof(data));
    int fd = open(path, O_WRONLY | O_CREAT | O_TRUNC, 0600);
    CHECK(fd >= 0);
    CHECK(write(fd, data, sizeof(data)) == sizeof(data));
    CHECK(close(fd) == 0);
}

static void host_check(const char* path, int value)
{
    uint8_t data[129];
    int fd = open(path, O_RDONLY);
    CHECK(fd >= 0);
    CHECK(read(fd, data, sizeof(data)) == 128);
    for (int i=0; i<128; i++)
        CHECK(data[i] == value);
    CHECK(close(fd) == 0);
}

static void read_check(struct file* f, int value)
{
    uint8_t data[128];
    CHECK(f != NULL);
    CHECK(file_read(f, data, 0) == sizeof(data));
    for (int i=0; i<128; i++)
        CHECK(data[i] == value);
}

static void write_record(struct file* f, int value)
{
    uint8_t data[128];
    CHECK(f != NULL);
    memset(data, value, sizeof(data));
    CHECK(file_write(f, data, 0) == sizeof(data));
}

static void delete_recreate(int writable)
{
    cpm_filename_t file = name(1, "data.bin");
    host_write("a/data.bin", 'O');
    struct file* f = writable ? file_create(&file) : file_open(&file);
    read_check(f, 'O');
    CHECK(file_delete(&file) == 0);
    CHECK(access("a/data.bin", F_OK) == -1 && errno == ENOENT);
    /* Do not explicitly close the archived application's read-side handle. */
    write_record(file_create(&file), 'N');
    CHECK(file_close(&file) == 0);
    host_check("a/data.bin", 'N');
    read_check(file_open(&file), 'N');
}

static void create_cached_readonly(void)
{
    cpm_filename_t file = name(1, "data.bin");
    host_write("a/data.bin", 'O');
    read_check(file_open(&file), 'O');
    /* A create must actually open O_RDWR|O_CREAT, even when a read descriptor
     * is cached. External rename isolates this from the delete-cache fix. */
    CHECK(rename("a/data.bin", "a/old.bin") == 0);
    struct file* f = file_create(&file);
    CHECK(f != NULL);
    CHECK(access("a/data.bin", F_OK) == 0);
    write_record(f, 'N');
    host_check("a/data.bin", 'N');
    host_check("a/old.bin", 'O');
}

static void create_existing_preserves_contents(void)
{
    cpm_filename_t file = name(1, "data.bin");
    host_write("a/data.bin", 'O');
    read_check(file_open(&file), 'O');
    read_check(file_create(&file), 'O');
    host_check("a/data.bin", 'O');
}

static void wildcard_drive_isolation(void)
{
    cpm_filename_t one = name(1, "one.dat"), two = name(1, "two.dat");
    cpm_filename_t keep = name(1, "keep.txt"), other = name(2, "one.dat");
    cpm_filename_t pattern = name(1, "????????.dat");
    host_write("a/one.dat", '1'); host_write("a/two.dat", '2');
    host_write("a/keep.txt", 'K'); host_write("b/one.dat", 'B');
    CHECK(file_create(&one) != NULL); CHECK(file_create(&two) != NULL);
    struct file* k = file_open(&keep);
    struct file* b = file_open(&other);
    CHECK(file_delete(&pattern) == 0);
    CHECK(file_open(&one) == NULL);
    CHECK(file_open(&two) == NULL);
    /* These external renames make retained descriptors observable. Invalidating
     * a wildcard superset or another drive would now break the reads. */
    CHECK(rename("a/keep.txt", "a/kept.txt") == 0);
    CHECK(rename("b/one.dat", "b/held.dat") == 0);
    read_check(k, 'K'); read_check(b, 'B');
    write_record(file_create(&one), 'N');
    host_check("a/one.dat", 'N'); host_check("b/held.dat", 'B');
}

static void absent_delete(void)
{
    cpm_filename_t keep = name(1, "keep.dat"), absent = name(1, "absent.dat");
    cpm_filename_t undefined = name(3, "keep.dat");
    host_write("a/keep.dat", 'K');
    struct file* f = file_open(&keep);
    CHECK(file_delete(&absent) == -1);
    CHECK(file_delete(&undefined) == -1);
    CHECK(rename("a/keep.dat", "a/held.dat") == 0);
    read_check(f, 'K');
}

static void failed_unlink(void)
{
    cpm_filename_t file = name(1, "fail.dat");
    host_write("a/fail.dat", 'F');
    struct file* f = file_open(&file);
    fail_unlink = "fail.dat";
    CHECK(file_delete(&file) == -1);
    host_check("a/fail.dat", 'F');
    CHECK(rename("a/fail.dat", "a/held.dat") == 0);
    read_check(f, 'F');
}

static void partial_delete(void)
{
    cpm_filename_t fail = name(1, "fail.dat"), ok = name(1, "ok.dat");
    cpm_filename_t pattern = name(1, "????????.dat");
    host_write("a/fail.dat", 'F'); host_write("a/ok.dat", 'O');
    struct file* f = file_open(&fail);
    CHECK(file_create(&ok) != NULL);
    fail_unlink = "fail.dat";
    CHECK(file_delete(&pattern) == 0);
    CHECK(file_open(&ok) == NULL);
    CHECK(rename("a/fail.dat", "a/held.dat") == 0);
    read_check(f, 'F');
    write_record(file_create(&ok), 'N');
    host_check("a/ok.dat", 'N');
}

static void rename_cached_paths(int destination_drive)
{
    cpm_filename_t src = name(1, "old.dat"), target = name(1, "new.dat");
    cpm_filename_t dest = name(destination_drive, "new.dat"), other = name(2, "new.dat");
    host_write("a/old.dat", 'S'); host_write("a/new.dat", 'D'); host_write("b/new.dat", 'B');
    CHECK(file_create(&src) != NULL); CHECK(file_create(&target) != NULL);
    struct file* b = file_open(&other);
    CHECK(file_rename(&src, &dest) == 0);
    /* file_rename uses the source drive for both paths, as before this fix. */
    CHECK(file_open(&src) == NULL);
    read_check(file_open(&target), 'S');
    CHECK(rename("b/new.dat", "b/held.dat") == 0);
    read_check(b, 'B');
    write_record(file_create(&src), 'N');
    write_record(file_open(&target), 'T');
    host_check("a/old.dat", 'N'); host_check("a/new.dat", 'T');
    host_check("b/held.dat", 'B');
}

static void failed_rename_preserves_cache(void)
{
    cpm_filename_t src = name(1, "old.dat"), dest = name(1, "new.dat");
    host_write("a/old.dat", 'S'); host_write("a/new.dat", 'D');
    struct file* s = file_open(&src);
    struct file* d = file_open(&dest);
    fail_rename = 1;
    CHECK(file_rename(&src, &dest) == -1);
    host_check("a/old.dat", 'S'); host_check("a/new.dat", 'D');
    CHECK(rename("a/old.dat", "a/source.bin") == 0);
    CHECK(rename("a/new.dat", "a/target.bin") == 0);
    read_check(s, 'S'); read_check(d, 'D');
}

static void absent_rename(void)
{
    cpm_filename_t src = name(1, "absent.dat"), dest = name(1, "new.dat");
    host_write("a/new.dat", 'D');
    struct file* d = file_open(&dest);
    CHECK(file_rename(&src, &dest) == -1);
    CHECK(rename("a/new.dat", "a/target.bin") == 0);
    read_check(d, 'D');
}

int main(int argc, char** argv)
{
    CHECK(argc == 2);
    files_init();
    file_set_drive(0, "a");
    file_set_drive(1, "b");
    if (strcmp(argv[1], "delete-readonly") == 0) delete_recreate(0);
    else if (strcmp(argv[1], "delete-writable") == 0) delete_recreate(1);
    else if (strcmp(argv[1], "create-cached-readonly") == 0) create_cached_readonly();
    else if (strcmp(argv[1], "create-existing") == 0) create_existing_preserves_contents();
    else if (strcmp(argv[1], "wildcard-drive-isolation") == 0) wildcard_drive_isolation();
    else if (strcmp(argv[1], "absent-delete") == 0) absent_delete();
    else if (strcmp(argv[1], "failed-unlink") == 0) failed_unlink();
    else if (strcmp(argv[1], "partial-delete") == 0) partial_delete();
    else if (strcmp(argv[1], "rename-cached") == 0) rename_cached_paths(1);
    else if (strcmp(argv[1], "rename-drive-isolation") == 0) rename_cached_paths(2);
    else if (strcmp(argv[1], "failed-rename") == 0) failed_rename_preserves_cache();
    else if (strcmp(argv[1], "absent-rename") == 0) absent_rename();
    else fatal("unknown scenario: %s", argv[1]);
    printf("PASS %s\n", argv[1]);
    return 0;
}
