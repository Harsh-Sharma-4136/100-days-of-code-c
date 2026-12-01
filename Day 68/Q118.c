// Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number

/*
Sample Test Cases:
Input 1:
nums1 = [0,3,2,4]
Output 1:
1

Input 2:
nums1 = [1,2,3]
Output 2:
0

Input 3:
nums1 = [0,4,3,1,5]
Output 3:
2

*/

#include <stdio.h>

int main(void) {
    int n;
    printf("Enter the number of array elements (n): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 100000) {
        printf("Invalid array size. Enter a value from 0 to 100000.\n");
        return 1;
    }
    int nums[n > 0 ? n : 1];
    printf("Enter %d distinct integer(s) from 0 to %d, with one missing: ", n, n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1 || nums[i] < 0 || nums[i] > n) {
            printf("Invalid input. Each value must be between 0 and %d.\n", n);
            return 1;
        }
    }
    long long expectedSum = (long long)n * (n + 1) / 2;
    long long actualSum = 0;
    for (int i = 0; i < n; i++) actualSum += nums[i];
    printf("%lld\n", expectedSum - actualSum);
    return 0;
}
