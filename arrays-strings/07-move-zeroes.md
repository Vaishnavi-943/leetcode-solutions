## Problem: Move Zeroes (Easy)

**Problem Number:** 283

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used a position variable to place all non-zero elements
at the beginning of the array. Then I filled the remaining
positions with zeros.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how to move zeros to the end of an array
without changing the order of non-zero elements.
Tested [0, 1, 0, 3, 12] and [0, 0, 1].