// Q129: A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.

/*
Sample Test Cases:
Input 1:
File: numbers.txt (Content: 10 20 30 40 50)
Output 1:
Sum = 150
Average = 30.00

*/

#include <stdio.h>

int main(void) {
    FILE *file = fopen("numbers.txt", "r");
    if (file == NULL) {
        printf("Could not open numbers.txt.\n");
        return 1;
    }
    long long sum = 0;
    int number, count = 0;
    while (fscanf(file, "%d", &number) == 1) {
        sum += number;
        count++;
    }
    if (ferror(file)) {
        printf("Error while reading numbers.txt.\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    if (count == 0) {
        printf("numbers.txt does not contain any integers.\n");
        return 1;
    }
    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / count);
    return 0;
}
