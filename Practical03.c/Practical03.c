#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main()
{
    float r = 5.0, area;
    area = PI * SQUARE(r);   // macro used here
    /* comments are ignored by the compiler */
    printf("Value of MAX = %d\n", MAX);
    printf("Radius = %.1f\n", r);
    printf("Area of circle = %.2f\n", area);
    return 0;
}
