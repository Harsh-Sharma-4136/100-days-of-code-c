// Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.

/*
Sample Test Cases:
Input 1:
nums1 = [1,3,3,4]
Output 1:
3

Input 2:
nums1 = [1,2,2]
Output 2:
2

Input 3:
nums1 = [0,4,1,1,5]
Output 3:
1

*/

#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

int main(void) {
    int n;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100000) {
        printf("Invalid array size. Enter a value from 1 to 100000.\n");
        return 1;
    }
    size_t capacity = 1;
    while (capacity < (size_t)n * 2) capacity *= 2;
    int *keys = malloc(capacity * sizeof(*keys));
    unsigned char *occupied = calloc(capacity, sizeof(*occupied));
    if (keys == NULL || occupied == NULL) {
        free(keys);
        free(occupied);
        printf("Unable to allocate memory.\n");
        return 1;
    }
    printf("Enter %d integer(s); exactly one value is repeated: ", n);
    for (int i = 0; i < n; i++) {
        int value;
        if (scanf("%d", &value) != 1) {
            free(keys);
            free(occupied);
            printf("Invalid array input.\n");
            return 1;
        }
        unsigned int hash = (unsigned int)value;
        hash ^= hash >> 16;
        hash *= 0x7feb352dU;
        hash ^= hash >> 15;
        hash *= 0x846ca68bU;
        hash ^= hash >> 16;
        size_t slot = (size_t)hash & (capacity - 1);
        while (occupied[slot] && keys[slot] != value) {
            slot = (slot + 1) & (capacity - 1);
        }
        if (occupied[slot]) {
            printf("%d\n", value);
            free(keys);
            free(occupied);
            return 0;
        }
        occupied[slot] = 1;
        keys[slot] = value;
    }
    free(keys);
    free(occupied);
    printf("No repeated value found.\n");
    return 0;
}
