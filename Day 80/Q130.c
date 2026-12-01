// Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

/*
Sample Test Cases:
Input 1:
Student 1 → Name: Asha, Roll: 101, Marks: 85; Student 2 → Name: Ravi, Roll: 102, Marks: 92
Output 1:
Name: Asha | Roll: 101 | Marks: 85
Name: Ravi | Roll: 102 | Marks: 92

*/

#include <stdio.h>

int main(void) {
    int count;
    printf("Enter the number of students: ");
    if (scanf("%d", &count) != 1 || count <= 0 || count > 1000) {
        printf("Enter a student count from 1 to 1000.\n");
        return 1;
    }
    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Could not create students.txt.\n");
        return 1;
    }
    for (int i = 0; i < count; i++) {
        char name[100];
        int roll;
        float marks;
        printf("Enter student %d name, roll number, and marks: ", i + 1);
        if (scanf("%99s %d %f", name, &roll, &marks) != 3) {
            printf("Invalid student record.\n");
            fclose(file);
            return 1;
        }
        fprintf(file, "%s %d %.2f\n", name, roll, marks);
    }
    if (fclose(file) != 0) {
        printf("Could not finish writing students.txt.\n");
        return 1;
    }

    file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Could not reopen students.txt.\n");
        return 1;
    }
    char name[100];
    int roll;
    float marks;
    while (fscanf(file, "%99s %d %f", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %g\n", name, roll, marks);
    }
    if (ferror(file)) {
        printf("Error while reading students.txt.\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    return 0;
}
