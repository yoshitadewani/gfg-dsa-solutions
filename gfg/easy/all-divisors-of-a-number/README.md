# All Divisors of Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer **n,** return all the divisors of n in the ascending order.    **Examples:** 

```
Input: n = 20
Output: 1 2 4 5 10 20
Explanation: 20 is completely divisible by 1, 2, 4, 5, 10 and 20.

``` ```
Input: n = 21191
Output: 1 21191
Explanation: As 21191 is a prime number, it has only 2 factors(1 and the number itself).
```

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T06:58:24.275Z  

```cpp
class Solution {
  public:
    vector<int> getDivisors(int n) {
        // code here
       vector<int> small;
               vector<int> large;

               for (int i = 1; i * i <= n; i++) {
                   if (n % i == 0) {
                       small.push_back(i);
                       if (i != n / i) {
                           large.push_back(n / i);
                       }
                   }
               }

               // Reverse large and append it to small
               for (int i = large.size() - 1; i >= 0; i--) {
                   small.push_back(large[i]);
               }

               return small;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/all-divisors-of-a-number/1)