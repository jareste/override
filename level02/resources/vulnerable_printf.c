#include <stdio.h>

// ./a.out "%p %p %p %p %p %p %p %p %p %p %p %p %p %p %p"
int main(int argc, char *argv[])
{
    int a=0x11111111, b=0x22222222, c=0x33333333, d=0x44444444;
    if (argc < 2) { fprintf(stderr, "Usage: %s <format>\n", argv[0]); return 1; }

    printf(argv[1]);
    putchar('\n');
    return 0;
}
