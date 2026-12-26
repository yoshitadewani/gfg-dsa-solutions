# Count Odd and Even

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]** of positive integers. The task is to return the count of the number of **odd** and **even** elements in the array.

Note: Return two elements where the first one in the count of odd & second one is the count of even.

 **Examples:** 

```
Input: arr[] = [1, 2, 3, 4, 5]
Output: 3 2
Explanation: There are 3 odd elements (1, 3, 5) and 2 even elements (2 and 4).
``` ```
Input: arr[] = [1, 1]
Output: 2 0
Explanation: There are 2 odd elements (1, 1) and no even elements.
```

## Solution

**Language:** C++  
**Runtime:** 0.19 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T16:10:35.952Z  

```cpp
class Solution {
  public:
    pair<int, int> countOddEven(vector<int> &arr) {
        // code here
        
int odd = 0;
         int even = 0;

         for(int i = 0; i < arr.size(); i++) {

             if(arr[i] % 2 == 0) {
                 even++;
             }
             else {
                 odd++;
             }
         }

         return {odd, even};
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/count-odd-even/1)