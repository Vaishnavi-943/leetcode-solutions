## Problem: Valid Parentheses (Easy)

**Problem Number:** 20

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I used a stack to check matching brackets.
I pushed opening brackets into the stack.
For closing brackets, I checked whether they matched
the most recent opening bracket.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Learned how to use a stack to check matching parentheses.
Tested ()[]{} and (].