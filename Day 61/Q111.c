// Q111: Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.

/*
Sample Test Cases:
Input 1:
arr[] = [-8, 2, 3, -6, 10], k = 2
Output 1:
-8 0 -6 -6

Input 2:
arr[] = [12, -1, -7, 8, -15, 30, 16, 28], k = 3
Output 2:
-1 -1 -7 -15 -15 0

Input 3:
arr[] = [12, 1, 3, 5], k = 3
Output 3:
0 0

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
        int firstNegative = 0;
        for (int i = start; i < start + k; i++) {
            if (arr[i] < 0) {
                firstNegative = arr[i];
                break;
            }
        }
        printf("%d%s", firstNegative, start == n - k ? "\n" : " ");
    }
    return 0;
}
