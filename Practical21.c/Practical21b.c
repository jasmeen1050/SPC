#include <stdio.h>

void show()
{
    static int s = 0;  // static: keeps its value between calls
    s++;
    printf("static s = %d\n", s);
}

int main()
{
    int i;

    for (i = 1; i <= 3; i++)
    {
        printf("Call %d -> ", i);
        show();
    }
    return 0;
}
