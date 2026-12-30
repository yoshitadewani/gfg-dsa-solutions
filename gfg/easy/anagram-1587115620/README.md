# Anagram

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two non-empty strings **s1** and **s2**, consisting only of lowercase English letters, find if they are anagrams of each other or not. Two strings are considered anagrams if they contain the same characters with exactly the same frequencies, regardless of their order.

 **Examples:** 

```
Input: s1 = "geeks" s2 = "kseeg"
Output: true 
Explanation: Both the string have same characters with same frequency. So, they are anagrams.
``` ```
Input: s1 = "allergy", s2 = "allergyy" 
Output: false 
Explanation: Although the characters are mostly the same, s2 contains an extra 'y' character. Since the frequency of characters differs, the strings are not anagrams. 
``` ```
Input: s1 = "listen", s2 = "lists" 
Output: false 
Explanation: The characters in the two strings are not the same — some are missing or extra. So, they are not anagrams.
```

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:45:51.535Z  

```cpp
class Solution {
  public:
    bool areAnagrams(string& s1, string& s2) {
        // code here
        if(s1.length() != s2.length()) {
                   return false;
               }

               int freq[26] = {0};

               for(int i = 0; i < s1.length(); i++) {
                   freq[s1[i] - 'a']++;
               }

               for(int i = 0; i < s2.length(); i++) {
                   freq[s2[i] - 'a']--;
               }

               for(int i = 0; i < 26; i++) {
                   if(freq[i] != 0) {
                       return false;
                   }
               }

               return true;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/anagram-1587115620/1)