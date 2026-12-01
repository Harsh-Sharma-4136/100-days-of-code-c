// Q121: Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.

/*
Sample Test Cases:
Input 1:
Name: Rahul, Age: 23
Output 1:
File created successfully! Data written to info.txt

*/

#include <stdio.h>

int main(void) {
    char name[100];
    int age;

    printf("Enter your name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        printf("Could not read the name.\n");
        return 1;
    }
    for (int i = 0; name[i] != '\0'; i++) {
        if (name[i] == '\n') {
            name[i] = '\0';
            break;
        }
    }
    printf("Enter your age: ");
    if (scanf("%d", &age) != 1 || age < 0) {
        printf("Please enter a valid age.\n");
        return 1;
    }

    FILE *file = fopen("info.txt", "w");
    if (file == NULL) {
        printf("Could not create info.txt.\n");
        return 1;
    }
    fprintf(file, "Name: %s\nAge: %d\n", name, age);
    if (fclose(file) != 0) {
        printf("Could not finish writing info.txt.\n");
        return 1;
    }
    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
