/*Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal */
//...solution..
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int n;
    scanf("%d",&n);
    int copy=n;
    int rev=0;
    while(n!=0){
        int last= n%10;
        rev = rev*10 + last;
        n = n/10;
    }
    printf("%s",(rev==copy)? "Equal":"Not Equal");
    return 0;
}
