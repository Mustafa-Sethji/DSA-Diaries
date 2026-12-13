# Find The Original Array of Prefix Xor

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an **integer** array `pref` of size `n`. Find and return *the array *`arr`* of size *`n`* that satisfies*:

- pref[i] = arr[0] ^ arr[1] ^ ... ^ arr[i].

Note that `^` denotes the **bitwise-xor** operation.

It can be proven that the answer is **unique**.

 

Original
C++
**Example 1:**

```
Input: pref = [5,2,0,3,1]
Output: [5,7,2,3,2]
Explanation: From the array [5,7,2,3,2] we have the following:
- pref[0] = 5.
- pref[1] = 5 ^ 7 = 2.
- pref[2] = 5 ^ 7 ^ 2 = 0.
- pref[3] = 5 ^ 7 ^ 2 ^ 3 = 3.
- pref[4] = 5 ^ 7 ^ 2 ^ 3 ^ 2 = 1.

```

**Example 2:**

```
Input: pref = [13]
Output: [13]
Explanation: We have pref[0] = arr[0] = 13.

```

 

**Constraints:**

- 1 <= pref.length <= 105
- 0 <= pref[i] <= 106

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 88.35%)  
**Memory:** 80.4 MB (beats 72.40%)  
**Submitted:** 2026-12-13T08:29:06.555Z  

```cpp
class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        int a=0;

        for(int i=pref.size()-1;i>=0;i--){
            if(i==0)continue;
            pref[i]=pref[i]^pref[i-1];
        }
        return pref;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-the-original-array-of-prefix-xor/)