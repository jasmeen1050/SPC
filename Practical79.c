/*A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input:
145
Sample Output:

Strong
Explanation:

1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.*/

//...solution...
#include <stdio.h>

int factorial(int d) {
    int fact = 1;
    for (int i = 1; i <= d; i++) {
        fact = fact * i;
    }
    return fact;
}

int isStrong(int n) {
    int original = n;
    int sum = 0;

    while (n > 0) {
        int digit = n % 10;
        sum = sum + factorial(digit);
        n = n / 10;
    }

    if (sum == original) {
        return 1;
    }
    return 0;
}

int main() {
    int n;
    scanf("%d", &n);

    if (isStrong(n)) {
        printf("Strong\n");
    } else {
        printf("Not Strong\n");
    }

    return 0;
}
