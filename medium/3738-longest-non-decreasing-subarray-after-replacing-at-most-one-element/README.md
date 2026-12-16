# Longest Non-Decreasing Subarray After Replacing at Most One Element

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

You are allowed to replace **at most** one element in the array with any other integer value of your choice.

Return the length of the **longest non-decreasing subarray** that can be obtained after performing at most one replacement.

An array is said to be **non-decreasing** if each element is greater than or equal to its previous one (if it exists).

 

Original
C++
**Example 1:**

**Input:** nums = [1,2,3,1,2]

**Output:** 4

**Explanation:**

Replacing `nums[3] = 1` with 3 gives the array [1, 2, 3, 3, 2].

The longest non-decreasing subarray is [1, 2, 3, 3], which has a length of 4.

**Example 2:**

**Input:** nums = [2,2,2,2,2]

**Output:** 5

**Explanation:**

All elements in `nums` are equal, so it is already non-decreasing and the entire `nums` forms a subarray of length 5.

 

**Constraints:**

- 1 <= nums.length <= 105
- -109 <= nums[i] <= 109​​​​​​​

## Solution

**Language:** C++  
**Runtime:** 54 ms (beats 5.90%)  
**Memory:** 190.3 MB (beats 13.28%)  
**Submitted:** 2026-12-16T17:27:40.650Z  

```cpp
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return 1;
        if(n==2)return 2;
        vector<int>pref(n,0);
        vector<int>suff(n,0);
        int non_dec=1;
        pref[0]=1;
        for(int i=1;i<n;i++){
            if(nums[i-1]<=nums[i])non_dec++;
            else non_dec=1;

            pref[i]=non_dec;
        }
        non_dec=1;
        suff[n-1]=1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1])non_dec++;
            else non_dec=1;

            suff[i]=non_dec;
        }
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            
            // Without replacement
            maxi = max({maxi, pref[i], suff[i]});

            // Extend prefix
            if(i > 0)
                maxi = max(maxi, pref[i-1] + 1);

            // Extend suffix
            if(i < n-1)
                maxi = max(maxi, suff[i+1] + 1);

            // Merge prefix and suffix
            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {

                maxi = max(maxi,
                           pref[i-1] + 1 + suff[i+1]);
            }
        }

        return maxi;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/)