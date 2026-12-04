/*An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.
Input Format:
A single positive integer n.
Output Format:
Print two lines:
Sum = <computed sum>
<Armstrong Number or Not an Armstrong Number> 

Constraints:
1 <= n <= 10^8
Sample Input:
153
Sample Output:
Sum = 153
Armstrong Number
Explanation:
153 has 3 digits. 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153, which equals the number, so it is an Armstrong number. */


//...solution..
#include <stdio.h>
#include<math.h>
int main()
{
   long long n;
    scanf("%lld",&n);
    int temp=n;
    int count=0;
    while((float)n/10>0){
        n = n/10;
        count++;
    }   
    n =temp;
    int sum=0;
    while(n!=0){
       int ld = n%10;
        ld= pow(ld,count);
       sum = sum+ld;
        n = n/10;
    } 
     if (sum==temp){
         printf("Sum = %d\n",sum);
        printf("Armstrong Number");
    } else{
         printf("Sum = %d\n",sum);
        printf("Not an Armstrong Number");
    }
    return 0;
}


