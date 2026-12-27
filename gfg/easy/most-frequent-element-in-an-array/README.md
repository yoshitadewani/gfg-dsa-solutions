# Most Frequent in Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array **arr[]**, return the element which occurs maximum times. If multiple such elements exists return the maximum element.

 **Example:** 

```
Input: arr[] = [1, 2, 2, 2, 4, 1]
Output: 2
Explanation: 2 is most frequent element of this array with 3 occurrences.
``` ```
Input: arr[] = [1, -5, 8, 1]
Output: 1
Explanation: 1 is most frequent element of this array with 2 occurrences.
``` ```
Input: arr[] = [3, 0, 0, 3, 8]
Output: 3
Explanation: 0 and 3 are two most frequent elements of this array. 3 is the maximum one.
```

## Solution

**Language:** C++  
**Runtime:** 0.21 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T17:55:27.384Z  

```cpp
class Solution {
  public:
    int mostFreqEle(vector<int>& arr) {
        // code here
        
   unordered_map<int, int> freq;

           // Count frequency
           for(int i = 0; i < arr.size(); i++) {
               freq[arr[i]]++;
           }

           int maxFreq = 0;
           int ans = INT_MIN;

           // Find maximum frequency
           for(auto it : freq) {

               if(it.second > maxFreq ||
                 (it.second == maxFreq && it.first > ans)) {

                   maxFreq = it.second;
                   ans = it.first;
               }
           }

           return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/most-frequent-element-in-an-array/1)