#ifndef COWGOL_CGEN_RUNTIME_H
#define COWGOL_CGEN_RUNTIME_H

#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#if defined(_WIN32) && (!defined(COWGOL_NO_POSIX) || !defined(COWGOL_NO_MAIN))
#include <windows.h>
#include <io.h>
#include <fcntl.h>
#include <errno.h>
#endif
#ifndef COWGOL_NO_POSIX
#ifndef _WIN32
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#endif
#endif

#if defined(__BYTE_ORDER__) && defined(__ORDER_BIG_ENDIAN__)
#if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
#error "Sorry, cowgol cgen doesn't work on big endian machines yet."
#endif
#elif !defined(_WIN32)
#if defined(__APPLE__)
#include <machine/endian.h>
#else
#include <endian.h>
#endif

#if BYTE_ORDER == BIG_ENDIAN
#error "Sorry, cowgol cgen doesn't work on big endian machines yet."
#endif
#endif

/* The single-header runtime is also embedded in standalone C output. */
#if defined(_WIN32) && !defined(COWGOL_NO_POSIX)
static int cowgol_win_file_error(DWORD error)
{
    switch (error) {
    case ERROR_FILE_NOT_FOUND: case ERROR_PATH_NOT_FOUND:
        errno = ENOENT; break;
    case ERROR_ACCESS_DENIED: case ERROR_SHARING_VIOLATION: case ERROR_LOCK_VIOLATION:
        errno = EACCES; break;
    case ERROR_DISK_FULL: case ERROR_HANDLE_DISK_FULL: errno = ENOSPC; break;
    case ERROR_INVALID_HANDLE: errno = EBADF; break;
    case ERROR_TOO_MANY_OPEN_FILES: errno = EMFILE; break;
    case ERROR_OUTOFMEMORY: case ERROR_NOT_ENOUGH_MEMORY: errno = ENOMEM; break;
    default: errno = EIO; break;
    }
    return -1;
}

static int cowgol_fcb_open(const char *path, int flags, int permissions)
{
    (void)permissions; /* Creation uses the directory's Windows ACL. */
    int size = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, path, -1, NULL, 0);
    if (!size) {
        errno = EILSEQ;
        return -1;
    }
    wchar_t *wide = malloc((size_t)size * sizeof(*wide));
    if (!wide) { errno = ENOMEM; return -1; }
    if (!MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, path, -1, wide, size)) {
        free(wide);
        errno = EILSEQ;
        return -1;
    }

    DWORD access = GENERIC_READ;
    if (flags & _O_RDWR) access |= GENERIC_WRITE;
    HANDLE file = CreateFileW(wide, access,
        FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, NULL,
        (flags & _O_CREAT) ? CREATE_ALWAYS : OPEN_EXISTING,
        FILE_ATTRIBUTE_NORMAL | FILE_FLAG_OVERLAPPED, NULL);
    DWORD error = GetLastError();
    free(wide);
    if (file == INVALID_HANDLE_VALUE) return cowgol_win_file_error(error);

    /* The Cowgol FCB stores a 32-bit descriptor. The CRT owns the native
     * handle after a successful conversion, including its final close. */
    int fd = _open_osfhandle((intptr_t)file, _O_BINARY | _O_NOINHERIT);
    if (fd < 0) {
        int saved_errno = errno;
        CloseHandle(file);
        errno = saved_errno;
    }
    return fd;
}

/* An invalid descriptor is an FCB error. UCRT calls its parameter handler
 * before it returns EBADF. Override that handler only on the calling
 * thread and only for the CRT call which validates the descriptor. */
#ifdef __MINGW32__
/* mingw-w64 provides the UCRT import but omits its declaration. */
__declspec(dllimport) _invalid_parameter_handler __cdecl
_set_thread_local_invalid_parameter_handler(_invalid_parameter_handler);
#endif
static void __cdecl cowgol_win_invalid_fd(const wchar_t *expression,
    const wchar_t *function, const wchar_t *file, unsigned line, uintptr_t reserved)
{
    (void)expression; (void)function; (void)file; (void)line; (void)reserved;
}

static HANDLE cowgol_win_handle(int fd)
{
    _invalid_parameter_handler previous =
        _set_thread_local_invalid_parameter_handler(cowgol_win_invalid_fd);
    intptr_t handle = _get_osfhandle(fd);
    _set_thread_local_invalid_parameter_handler(previous);
    return (HANDLE)handle;
}

static int cowgol_fcb_close(int fd)
{
    _invalid_parameter_handler previous =
        _set_thread_local_invalid_parameter_handler(cowgol_win_invalid_fd);
    int status = _close(fd);
    _set_thread_local_invalid_parameter_handler(previous);
    return status;
}

static int64_t cowgol_fcb_extent(int fd)
{
    HANDLE file = cowgol_win_handle(fd);
    if (file == INVALID_HANDLE_VALUE) return -1;
    LARGE_INTEGER size;
    if (!GetFileSizeEx(file, &size)) return cowgol_win_file_error(GetLastError());
    return size.QuadPart;
}

