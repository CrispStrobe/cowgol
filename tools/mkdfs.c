#define _XOPEN_SOURCE 700
#include <ctype.h>
#include <errno.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <unistd.h>

enum { SECTOR_BYTES = 256, CATALOGUE_FILES = 31, MAX_SECTORS = 1023 };

struct catalogue_entry
{
    const char* filename;
    char name[7];
    char directory;
    uint32_t load_address;
    uint32_t exec_address;
};

static struct catalogue_entry catalogue[CATALOGUE_FILES];
static size_t file_count;
static const char* output_filename = "dfs.ssd";
static char disk_name[12] = "Disk";
static unsigned boot_mode;
static unsigned disk_sectors = 800;

static void fail(const char* message)
{
    fprintf(stderr, "mkdfs: %s\n", message);
    exit(1);
}

static uint32_t number(const char* text, int base, uint32_t maximum)
{
    char* end;
    errno = 0;
    unsigned long value = strtoul(text, &end, base);
    if (errno || *text == '-' || end == text || *end || value > maximum)
        fail("invalid numeric option");
    return (uint32_t)value;
}

static void set_name(struct catalogue_entry* file, const char* name, size_t length)
{
    memset(file->name, ' ', sizeof(file->name));
    if (length > sizeof(file->name))
        length = sizeof(file->name);
    memcpy(file->name, name, length);
}

static struct catalogue_entry* add_file(const char* filename)
{
    if (file_count == CATALOGUE_FILES)
        fail("too many files (DFS permits 31 entries)");
    struct catalogue_entry* file = &catalogue[file_count++];
    file->filename = filename;
    file->directory = '$';
    file->load_address = file->exec_address = UINT32_MAX;
    const char* leaf = strrchr(filename, '/');
    leaf = leaf ? leaf + 1 : filename;
    set_name(file, leaf, strcspn(leaf, "."));
    return file;
}

/* Compare the actual DFS catalogue names after truncation and -n overrides. */
static void check_names(void)
{
    for (size_t i = 0; i < file_count; ++i)
    {
        const struct catalogue_entry* file = &catalogue[i];
        if (memcmp(file->name, "       ", sizeof(file->name)) == 0)
            fail("blank DFS catalogue name");
        for (size_t j = 0; j < i; ++j)
        {
            const struct catalogue_entry* other = &catalogue[j];
            if (tolower((unsigned char)file->directory) == tolower((unsigned char)other->directory)
                && strncasecmp(file->name, other->name, sizeof(file->name)) == 0)
                fail("duplicate DFS catalogue name");
        }
    }
}

static size_t read_file(const char* filename, uint8_t* dest, size_t capacity)
{
    FILE* input = fopen(filename, "rb");
    if (!input)
    {
        perror(filename);
        exit(1);
    }
    size_t length = fread(dest, 1, capacity, input);
    if (fgetc(input) != EOF)
        fail("no space on disk");
    if (ferror(input) || fclose(input) != 0)
    {
        perror(filename);
        exit(1);
    }
    return length;
}

static void put_word(uint8_t* dest, uint32_t value)
{
    dest[0] = (uint8_t)value;
    dest[1] = (uint8_t)(value >> 8);
}

