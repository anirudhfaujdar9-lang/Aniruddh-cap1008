// LeetCode 238 - Product of Array Except Self
// Link: https://leetcode.com/problems/product-of-array-except-self/
// Language: C

#include <stdio.h>
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    ans[0] = 1;
    for (int i = 1; i < numsSize; i++)
        ans[i] = ans[i - 1] * nums[i - 1]; // product of everything to the left
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= suffix; // multiply by everything to the right
        suffix *= nums[i];
    }
    *returnSize = numsSize;
    return ans;
}
