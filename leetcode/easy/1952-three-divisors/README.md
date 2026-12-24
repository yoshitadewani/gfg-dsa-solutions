# Three Divisors

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `n`, return `true` *if* `n` *has **exactly three positive divisors**. Otherwise, return* `false`.

An integer `m` is a **divisor** of `n` if there exists an integer `k` such that `n = k * m`.

 

Original
C++
 **Example 1:** 

```
Input: n = 2
Output: false
Explantion: 2 has only two divisors: 1 and 2.

```

 **Example 2:** 

```
Input: n = 4
Output: true
Explantion: 4 has three divisors: 1, 2, and 4.

```

 

 **Constraints:** 

- `1 <= n <= 104`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.5 MB (beats 99.37%)  
**Submitted:** 2026-12-24T07:02:02.784Z  

```cpp
class Solution {
public:
    bool isThree(int n) {
        int root = sqrt(n);
        
        // Check if n is a perfect square and root >= 2
        if (root * root != n || root < 2) {
            return false;
        }
        
        // Check if root is a prime number
        for (int i = 2; i * i <= root; i++) {
            if (root % i == 0) {
                return false;
            }
        }
        
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/three-divisors/)