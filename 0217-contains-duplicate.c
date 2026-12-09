// LeetCode 217 - Contains Duplicate
// Link: https://leetcode.com/problems/contains-duplicate/
// Language: C

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

static int cmpInt(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}

bool containsDuplicate(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), cmpInt);
    for (int i = 1; i < numsSize; i++)
        if (nums[i] == nums[i - 1]) return true;
    return false;
}
