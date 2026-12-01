// Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

/*
Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram

*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[100001], t[100001];
    printf("Enter the first lowercase string: ");
    if (scanf("%100000s", s) != 1) {
        printf("Invalid first string.\n");
        return 1;
    }
    printf("Enter the second lowercase string: ");
    if (scanf("%100000s", t) != 1) {
        printf("Invalid second string.\n");
        return 1;
    }
    int counts[26] = {0};
    int valid = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] < 'a' || s[i] > 'z') valid = 0;
        else counts[s[i] - 'a']++;
    }
    for (int i = 0; t[i] != '\0'; i++) {
        if (t[i] < 'a' || t[i] > 'z') valid = 0;
        else counts[t[i] - 'a']--;
    }
    if (strlen(s) != strlen(t)) valid = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] != 0) valid = 0;
    }
    printf("%s\n", valid ? "Anagram" : "Not Anagram");
    return 0;
}
