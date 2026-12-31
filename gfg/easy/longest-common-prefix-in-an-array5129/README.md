# Longest Common Prefix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array of strings **arr[].**  Return the longest common prefix among each and every strings present in the array. If there's no prefix common in all the strings, return "".

 **Examples :** 

```
Input: arr[] = ["geeksforgeeks", "geeks", "geek", "geezer"]
Output: "gee"
Explanation: "gee" is the longest common prefix in all the given strings.

``` ```
Input: arr[] = ["hello", "world"]
Output: ""
Explanation: There's no common prefix in the given strings.
```

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:22:04.966Z  

```cpp
class Solution {
  public:
    string longestCommonPrefix(vector<string>& arr) {
        // code here
        string ans = arr[0];

               for(int i = 1; i < arr.size(); i++) {

                   int j = 0;

                   while(j < ans.length() &&
                         j < arr[i].length() &&
                         ans[j] == arr[i][j]) {

                       j++;
                   }

                   ans = ans.substr(0, j);

                   if(ans == "") {
                       return "";
                   }
               }

               return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/longest-common-prefix-in-an-array5129/1)