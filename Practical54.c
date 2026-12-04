/*Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.
Input Format:

The first line contains an integer N.

The second line contains N space-separated integers, the marks of the students.
Output Format:

Print N lines in the format:

Student <i>: <PASS or FAIL>

Then print two lines:

Passed = <count>

Failed = <count>

Constraints:

1 <= N <= 100

0 <= marks <= 100

Sample Input:

5

78 35 40 92 12

Sample Output:

Student 1: PASS

Student 2: FAIL

Student 3: PASS

Student 4: PASS

Student 5: FAIL

Passed = 3

Failed = 2
Explanation:

Students 1, 3 and 4 have 40 or more marks, so they pass. Students 2 and 5 have less than 40, so they fail. That gives 3 passed and 2 failed. */

//....solution..
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int n,m;
    scanf("%d\n",&n);
    int count =0;
    int down=0;
    for(int i =1;i<=n;i++){
        scanf("%d",&m);
        if(m>=40){
            printf("Student %d: PASS\n",i);
            count++;
        } else {
            printf("Student %d: FAIL\n",i);
            down++;
        }
    }
     printf("Passed = %d\n",count);
     printf("Failed = %d",down);
    return 0;
}
