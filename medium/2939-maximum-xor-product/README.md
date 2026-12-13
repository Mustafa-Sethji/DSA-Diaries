# Maximum Xor Product

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given three integers `a`, `b`, and `n`, return *the **maximum value** of* `(a XOR x) * (b XOR x)` *where* `0 <= x < 2n`.

Since the answer may be too large, return it **modulo** `109 + 7`.

**Note** that `XOR` is the bitwise XOR operation.

 

Original
C++
**Example 1:**

```
Input: a = 12, b = 5, n = 4
Output: 98
Explanation: For x = 2, (a XOR x) = 14 and (b XOR x) = 7. Hence, (a XOR x) * (b XOR x) = 98. 
It can be shown that 98 is the maximum value of (a XOR x) * (b XOR x) for all 0 <= x < 2n.

```

**Example 2:**

```
Input: a = 6, b = 7 , n = 5
Output: 930
Explanation: For x = 25, (a XOR x) = 31 and (b XOR x) = 30. Hence, (a XOR x) * (b XOR x) = 930.
It can be shown that 930 is the maximum value of (a XOR x) * (b XOR x) for all 0 <= x < 2n.
```

**Example 3:**

```
Input: a = 1, b = 6, n = 3
Output: 12
Explanation: For x = 5, (a XOR x) = 4 and (b XOR x) = 3. Hence, (a XOR x) * (b XOR x) = 12.
It can be shown that 12 is the maximum value of (a XOR x) * (b XOR x) for all 0 <= x < 2n.

```

 

**Constraints:**

- 0 <= a, b < 250
- 0 <= n <= 50

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 26.37%)  
**Memory:** 8.5 MB (beats 60.96%)  
**Submitted:** 2026-12-13T14:42:50.834Z  

```cpp
class Solution {
public:
    int M=1e9+7;
    typedef long long ll;
    int maximumXorProduct(long long a, long long b, int n) {
        ll x_xor_a=0;
        ll x_xor_b=0;

        for(ll i=49;i>=n;i--){
            bool a_ith_bit=((a>>i)&1)>0;
            bool b_ith_bit=((b>>i)&1)>0;
            if(a_ith_bit) x_xor_a=(x_xor_a^(1ll<<i));
            if(b_ith_bit) x_xor_b=(x_xor_b^(1ll<<i));
        }

        for(ll i=n-1 ;i>=0;i--){
            ll a_ith_bit=((a>>i)&1);
            ll b_ith_bit=((b>>i)&1);
            if(a_ith_bit==b_ith_bit){
                x_xor_a=(x_xor_a^(1ll<<i));
                x_xor_b=(x_xor_b^(1ll<<i));
            }
            else if(x_xor_a>x_xor_b) 
                x_xor_b=(x_xor_b^(1ll<<i));
            else 
                x_xor_a=(x_xor_a^(1ll<<i));
        }
        x_xor_a%=M;
        x_xor_b%=M;
        return (x_xor_a*x_xor_b)%M;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-xor-product/)