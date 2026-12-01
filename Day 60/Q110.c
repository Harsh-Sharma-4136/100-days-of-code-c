// Q110: Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.

/*
Sample Test Cases:
Input 1:
arr[1, 2, 3, 1, 4, 5, 2, 3, 6] = , k = 3
Output 1:
3 3 4 5 5 5 6

Input 2:
arr[5, 1, 3, 4, 2] = , k = 1
Output 2:
5 1 3 4 2

*/

#include <stdio.h>

int main(void) {
    int n, k;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100000) {
        printf("Invalid array size. Enter a value from 1 to 100000.\n");
        return 1;
    }
    int arr[n];
    printf("Enter %d integer(s): ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid array input.\n");
            return 1;
        }
    }
    printf("Enter the subarray size k (1 to %d): ", n);
    if (scanf("%d", &k) != 1 || k < 1 || k > n) {
        printf("Invalid k. It must be between 1 and %d.\n", n);
        return 1;
    }
    for (int start = 0; start <= n - k; start++) {
        int max = arr[start];
        for (int i = start + 1; i < start + k; i++) {
            if (arr[i] > max) max = arr[i];
        }
        printf("%d%s", max, start == n - k ? "\n" : " ");
    }
    return 0;
}
