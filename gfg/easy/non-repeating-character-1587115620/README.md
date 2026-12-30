# Non Repeating Character

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string **s** consisting of lowercase English Letters. return the first non-repeating character in **s**. If there is no non-repeating character, return **'$'**.

 **Examples:** 

```
Input: s = "geeksforgeeks"
Output: 'f'
Explanation: In the given string, 'f' is the first character in the string which does not repeat.
``` ```
Input: s = "racecar"
Output: 'e'
Explanation: In the given string, 'e' is the only character in the string which does not repeat.
``` ```
Input: s = "aabbccc"
Output: '$'
Explanation: All the characters in the given string are repeating.
```

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:47:28.395Z  

```cpp
class Solution {
  public:
    char nonRepeatingChar(string &s) {
        //  code here
       int freq[26] = {0};

               // Count frequency
               for(int i = 0; i < s.length(); i++) {
                   freq[s[i] - 'a']++;
               }

               // Find first non-repeating character
               for(int i = 0; i < s.length(); i++) {

                   if(freq[s[i] - 'a'] == 1) {
                       return s[i];
                   }
               }

               return '$'; 
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/non-repeating-character-1587115620/1)