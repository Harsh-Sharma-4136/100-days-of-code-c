// Q122: Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). The program should print all the lines to the console until EOF (end of file) is reached.

/*
Sample Test Cases:
Input 1:
File: info.txt (Content: Name: Rahul\nAge: 23)
Output 1:
Name: Rahul
Age: 23

*/

#include <stdio.h>

int main(void) {
    char filename[256];
    char line[512];
    printf("Enter the filename to read (for example, info.txt): ");
    if (scanf("%255s", filename) != 1) {
        printf("Invalid filename.\n");
        return 1;
    }
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open %s.\n", filename);
        return 1;
    }
    while (fgets(line, sizeof(line), file) != NULL) {
        fputs(line, stdout);
    }
    if (ferror(file)) {
        printf("Error while reading %s.\n", filename);
        fclose(file);
        return 1;
    }
    fclose(file);
    return 0;
}
