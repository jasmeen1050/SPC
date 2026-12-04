/*Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.
Input Format:

A single positive integer N. 

Output Format:

Print two lines:

Even Sum = <sum>

Odd Sum = <sum>

Constraints:

1 <= N <= 10^5

Sample Input:

10

Sample Output:

Even Sum = 30

Odd Sum = 25

Explanation:

Even numbers 2 + 4 + 6 + 8 + 10 = 30. Odd numbers 1 + 3 + 5 + 7 + 9 = 25. */

//.....solution..
#include <stdio.h>
int main()
{
   long n;
    scanf("%ld",&n);
    long evensum=0;
    long oddsum=0;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            evensum = evensum+ i ;
        } else {
            if(i%2==0){
                continue;
            }
            oddsum= oddsum+i;
        }
    }
    printf("Even Sum = %ld\n",evensum);
    printf("Odd Sum = %ld",oddsum);
    return 0;
}
