// LeetCode 121 - Best Time to Buy and Sell Stock
// Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
// Language: C

#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0], best = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) minPrice = prices[i];
        else if (prices[i] - minPrice > best) best = prices[i] - minPrice;
    }
    return best;
}
