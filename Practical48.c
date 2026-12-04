/*Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

Input Format:

A single non-negative integer n.

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

Constraints:

0 <= n <= 10^9

Sample Input:

12321

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome. */

//.....solution...
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int original = n;
    int rev = 0;
    int count = 0;

    if (n == 0) {
        count = 1;
    }

    while (n > 0) {
        int lastDigit = n % 10;     
        rev = rev * 10 + lastDigit; 
        count++;                    
        n = n / 10;                 
    }

    printf("Reverse = %d\n", rev);
    printf("Digits = %d\n", count);

    if (original == rev) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}
