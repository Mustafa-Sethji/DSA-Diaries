# Sum of Subarray Ranges

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`. The **range** of a subarray of `nums` is the difference between the largest and smallest element in the subarray.

Return *the **sum of all** subarray ranges of *`nums`*.*

A subarray is a contiguous **non-empty** sequence of elements within an array.

 

Original
C++
**Example 1:**

```
Input: nums = [1,2,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0 
[2], range = 2 - 2 = 0
[3], range = 3 - 3 = 0
[1,2], range = 2 - 1 = 1
[2,3], range = 3 - 2 = 1
[1,2,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
```

**Example 2:**

```
Input: nums = [1,3,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0
[3], range = 3 - 3 = 0
[3], range = 3 - 3 = 0
[1,3], range = 3 - 1 = 2
[3,3], range = 3 - 3 = 0
[1,3,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.

```

**Example 3:**

```
Input: nums = [4,-2,-3,4,1]
Output: 59
Explanation: The sum of all subarray ranges of nums is 59.

```

 

**Constraints:**

- 1 <= nums.length <= 1000
- -109 <= nums[i] <= 109

 

**Follow-up:** Could you find a solution with `O(n)` time complexity?

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 81.38%)  
**Memory:** 15.9 MB (beats 27.77%)  
**Submitted:** 2026-12-21T08:33:45.172Z  

```cpp
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<int>st1;
        stack<int>st2;
        stack<int>st3;
        stack<int>st4;

        int n=nums.size();

        vector<int>nse(n);
        vector<int>nge(n);
        vector<int>pge(n);
        vector<int>pse(n);
        //for nse,nge
        for(int i=n-1;i>=0;i--){
            while(!st1.empty() && nums[st1.top()]>=nums[i]){
                st1.pop();
            }
            if(!st1.empty())nse[i]=st1.top();
            else nse[i]=n;
            st1.push(i);

            while(!st2.empty() && nums[st2.top()]<=nums[i]){
                st2.pop();
            }
            if(!st2.empty())nge[i]=st2.top();
            else nge[i]=n;
            st2.push(i);
        }

        for(int i=0;i<n;i++){
            while(!st3.empty() && nums[st3.top()]>nums[i]){
                st3.pop();
            }
            if(!st3.empty())pse[i]=st3.top();
            else pse[i]=-1;
            st3.push(i);

            while(!st4.empty() && nums[st4.top()]<nums[i]){
                st4.pop();
            }
            if(!st4.empty())pge[i]=st4.top();
            else pge[i]=-1;
            st4.push(i);
        }
        long long ans=0;
        int ls,rs;
        for(int i=0;i<n;i++){
            ls=i-pse[i]-1;
            rs=nse[i]-i-1;
            ans-=1LL*nums[i]*(ls+1)*(rs+1);
            ls=i-pge[i]-1;
            rs=nge[i]-i-1;
            ans+=1LL*nums[i]*(ls+1)*(rs+1);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sum-of-subarray-ranges/)