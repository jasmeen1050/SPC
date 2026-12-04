/* Experiment No. 21
   Aim: To experiment with auto, static, register and extern storage classes. */

#include <stdio.h>

/* Part (a) auto variable */
void show()
{
    auto int a = 0;    // auto: created fresh on every call
    a++;
    printf("auto a = %d\n", a);
}

void part_a(void)
{
    int i;

    for (i = 1; i <= 3; i++)
    {
        printf("Call %d -> ", i);
        show();
    }
    return;
}

/* Part (b) static variable */
void show_static()
{
    static int s = 0;  // static: keeps its value between calls
    s++;
    printf("static s = %d\n", s);
}

void part_b(void)
{
    int i;

    for (i = 1; i <= 3; i++)
    {
        printf("Call %d -> ", i);
        show_static();
    }
    return;
}

/* Part (c) register variable*/
void part_c(void)
{
    register int i;    
    int sum = 0;

    for (i = 1; i <= 5; i++)
        sum += i;
    printf("Sum of first 5 numbers = %d\n", sum);
    return;
}

/* Part (d) extern variable */
int g = 50;   // global variable

void part_d(void)
{
    extern int g;      // extern: refers to the global variable

    printf("extern g = %d\n", g);
    g = g + 10;
    printf("g after change = %d\n", g);
    return;
}

int main()
{
    printf(" Part (a) auto variable\n");
    part_a();
    printf("Part (b) static variable \n");
    part_b();
    printf("Part (c) register variable\n");
    part_c();
    printf("Part (d) extern variable\n");
    part_d();
    return 0;
}
