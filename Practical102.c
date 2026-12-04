#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    scanf("%d %d", &a,&b);
    if(a == b)
    {
        printf("Equal\n");
    }
    else{
        printf("Not Equal\n");
    }
    return 0;
}
