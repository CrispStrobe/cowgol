/* SPDX-License-Identifier: BSD-2-Clause
 * Original scanner for the lexical contract in lexer.l. No Flex-generated
 * scanner, skeleton, or GNU m4 implementation is incorporated here. The .l
 * file remains an explicitly selected independent reference.
 */
#include "globals.h"
#include "parser.h"
#include <errno.h>

int yylineno = 1;
int number;
const char* string;

typedef struct Input Input;
struct Input
{
    unsigned char* bytes;
    size_t size;
    size_t position;
    Input* parent;
};

static Input* input;
static unsigned depth;
static unsigned nesting;
static enum { SCAN_INITIAL, SCAN_STRING, SCAN_CSTRING, SCAN_CSTRINGQ, SCAN_IMPL, SCAN_DECL } state;

static void* allocate(size_t size)
{
    void* memory = malloc(size);
    if (!memory)
        fatal("out of memory in newgen scanner");
    return memory;
}

void* open_file(FILE* fp)
{
    Input* result = allocate(sizeof(*result));
    size_t capacity = 4096;
    *result = (Input){ .bytes = allocate(capacity) };
    for (;;)
    {
        if (result->size == capacity)
        {
            if (capacity > SIZE_MAX / 2)
                fatal("input is too large for newgen scanner");
            capacity *= 2;
            void* grown = realloc(result->bytes, capacity);
            if (!grown)
                fatal("out of memory in newgen scanner");
            result->bytes = grown;
        }
        size_t count = fread(result->bytes + result->size, 1, capacity - result->size, fp);
        result->size += count;
        if (ferror(fp))
            fatal("cannot read newgen source: %s", strerror(errno));
        if (feof(fp))
            break;
    }
    if (fclose(fp))
        fatal("cannot close newgen source: %s", strerror(errno));
    if (memchr(result->bytes, 0, result->size))
        fatal("NUL in newgen source");
    return result;
}

void include_file(void* buffer)
{
    if (++depth > 64)
        fatal("newgen include depth exceeds 64");
    Input* next = buffer;
    next->parent = input;
    input = next;
}

static int peek(size_t offset)
{
    if (offset >= input->size - input->position)
        return EOF;
    return input->bytes[input->position + offset];
}

