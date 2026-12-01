// Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

/*
Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING

*/

#include <ctype.h>
#include <stdio.h>

int main(void) {
    FILE *input = fopen("input.txt", "r");
    if (input == NULL) {
        printf("Could not open input.txt.\n");
        return 1;
    }
    FILE *output = fopen("output.txt", "w");
    if (output == NULL) {
        printf("Could not create output.txt.\n");
        fclose(input);
        return 1;
    }
    int ch;
    while ((ch = fgetc(input)) != EOF) {
        if (fputc(toupper((unsigned char)ch), output) == EOF) {
            printf("Error while writing output.txt.\n");
            fclose(input);
            fclose(output);
            return 1;
        }
    }
    if (ferror(input)) {
        printf("Error while reading input.txt.\n");
        fclose(input);
        fclose(output);
        return 1;
    }
    fclose(input);
    if (fclose(output) != 0) {
        printf("Error while closing output.txt.\n");
        return 1;
    }
    printf("Converted text written to output.txt.\n");
    return 0;
}