static void publish_disk(const uint8_t* image, size_t size)
{
    const char suffix[] = ".tmp.XXXXXX";
    char* temp = malloc(strlen(output_filename) + sizeof(suffix));
    if (!temp)
        fail("out of memory");
    strcpy(temp, output_filename);
    strcat(temp, suffix);

    struct stat existing;
    mode_t mask = umask(0);
    umask(mask);
    mode_t mode = 0644 & ~mask;
    if (lstat(output_filename, &existing) == 0)
    {
        if (!S_ISREG(existing.st_mode))
            fail("output must be a regular disk image");
        mode = existing.st_mode & 0777;
    }
    else if (errno != ENOENT)
    {
        perror(output_filename);
        exit(1);
    }

    /* Let write report EFBIG so a file-size limit follows the cleanup path. */
    signal(SIGXFSZ, SIG_IGN);
    int fd = mkstemp(temp);
    if (fd < 0)
    {
        perror(output_filename);
        exit(1);
    }
    size_t written = 0;
    while (written < size)
    {
        ssize_t count = write(fd, image + written, size - written);
        if (count < 0 && errno == EINTR)
            continue;
        if (count <= 0)
        {
            if (count == 0)
                errno = EIO;
            goto error;
        }
        written += (size_t)count;
    }
    if (fchmod(fd, mode) < 0)
        goto error;
    if (close(fd) < 0 || rename(temp, output_filename) < 0)
        goto error;
    free(temp);
    return;

error:
    perror(output_filename);
    unlink(temp);
    exit(1);
}

static void write_disk(void)
{
    size_t disk_bytes = disk_sectors * SECTOR_BYTES;
    uint8_t* image = calloc(1, disk_bytes);
    if (!image)
        fail("out of memory");
    memcpy(image, disk_name, 8);
    memcpy(image + 0x100, disk_name + 8, 4);
    image[0x105] = file_count * 8;
    image[0x106] = (boot_mode << 4) | (disk_sectors >> 8);
    image[0x107] = (uint8_t)disk_sectors;

    unsigned sector = 2;
    for (size_t i = 0; i < file_count; ++i)
    {
        const struct catalogue_entry* file = &catalogue[i];
        size_t start = sector * SECTOR_BYTES;
        size_t length = read_file(file->filename, image + start, disk_bytes - start);
        size_t entry = 8 * (file_count - i);
        memcpy(image + entry, file->name, 7);
        image[entry + 7] = file->directory;
        uint8_t* meta = image + 0x100 + entry;
        put_word(meta, file->load_address);
        put_word(meta + 2, file->exec_address);
        put_word(meta + 4, length);
        meta[6] = (((file->load_address >> 16) & 3) << 2) |
            (((file->exec_address >> 16) & 3) << 6) |
            (((length >> 16) & 3) << 4) | (sector >> 8);
        meta[7] = (uint8_t)sector;
        sector += (length + SECTOR_BYTES - 1) / SECTOR_BYTES;
    }
    publish_disk(image, disk_bytes);
    free(image);
}

int main(int argc, char* const argv[])
{
    struct catalogue_entry* file = NULL;
    int opt;
    while ((opt = getopt(argc, argv, "O:S:N:B:f:n:l:e:")) != -1)
    {
        if ((opt == 'n' || opt == 'l' || opt == 'e') && !file)
            fail("file options require a preceding -f");
        switch (opt)
        {
            case 'O':
                output_filename = optarg;
                break;

            case 'S':
                disk_sectors = number(optarg, 10, MAX_SECTORS);
                if (disk_sectors < 2)
                    fail("DFS requires two catalogue sectors");
                break;

            case 'N':
                memset(disk_name, 0, sizeof(disk_name));
                memcpy(disk_name, optarg, strnlen(optarg, sizeof(disk_name)));
                break;

            case 'B':
                boot_mode = number(optarg, 10, 3);
                break;

            case 'f':
                file = add_file(optarg);
                break;

            case 'n':
                if (optarg[0] && optarg[1] == '.')
                {
                    file->directory = optarg[0];
                    optarg += 2;
                }
                set_name(file, optarg, strlen(optarg));
                break;

            case 'l':
                file->load_address = number(optarg, 0, UINT32_MAX);
                if (file->exec_address == UINT32_MAX)
                    file->exec_address = file->load_address;
                break;

            case 'e':
                file->exec_address = number(optarg, 0, UINT32_MAX);
                break;

            default:
                fail("usage: mkdfs -O <diskname> -f <filename> ...");
        }
    }
    if (optind != argc)
        fail("unexpected argument");
    check_names();
    write_disk();
    return 0;
}
