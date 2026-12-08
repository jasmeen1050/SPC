#include <stdio.h>

int g = 50;   // global variable

int main()
{
    extern int g;      // extern: refers to the global variable

    printf("extern g = %d\n", g);
    g = g + 10;
    printf("g after change = %d\n", g);
    return 0;
}
