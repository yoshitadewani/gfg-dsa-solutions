# Reverse String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a function that reverses a string. The input string is given as an array of characters `s`.

You must do this by modifying the input array in-place with `O(1)` extra memory.

 

Original
C++
 **Example 1:** 

```
Input: s = ["h","e","l","l","o"]
Output: ["o","l","l","e","h"]

```

 **Example 2:** 

```
Input: s = ["H","a","n","n","a","h"]
Output: ["h","a","n","n","a","H"]

```

 

 **Constraints:** 

- `1 <= s.length <= 105`
- `s[i]` is a printable ascii character.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 27.1 MB (beats 49.55%)  
**Submitted:** 2026-12-28T17:26:03.077Z  

```cpp
class Solution {
public:
    void reverseString(vector<char>& s) {
         int i = 0;
        int j = s.size() - 1;

        while(i < j) {
            swap(s[i], s[j]);

            i++;
            j--;
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-string/)