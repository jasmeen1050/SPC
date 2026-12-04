/*An array has N integers. Every element appears exactly twice except one, which appears once. Write a C program that finds the element that appears once, using the XOR operator. Your solution should use a single pass and no extra array for counting.

Input Format: The first line contains N (odd). The second line contains N space-separated integers.

Output Format: The element that appears exactly once.

Constraints: 1 ≤ N ≤ 999 (N is odd); −10^5 ≤ each element ≤ 10^5

Sample Input

5
2 3 5 3 2
Sample Output

5
Explanation: x ^ x = 0 and x ^ 0 = x, and XOR can be done in any order. So 2 ^ 3 ^ 5 ^ 3 ^ 2 = (2 ^ 2) ^ (3 ^ 3) ^ 5 = 0 ^ 0 ^ 5 = 5.*/

//.....solution...
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);  
    int unique = 0;
    int current;
   
    for (int i = 1; i <= n; i++) {
        scanf("%d", &current);
        unique ^= current;
    }
   
    printf("%d\n", unique);
    return 0;
}
