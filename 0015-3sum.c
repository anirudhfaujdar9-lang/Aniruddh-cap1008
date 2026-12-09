// LeetCode 15 - 3Sum
// Link: https://leetcode.com/problems/3sum/
// Language: C

#include <stdio.h>
#include <stdlib.h>

static int cmpInt(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), cmpInt);
    int cap = 16;
    int** ans = (int**)malloc(cap * sizeof(int*));
    *returnColumnSizes = (int*)malloc(cap * sizeof(int));
    *returnSize = 0;
    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int l = i + 1, r = numsSize - 1;
        while (l < r) {
            long s = (long)nums[i] + nums[l] + nums[r];
            if (s < 0) l++;
            else if (s > 0) r--;
            else {
                if (*returnSize == cap) {
                    cap *= 2;
                    ans = (int**)realloc(ans, cap * sizeof(int*));
                    *returnColumnSizes = (int*)realloc(*returnColumnSizes, cap * sizeof(int));
                }
                int* t = (int*)malloc(3 * sizeof(int));
                t[0] = nums[i]; t[1] = nums[l]; t[2] = nums[r];
                ans[*returnSize] = t;
                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;
                l++; r--;
                while (l < r && nums[l] == nums[l - 1]) l++;
                while (l < r && nums[r] == nums[r + 1]) r--;
            }
        }
    }
    return ans;
}
