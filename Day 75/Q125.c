// Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.

/*
Sample Test Cases:
Input 1:
Existing File: data.txt (Content before execution: Hello world)
User Input: This is appended text.
Output 1:
File updated successfully with appended text.

*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[256];
    char text[1000];
    printf("Enter the filename to append to: ");
    if (scanf("%255s", filename) != 1) {
        printf("Invalid filename.\n");
        return 1;
    }
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) { }
    printf("Enter the line to append: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Could not read the text.\n");
        return 1;
    }
    size_t length = strlen(text);
    if (length > 0 && text[length - 1] == '\n') text[length - 1] = '\0';

    FILE *file = fopen(filename, "a+");
    if (file == NULL) {
        printf("Could not open %s for appending.\n", filename);
        return 1;
    }
    if (fseek(file, 0, SEEK_END) != 0) {
        printf("Could not seek to the end of %s.\n", filename);
        fclose(file);
        return 1;
    }
    long fileLength = ftell(file);
    if (fileLength < 0) {
        printf("Could not determine the file size.\n");
        fclose(file);
        return 1;
    }
    if (fileLength > 0) {
        if (fseek(file, -1L, SEEK_END) != 0) {
            printf("Could not read the end of %s.\n", filename);
            fclose(file);
            return 1;
        }
        ch = fgetc(file);
        if (ch != '\n' && fputc('\n', file) == EOF) {
            printf("Could not write to %s.\n", filename);
            fclose(file);
            return 1;
        }
    }
    if (fseek(file, 0, SEEK_END) != 0) {
        printf("Could not seek to the end of %s.\n", filename);
        fclose(file);
        return 1;
    }
    if (fputs(text, file) == EOF || fputc('\n', file) == EOF) {
        printf("Could not write to %s.\n", filename);
        fclose(file);
        return 1;
    }
    fclose(file);
    printf("File updated successfully with appended text.\n");
    return 0;
}
