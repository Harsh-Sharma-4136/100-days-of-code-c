// Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

/*
Sample Test Cases:
Input 1:
nums1 = [2,7,11,15] nums2 = [4,8,10]
Output 1:
2 4 7 8 10 11 15

Input 2:
nums1 = [1,2,7] nums2 = [9,10,17]
Output 2:
1 2 7 9 10 17

Input 3:
nums1 = [-10,-2,7] nums2 = [-3, -1, 7]
Output 3:
-10 -3 -2 -1 7 7

*/

#include <stdio.h>

int main(void) {
    int m, n;
    printf("Enter the number of elements in the first sorted array: ");
    if (scanf("%d", &m) != 1 || m < 0 || m > 100000) {
        printf("Invalid array size. Enter a value from 0 to 100000.\n");
        return 1;
    }
    int first[m > 0 ? m : 1];
    printf("Enter %d sorted integer(s): ", m);
    for (int i = 0; i < m; i++) {
        if (scanf("%d", &first[i]) != 1) {
            printf("Invalid array input.\n");
            return 1;
        }
    }
    printf("Enter the number of elements in the second sorted array: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 100000 || m + n == 0) {
        printf("Invalid size. The combined arrays must contain at least one element.\n");
        return 1;
    }
    int second[n > 0 ? n : 1];
    printf("Enter %d sorted integer(s): ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &second[i]) != 1) {
            printf("Invalid array input.\n");
            return 1;
        }
    }
    int i = 0, j = 0;
    while (i < m || j < n) {
        if (j == n || (i < m && first[i] <= second[j])) {
            printf("%d", first[i++]);
        } else {
            printf("%d", second[j++]);
        }
        if (i < m || j < n) printf(" ");
    }
    printf("\n");
    return 0;
}
