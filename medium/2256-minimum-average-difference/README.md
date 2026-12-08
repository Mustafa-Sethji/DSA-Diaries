# Minimum Average Difference

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a **0-indexed** integer array `nums` of length `n`.

The **average difference** of the index `i` is the **absolute** **difference** between the average of the **first** `i + 1` elements of `nums` and the average of the **last** `n - i - 1` elements. Both averages should be **rounded down** to the nearest integer.

Return* the index with the **minimum average difference***. If there are multiple such indices, return the **smallest** one.

**Note:**

- The absolute difference of two numbers is the absolute value of their difference.
- The average of n elements is the sum of the n elements divided (integer division) by n.
- The average of 0 elements is considered to be 0.

 

Original
C++
**Example 1:**

```
Input: nums = [2,5,3,9,5,3]
Output: 3
Explanation:
- The average difference of index 0 is: |2 / 1 - (5 + 3 + 9 + 5 + 3) / 5| = |2 / 1 - 25 / 5| = |2 - 5| = 3.
- The average difference of index 1 is: |(2 + 5) / 2 - (3 + 9 + 5 + 3) / 4| = |7 / 2 - 20 / 4| = |3 - 5| = 2.
- The average difference of index 2 is: |(2 + 5 + 3) / 3 - (9 + 5 + 3) / 3| = |10 / 3 - 17 / 3| = |3 - 5| = 2.
- The average difference of index 3 is: |(2 + 5 + 3 + 9) / 4 - (5 + 3) / 2| = |19 / 4 - 8 / 2| = |4 - 4| = 0.
- The average difference of index 4 is: |(2 + 5 + 3 + 9 + 5) / 5 - 3 / 1| = |24 / 5 - 3 / 1| = |4 - 3| = 1.
- The average difference of index 5 is: |(2 + 5 + 3 + 9 + 5 + 3) / 6 - 0| = |27 / 6 - 0| = |4 - 0| = 4.
The average difference of index 3 is the minimum average difference so return 3.

```

**Example 2:**

```
Input: nums = [0]
Output: 0
Explanation:
The only index is 0 so return 0.
The average difference of index 0 is: |0 / 1 - 0| = |0 - 0| = 0.

```

 

**Constraints:**

- 1 <= nums.length <= 105
- 0 <= nums[i] <= 105

## Solution

**Language:** C++  
**Runtime:** 16 ms (beats 6.74%)  
**Memory:** 94.8 MB (beats 10.24%)  
**Submitted:** 2026-12-08T16:13:32.309Z  

```cpp
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>prefix(n,0);
        vector<long long>suffix(n,0);
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            prefix[i]=sum;
        }
        sum=0;
        int idx=n;
        for(int i=0;i<n;i++){
            suffix[n-i-1]=sum;
            sum+=nums[n-i-1];
        }
        long long mini=INT_MAX;
        for(int i=0;i<n;i++){
            int l_ele=i+1;
            int r_ele=n-i-1;
            long long l_num=prefix[i];
            long long r_num=suffix[i];
            long long ans;
            if(l_ele==0){
                ans=abs(0-(r_num/r_ele));
            }
            if(r_ele==0){
                ans=abs((l_num/l_ele)-0);
            }
            if(l_ele!=0 && r_ele!=0)ans=abs((l_num/l_ele)-(r_num/r_ele));
            if(mini>ans){
                mini=ans;
                idx=i;
            }
        }
        return idx;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-average-difference/)