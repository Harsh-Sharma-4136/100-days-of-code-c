// Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.

/*
Sample Test Cases:
Input 1:
File: sample.txt (Content: Hello world\nThis is C programming)
Output 1:
Characters: 31
Words: 5
Lines: 2

*/

#include <ctype.h>
#include <stdio.h>

int main(void) {
    char filename[256];
    printf("Enter the filename to analyze: ");
    if (scanf("%255s", filename) != 1) {
        printf("Invalid filename.\n");
        return 1;
    }
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open %s.\n", filename);
        return 1;
    }

    long long characters = 0, words = 0, lines = 0;
    int ch, inWord = 0, lineHasCharacters = 0;
    while ((ch = fgetc(file)) != EOF) {
        characters++;
        if (ch == '\n') {
            lines++;
            lineHasCharacters = 0;
        } else {
            lineHasCharacters = 1;
        }
        if (isspace((unsigned char)ch)) {
            inWord = 0;
        } else {
            if (!inWord) words++;
            inWord = 1;
        }
    }
    if (ferror(file)) {
        printf("Error while reading %s.\n", filename);
        fclose(file);
        return 1;
    }
    if (lineHasCharacters) lines++;
    fclose(file);
    printf("Characters: %lld\nWords: %lld\nLines: %lld\n", characters, words, lines);
    return 0;
}
