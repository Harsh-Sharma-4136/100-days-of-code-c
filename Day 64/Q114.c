// Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

/*
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[100001];
    printf("Enter a string (no spaces): ");
    if (scanf("%100000s", s) != 1) {
        printf("Invalid string input.\n");
        return 1;
    }
    int lastSeen[256];
    for (int i = 0; i < 256; i++) lastSeen[i] = -1;
    int start = 0;
    int maxLength = 0;
    int length = (int)strlen(s);
    for (int i = 0; i < length; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (lastSeen[ch] >= start) start = lastSeen[ch] + 1;
        lastSeen[ch] = i;
        if (i - start + 1 > maxLength) maxLength = i - start + 1;
    }
    printf("%d\n", maxLength);
    return 0;
}
