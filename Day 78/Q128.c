// Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.

/*
Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10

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
    long long vowels = 0, consonants = 0;
    int ch;
    while ((ch = fgetc(file)) != EOF) {
        if (isalpha((unsigned char)ch)) {
            ch = tolower((unsigned char)ch);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels++;
            else consonants++;
        }
    }
    if (ferror(file)) {
        printf("Error while reading %s.\n", filename);
        fclose(file);
        return 1;
    }
    fclose(file);
    printf("Vowels: %lld\nConsonants: %lld\n", vowels, consonants);
    return 0;
}
