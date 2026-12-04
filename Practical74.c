/*Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW */

//.....solution...
#include <stdio.h>

int main() {
    char str[205];
    
    

    int start = 0;
    for (int i = 0; ; i++) {
        // Check if we reached a space or the end of the string
        if (str[i] == ' ' || str[i] == '\0') {
            int left = start;
            int right = i - 1;

            // Reverse the current word in place
            while (left < right) {
                char temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                left++;
                right--;
            }

            // Stop the loop at the end of the string
            if (str[i] == '\0') {
                break;
            }

            // Move start to the first character of the next word
            start = i + 1;
        }
    }

    printf("%s\n", str);
    return 0;
}

