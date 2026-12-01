// Q120: Write a program to take a string input. Change it to sentence case.

/*
Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic

Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.

*/

#include <ctype.h>
#include <stdio.h>

int main(void) {
    char text[1000];
    printf("Enter a sentence: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Could not read the sentence.\n");
        return 1;
    }

    int startOfWord = 1;
    for (int i = 0; text[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)text[i];
        if (isalpha(ch)) {
            text[i] = (char)(startOfWord ? toupper(ch) : tolower(ch));
            startOfWord = 0;
        } else {
            startOfWord = 1;
        }
    }
    printf("Sentence case: %s", text);
    return 0;
}
