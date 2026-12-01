// Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

/*
Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char sourceName[256], destinationName[256];
    printf("Enter the source filename: ");
    if (scanf("%255s", sourceName) != 1) {
        printf("Invalid source filename.\n");
        return 1;
    }
    printf("Enter the destination filename: ");
    if (scanf("%255s", destinationName) != 1) {
        printf("Invalid destination filename.\n");
        return 1;
    }
    if (strcmp(sourceName, destinationName) == 0) {
        printf("Source and destination filenames must be different.\n");
        return 1;
    }
    FILE *source = fopen(sourceName, "r");
    if (source == NULL) {
        printf("Could not open source file %s.\n", sourceName);
        return 1;
    }
    FILE *destination = fopen(destinationName, "w");
    if (destination == NULL) {
        printf("Could not create destination file %s.\n", destinationName);
        fclose(source);
        return 1;
    }

    int ch;
    while ((ch = fgetc(source)) != EOF) {
        if (fputc(ch, destination) == EOF) {
            printf("Error while writing to %s.\n", destinationName);
            fclose(source);
            fclose(destination);
            return 1;
        }
    }
    if (ferror(source)) {
        printf("Error while reading %s.\n", sourceName);
        fclose(source);
        fclose(destination);
        return 1;
    }
    fclose(source);
    if (fclose(destination) != 0) {
        printf("Error while closing %s.\n", destinationName);
        return 1;
    }
    printf("File copied successfully to %s\n", destinationName);
    return 0;
}
