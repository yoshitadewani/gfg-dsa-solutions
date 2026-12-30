# Isomorphic Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `t`, *determine if they are isomorphic*.

Two strings `s` and `t` are isomorphic if the characters in `s` can be replaced to get `t`.

All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.

 

Original
C++
 **Example 1:** 

 **Input:** s = "egg", t = "add"

 **Output:** true

 **Explanation:** 

The strings `s` and `t` can be made identical by:

- Mapping `'e'` to `'a'`.
- Mapping `'g'` to `'d'`.

 **Example 2:** 

 **Input:** s = "f11", t = "b23"

 **Output:** false

 **Explanation:** 

The strings `s` and `t` can not be made identical as `'1'` needs to be mapped to both `'2'` and `'3'`.

 **Example 3:** 

 **Input:** s = "paper", t = "title"

 **Output:** true

 

 **Constraints:** 

- `1 <= s.length <= 5 * 104`
- `t.length == s.length`
- `s` and `t` consist of any valid ascii character.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 72.25%)  
**Memory:** 9.4 MB (beats 43.49%)  
**Submitted:** 2026-12-30T16:42:28.130Z  

```cpp
class Solution {
public:
    bool isIsomorphic(string s, string t) {
         int mapST[256];
        int mapTS[256];

        fill(mapST, mapST + 256, -1);
        fill(mapTS, mapTS + 256, -1);

        for(int i = 0; i < s.length(); i++) {

            char ch1 = s[i];
            char ch2 = t[i];

            if(mapST[ch1] == -1 && mapTS[ch2] == -1) {

                mapST[ch1] = ch2;
                mapTS[ch2] = ch1;

            }

            else if(mapST[ch1] != ch2 || mapTS[ch2] != ch1) {

                return false;
            }
        }

        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/isomorphic-strings/)