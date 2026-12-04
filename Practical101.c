#include <stdio.h>
#include <math.h>
int main() {
    double principal, rate, time, amount;
    scanf("%lf %lf %lf", &principal, &rate, &time);
    amount = principal * pow(1.0 + (rate / 100.0), time);
    printf("%.1f\n", amount);
    return 0;
}
