// LeetCode 268 - Missing Number
// Link: https://leetcode.com/problems/missing-number/
// Language: C

#include <stdio.h>

int missingNumber(int* nums, int numsSize) {
    int ans = numsSize;
    for (int i = 0; i < numsSize; i++) ans += i - nums[i];
    return ans;
}
