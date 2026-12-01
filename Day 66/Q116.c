// Q116: Write a program to take an integer array nums which contains only positive integers, and an integer target as inputs. The goal is to find two distinct indices i and j in the array such that nums[i] + nums[j] equals the target. Assume exactly one solution exists and return the indices in any order. Print the two indices separated by a space as output. If no solution exists, print "-1 -1".

/*
Sample Test Cases:
Input 1:
nums = [2,7,11,15], target = 9
Output 1:
0 1

Input 2:
nums = [3,2,4], target = 6
Output 2:
1 2

Input 3:
nums = [3,3], target = 6
Output 3:
0 1

*/

#include <stdio.h>

int main(void) {
    int n, target;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 100000) {
        printf("Invalid array size. Enter a value from 2 to 100000.\n");
        return 1;
    }
    int nums[n];
    printf("Enter %d positive integer(s): ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1 || nums[i] <= 0) {
            printf("Invalid input. Enter positive integers only.\n");
            return 1;
        }
    }
    printf("Enter the target sum: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid target.\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((long long)nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return 0;
            }
        }
    }
    printf("-1 -1\n");
    return 0;
}
