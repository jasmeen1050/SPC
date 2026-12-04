/*First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
Output

For each input case, add one to each digit of n, and print the new number.
Sample Input

3
1239
9999
19
Sample Output

2350
11110
30 */

//...solution...
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,m;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
       scanf("%d",&m);
        int new =0;
        int place=1;
       while(m!=0){
      int ld = m%10;
        ld= ld+1;
      new = new  + ld*place;
           place= place*10;
        m=m/10;
       } 
        printf("%d\n",new);
    }
    return 0;
}
