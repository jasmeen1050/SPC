#include <stdio.h>

void show()
{
    auto int a = 0;    // auto: created fresh on every call
    a++;
    printf("auto a = %d\n", a);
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
