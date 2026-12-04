/*Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.*/

//....solution..
#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int a[n], dist[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int largest = a[0];
    for(int i = 1; i < n; i++){
        if(a[i] > largest){
            largest = a[i];
        }
    }
    for(int i = 0; i < n; i++){
        dist[i] = largest - a[i];
    }
    int min = 0;
    for(int i = 0; i < n; i++){
        if(dist[i] > 0){
            if(min == 0 || dist[i] < min){
                min = dist[i];
            }
        }
    }
    if(min == 0){
        printf("-1");
    }
    else{
        printf("%d", largest - min);
    }
    return 0;
}
