# String Rotated by 2

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings **s1** and **s2**. Return true if the string **s2** can be obtained by rotating (in any direction) string s1 by exactly 2 places, otherwise, false.

 **Note:** Both rotations should be performed in same direction chosen initially.

 **Examples:** 

```
Input: s1 = "amazon", s2 = "azonam"
Output: true
Explanation: "amazon" can be rotated anti-clockwise by two places, which will make it as "azonam".

``` ```
Input: s1 = "geeksforgeeks", s2 = "geeksgeeksfor"
Output: false
Explanation: If we rotate "geeksforgeeks" by two place in any direction, we won't get "geeksgeeksfor".

``` ```
Input: s1 = "ab", s2 = "ab"
Output: true
Explanation: If we rotate "ab" by two place in any direction, we always get "ab".
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2027-01-01T17:11:49.254Z  

```cpp
class Solution {
  public:
    bool isRotated(string& s1, string& s2) {
        // code here
       
       int n = s1.length();

       if(n != s2.length())
           return false;

       if(n < 2)
           return s1 == s2;

       // Left rotation by 2
       string left = s1.substr(2) + s1.substr(0, 2);

       // Right rotation by 2
       string right = s1.substr(n-2) + s1.substr(0, n-2);

       return (left == s2 || right == s2);
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/check-if-string-is-rotated-by-two-places-1587115620/1)