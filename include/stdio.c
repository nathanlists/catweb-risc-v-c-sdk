#include "stdio.h"

#define STDOUT_ADDR 0xB8000UL
#define STDOUT_SIZE 1024

static volatile unsigned char *const stdout_buffer =
    (volatile unsigned char *)STDOUT_ADDR;

static unsigned int stdout_pos = 0;

void itoa_bcd(unsigned int n, char *out)
{
    char temp[10];
    int i = 0;
    int j = 0;

    if (n == 0) {
        out[0] = '0';
        out[1] = '\0';
        return;
    }

    while (n > 0) {
        temp[i++] = '0' + (n % 10);
        n /= 10;
    }

    while (i > 0)
        out[j++] = temp[--i];

    out[j] = '\0';
}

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
void putnum(unsigned int num)
{
    char buffer[10];
    int i = 0;

    if (num == 0) {
        puts("0");
        return;
    }

    while (num > 0) {
        buffer[i++] = '0' + (num % 10);
        num /= 10;
    }

    while (i > 0) {
        char c[2];

        c[0] = buffer[--i];
        c[1] = '\0';

        puts(c);
    }
}