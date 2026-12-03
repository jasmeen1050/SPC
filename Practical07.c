/* Experiment No. 7
   Aim: To implement arithmetic, relational, logical, assignment, increment/decrement and bitwise operations and display the results. */

#include <stdio.h>

/*   Part (a) Arithmetic operators */
void part_a(void)
{
    int a = 78, b = 5;

    printf("Arithmetic \n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    return;
}

/*   Part (b) Relational operators */
void part_b(void)
{
    int a = 35, b = 78;

    printf("Relational \n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);
    return;
}

/* Part (c) Logical operators */
void part_c(void)
{
    int a = 62, b = 55;

    printf("--- Logical ---\n");
    printf("(a > 5) && (b > 5) : %d\n", (a > 5) && (b > 5));
    printf("(a > 5) || (b > 5) : %d\n", (a > 5) || (b > 5));
    printf("!(a > 5)           : %d\n", !(a > 5));
    return;
}

/* Part (d) Assignment operators */
void part_d(void)
{
    int a = 46, b = 89, c;

    printf("--- Assignment ---\n");
    c = a;   printf("c = a   : %d\n", c);
    c += b;  printf("c += b  : %d\n", c);
    c -= b;  printf("c -= b  : %d\n", c);
    c *= b;  printf("c *= b  : %d\n", c);
    c /= b;  printf("c /= b  : %d\n", c);
    c %= b;  printf("c %%= b  : %d\n", c);
    return;
}

/*  Part (e) Increment / Decrement operators */
void part_e(void)
{
    int a = 75, b = 45;

    printf(" Increment / Decrement \n");
    printf("a++ : %d\n", a++);
    printf("++a : %d\n", ++a);
    printf("b-- : %d\n", b--);
    printf("--b : %d\n", --b);
    return;
}

/*  Part (f) Bitwise operators */
void part_f(void)
{
    int a = 12, b = 5;

    printf("Bitwise (a = 12, b = 5)\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return;
}

int main()
{
    printf("\n--- Part (a) Arithmetic operators ---\n");
    part_a();
    printf("\n--- Part (b) Relational operators ---\n");
    part_b();
    printf("\n--- Part (c) Logical operators ---\n");
    part_c();
    printf("\n--- Part (d) Assignment operators ---\n");
    part_d();
    printf("\n--- Part (e) Increment / Decrement operators ---\n");
    part_e();
    printf("\n--- Part (f) Bitwise operators ---\n");
    part_f();
    return 0;
}
