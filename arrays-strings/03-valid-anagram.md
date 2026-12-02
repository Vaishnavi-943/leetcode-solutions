## Problem: Valid Anagram (Easy)

**Problem Number:** 242

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used a frequency counting method with an array of size 26. I increased the count for each character in the first string and decreased the count for each character in the second string. If all counts are zero, both strings are anagrams.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how to compare two strings using character frequency.
Tested one valid anagram ("anagram", "nagaram") and one invalid anagram ("rat", "car").