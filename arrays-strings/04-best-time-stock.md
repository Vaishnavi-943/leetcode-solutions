## Problem: Best Time to Buy and Sell Stock (Easy)

**Problem Number:** 121

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I used a single loop to find the maximum profit. I stored the minimum price seen so far and calculated the profit for each day. I updated the maximum profit whenever I found a better result.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how to find maximum profit using a single loop.
Tested prices [7, 1, 5, 3, 6, 4] and [7, 6, 4, 3, 1].