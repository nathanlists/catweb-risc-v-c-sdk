#include "stdio.h"

#define STDOUT_ADDR 0xB8000UL
#define STDOUT_SIZE 1024

static volatile unsigned char *const stdout_buffer =
    (volatile unsigned char *)STDOUT_ADDR;

static unsigned int stdout_pos = 0;

int putchar(int character)
{
    unsigned char c = (unsigned char)character;

    if (!((c >= 32 && c <= 126) || c == '\n'))
        return -1;

    if (stdout_pos >= STDOUT_SIZE)
        return -1;

    stdout_buffer[stdout_pos++] = c;

    return c;
}

int puts(const char *string)
{
    int count = 0;

    while (*string) {
        if (putchar((unsigned char)*string++) < 0)
            return -1;

        count++;
    }

    if (putchar('\n') < 0)
        return -1;

    return count + 1;
}