// LeetCode 1295 - Find Numbers with Even Number of Digits
// Link: https://leetcode.com/problems/find-numbers-with-even-number-of-digits/
// Language: C

#include <stdio.h>

int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        int x = nums[i], digits = 0;
        while (x > 0) { digits++; x /= 10; }
        if (digits % 2 == 0) count++;
    }
    return count;
}
