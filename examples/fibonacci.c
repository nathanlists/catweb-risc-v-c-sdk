#include "stdio.h"

int main(void)
{
    unsigned int a = 0;
    unsigned int b = 1;
    unsigned int temp;

    char buffer[11];

    puts("RV32I Fibonacci:");

    for (int i = 0; i < 10; i++) {
        putnum(a);
        putchar(',');

        temp = a + b;
        a = b;
        b = temp;
    }

    puts("Done!");

    return 0;
}