static bool letter(int c)
{
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

static bool idchar(int c)
{
    return letter(c) || (c >= '0' && c <= '9') || c == '_' || c == '$';
}

static char* text(size_t length, size_t skip)
{
    char* result = allocate(length - skip + 1);
    memcpy(result, input->bytes + input->position + skip, length - skip);
    result[length - skip] = 0;
    input->position += length;
    return result;
}

static int literal(size_t length)
{
    string = text(length, 0);
    return CSTRING;
}

static size_t newline(void)
{
    int c = peek(0);
    return c == '\r' ? (peek(1) == '\n' ? 2 : 1) : c == '\n';
}

static void skip_line(size_t length)
{
    input->position += length;
    if (yylineno == INT_MAX)
        fatal("too many lines in newgen source");
    yylineno++;
}

static int interpolate(bool complex)
{
    size_t end = 1;
    if (complex && peek(end) == '@')
        end++;
    if (peek(end) == '$')
        end++;
    else if (letter(peek(end)))
        do { end++; } while (idchar(peek(end)));
    else
        fatal("invalid %sstring", complex ? "c" : "");
    string = text(end, 1);
    return CID;
}

static int integer(void)
{
    unsigned base = 10;
    uint32_t value = 0;
    int c = peek(0);
    if (c == '0')
    {
        switch (peek(1))
        {
            case 'x': base = 16; break;
            case 'd': base = 10; break;
            case 'o': base = 8; break;
            case 'b': base = 2; break;
        }
        if (peek(1) == 'x' || peek(1) == 'd' || peek(1) == 'o' || peek(1) == 'b')
            input->position += 2;
    }
    for (;;)
    {
        c = peek(0);
        if (c == '_')
        {
            input->position++;
            continue;
        }
        unsigned digit;
        if (c >= '0' && c <= '9') digit = c - '0';
        else if (c >= 'a' && c <= 'f') digit = c - 'a' + 10;
        else if (c >= 'A' && c <= 'F') digit = c - 'A' + 10;
        else break;
        if (digit >= base)
            fatal("numeric digit out of range");
        /* The language stores a 32-bit bit pattern. Use unsigned arithmetic
         * to retain that established behavior without signed C overflow. */
        value = value * base + digit;
        input->position++;
    }
    number = value <= INT32_MAX ? (int)value : -(int)(UINT32_MAX - value) - 1;
    return INT;
}

static int identifier(void)
{
    static const struct { const char* name; int token; } keywords[] = {
        {"compatible", COMPATIBLE}, {"cost", COST}, {"gen", GEN},
        {"is", IS}, {"operand", OPERAND}, {"regclass", REGCLASS},
        {"regdata", REGDATA}, {"register", REGISTER}, {"stacked", STACKED},
        {"uses", USES}, {"wordsize", WORDSIZE}
    };
    size_t length = 1;
    while (idchar(peek(length)))
        length++;

    /* The complete include statement wins longest-match over ID. Preserve
     * the existing working-directory-relative include contract. */
    if (length == 7 && memcmp(input->bytes + input->position, "include", 7) == 0)
    {
        size_t start = length;
        while (peek(start) == ' ' || peek(start) == '\t')
            start++;
        if (start > length && peek(start) == '"')
        {
            size_t end = ++start;
            while (peek(end) != EOF && peek(end) != '"')
                end++;
            if (peek(end) == '"' && peek(end + 1) == ';')
            {
                char* filename = allocate(end - start + 1);
                memcpy(filename, input->bytes + input->position + start, end - start);
                filename[end - start] = 0;
                input->position += end + 2;
                FILE* fp = fopen(filename, "r");
                if (!fp)
                    fatal("cannot open '%s'", filename);
                free(filename);
                include_file(open_file(fp));
                return -1;
            }
        }
    }
    char* name = text(length, 0);
    for (size_t i = 0; i < sizeof(keywords) / sizeof(*keywords); i++)
        if (strcmp(name, keywords[i].name) == 0)
        {
            free(name);
            return keywords[i].token;
        }
    string = name;
    return ID;
}

int yylex(void)
{
    for (;;)
    {
        if (!input)
        {
            if (state != SCAN_INITIAL)
                fatal("unterminated newgen string or verbatim block");
            return 0;
        }
        if (peek(0) == EOF)
        {
            Input* finished = input;
            input = finished->parent;
            free(finished->bytes);
            free(finished);
            depth--;
            continue;
        }
        int c = peek(0);
        size_t lf = newline();
        if (state == SCAN_IMPL || state == SCAN_DECL)
        {
            FILE* output = state == SCAN_IMPL ? outfp : outhfp;
            if (c == '%' && peek(1) == (state == SCAN_IMPL ? '}' : ']'))
            {
                input->position += 2;
                state = SCAN_INITIAL;
            }
            else if (lf)
            {
                skip_line(lf);
                if (fputc('\n', output) == EOF)
                    fatal("cannot write newgen verbatim output");
            }
            else
            {
                input->position++;
                if (fputc(c, output) == EOF)
                    fatal("cannot write newgen verbatim output");
            }
            continue;
        }
        if (state == SCAN_STRING || state == SCAN_CSTRINGQ)
        {
            if (c == '"')
            {
                input->position++;
                if (state == SCAN_STRING)
                {
                    state = SCAN_INITIAL;
                    return ENDSTRING;
                }
                state = SCAN_CSTRING;
                string = "\"";
                return CSTRING;
            }
            if (state == SCAN_STRING && c == '$')
                return interpolate(false);
            size_t length = 0;
            while ((c = peek(length)) != EOF && c != '"' && (state != SCAN_STRING || c != '$'))
            {
                if (c == '\\')
                {
                    if (peek(length + 1) == EOF || peek(length + 1) == '\n')
                        break;
                    /* In CSTRINGQ the escape is a separate rule; in STRING
                     * all consecutive literal/escaped bytes form one token. */
                    if (state == SCAN_CSTRINGQ)
                    {
                        if (length) break;
                        return literal(2);
                    }
                    length += 2;
                }
                else
                    length++;
            }
            if (!length)
                fatal("invalid %sstring", state == SCAN_STRING ? "" : "quoted c");
            return literal(length);
        }
        if (state == SCAN_CSTRING)
        {
            if (c == '$')
                return interpolate(true);
            if (c == '"')
            {
                state = SCAN_CSTRINGQ;
                return literal(1);
            }
            if (c == '{')
            {
                if (nesting == UINT_MAX)
                    fatal("newgen brace nesting overflow");
                nesting++;
                return literal(1);
            }
            if (c == '}')
            {
                if (--nesting)
                    return literal(1);
                input->position++;
                state = SCAN_INITIAL;
                return ENDCSTRING;
            }
            if (c == '\'')
            {
                if (peek(1) == '\\' && peek(2) != EOF && peek(2) != '\n' && peek(3) == '\'')
                    return literal(4);
                if (peek(1) != EOF && peek(1) != '\n' && peek(2) == '\'')
                    return literal(3);
                fatal("invalid cstring");
            }
            size_t length = 0;
            while ((c = peek(length)) != EOF && c != '\'' && c != '"' && c != '{' && c != '}' && c != '$' && c != '\n')
                length++;
            /* lexer.l's generic run includes CR, so maximal munch wins over
             * lone CR when ordinary bytes follow it. CRLF still normalizes. */
            if (lf && lf >= length)
            {
                skip_line(lf);
                string = "\n";
                return CSTRING;
            }
            if (!length)
                fatal("invalid cstring");
            return literal(length);
        }
        if (lf)
        {
            skip_line(lf);
            continue;
        }
        if (c == ' ' || c == '\t')
        {
            input->position++;
            continue;
        }
        if (c == '/' && peek(1) == '/')
        {
            while (peek(0) != EOF && peek(0) != '\r' && peek(0) != '\n')
                input->position++;
            continue;
        }
        if (letter(c))
        {
            int token = identifier();
            if (token >= 0)
                return token;
            continue;
        }
        if (c >= '0' && c <= '9')
            return integer();
        if (c == '"')
        {
            input->position++;
            state = SCAN_STRING;
            return BEGINSTRING;
        }
        if (c == '{')
        {
            input->position++;
            state = SCAN_CSTRING;
            nesting = 1;
            return BEGINCSTRING;
        }
        if (c == '%' && (peek(1) == '{' || peek(1) == '['))
        {
            state = peek(1) == '{' ? SCAN_IMPL : SCAN_DECL;
            input->position += 2;
            continue;
        }
        static const struct { const char* spelling; int token; } punctuation[] = {
            {":=", ASSIGN}, {"==", EQOP}, {"!=", NEOP}, {"<=", LEOP}, {">=", GEOP},
            {"$$", STRINGSTRING}, {"(", OPENPAREN}, {")", CLOSEPAREN}, {",", COMMA},
            {";", SEMICOLON}, {"<", LTOP}, {">", GTOP}, {"-", MINUS}, {"|", PIPE},
            {":", COLON}, {"~", TILDE}, {"&", AMPERSAND}
        };
        for (size_t i = 0; i < sizeof(punctuation) / sizeof(*punctuation); i++)
        {
            const char* spelling = punctuation[i].spelling;
            if (c == spelling[0] && (!spelling[1] || peek(1) == spelling[1]))
            {
                input->position += strlen(spelling);
                return punctuation[i].token;
            }
        }
        fatal("unparseable character '%c' (0x%02x)", c, c);
    }
}
