#include<stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    scanf("%d %d", &a,&b);
    if(a<b){
        printf("%d",a);
    }
    else{
        printf("%d",b);
    }
    return 0;
}