static int cowgol_win_transfer(int fd, void *buffer, uint32_t len, uint32_t pos,
                               int writing)
{
    HANDLE file = cowgol_win_handle(fd);
    if (file == INVALID_HANDLE_VALUE) return -1;
    OVERLAPPED operation = {0};
    operation.Offset = pos;
    operation.hEvent = CreateEventW(NULL, TRUE, FALSE, NULL);
    if (!operation.hEvent) return cowgol_win_file_error(GetLastError());

    DWORD count = 0;
    BOOL ok = writing ? WriteFile(file, buffer, len, NULL, &operation)
                      : ReadFile(file, buffer, len, NULL, &operation);
    DWORD error = ok ? ERROR_SUCCESS : GetLastError();
    if (ok || error == ERROR_IO_PENDING) {
        ok = GetOverlappedResult(file, &operation, &count, TRUE);
        error = ok ? ERROR_SUCCESS : GetLastError();
    }
    CloseHandle(operation.hEvent);
    if (!writing && error == ERROR_HANDLE_EOF) return 0;
    if (error != ERROR_SUCCESS) return cowgol_win_file_error(error);
    return (int)count;
}

#define cowgol_fcb_pread(fd, buf, len, pos) cowgol_win_transfer(fd, buf, len, pos, 0)
#define cowgol_fcb_pwrite(fd, buf, len, pos) cowgol_win_transfer(fd, buf, len, pos, 1)
#else
#define cowgol_fcb_open open
#define cowgol_fcb_pread pread
#define cowgol_fcb_pwrite pwrite
#define cowgol_fcb_close close
#define cowgol_fcb_extent(fd) lseek(fd, 0, SEEK_END)
#endif

typedef uint8_t i1;
typedef uint16_t i2;
typedef uint32_t i4;
typedef uint64_t i8;

typedef int8_t s1;
typedef int16_t s2;
typedef int32_t s4;
typedef int64_t s8;

extern i8* __top;
extern i8* __himem;
extern i8* global_argv;

typedef union data data;
union data
{
	i8 i8;
	i4 i4[2];
	i2 i2[4];
	i1 i1[8];
	void* ptr;
};

/* cgen's 64-bit pointers need more room than the original 16-bit targets.
 * Keep the existing 4 MiB compiler default; embedded applications can choose
 * a smaller arena independently of the generated static workspace. */
#ifndef COWGOL_RAM_SIZE
#define COWGOL_RAM_SIZE 0x400000
#endif
#if COWGOL_RAM_SIZE < 8 || COWGOL_RAM_SIZE % 8 != 0
#error "COWGOL_RAM_SIZE must be a positive multiple of eight bytes."
#endif
static i8 ram[COWGOL_RAM_SIZE / 8];

i8* __lomem = (i8*) ram;
i8* __himem = (i8*) ((i1*)ram + sizeof(ram));
#ifdef COWGOL_NO_ARGS
/* argv.coh skips argv[0] before reading the first argument. Both slots
 * must exist even on firmware whose startup code provides no argv at all. */
static i8 empty_argv[2];
i8* global_argv = empty_argv;
#else
i8* global_argv;
#endif

extern void cmain(void);
#ifndef COWGOL_NO_MAIN
#ifdef _WIN32
static void cowgol_win_binary_stdio(void)
{
    /* Preserve every byte on redirected streams, including LF and Ctrl-Z. */
    if (_fileno(stdin) >= 0) _setmode(_fileno(stdin), _O_BINARY);
    if (_fileno(stdout) >= 0) _setmode(_fileno(stdout), _O_BINARY);
    if (_fileno(stderr) >= 0) _setmode(_fileno(stderr), _O_BINARY);
}
#endif
#ifdef COWGOL_NO_ARGS
int main(void)
{
#ifdef _WIN32
    cowgol_win_binary_stdio();
#endif
    cmain();
    return 0;
}
#elif defined(_WIN32)
int wmain(int argc, wchar_t *argv[])
{
    cowgol_win_binary_stdio();
    global_argv = calloc((size_t)argc + 1, sizeof(*global_argv));
    if (!global_argv) return 1;
    int i;
    for (i = 0; i < argc; ++i) {
        int size = WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, argv[i],
            -1, NULL, 0, NULL, NULL);
        if (!size) break;
        char *arg = malloc((size_t)size);
        if (!arg) break;
        if (!WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, argv[i],
                -1, arg, size, NULL, NULL)) {
            free(arg);
            break;
        }
        global_argv[i] = (i8)(intptr_t)arg;
    }
    int complete = i == argc;
    if (complete) cmain();
    while (i > 0) free((void*)(intptr_t)global_argv[--i]);
    free(global_argv);
    global_argv = NULL;
    return complete ? 0 : 1;
}
#else
int main(int argc, const char* argv[])
{
	/* Remember that Cowgol is built for 64-bit systems, so we need
	 * to copy the argv array as we could be running on a 32-bit system. */

	global_argv = calloc(argc+1, sizeof(i8));
	if (!global_argv)
		return 1;
	for (int i=0; i<argc; i++)
		global_argv[i] = (i8)(intptr_t)argv[i];

    cmain();
    free(global_argv);
    global_argv = NULL;
    return 0;
}
#endif
#endif

#endif /* COWGOL_CGEN_RUNTIME_H */

