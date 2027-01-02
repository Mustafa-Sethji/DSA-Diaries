# Second Largest Digit in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an alphanumeric string `s`, return *the **second largest** numerical digit that appears in *`s`*, or *`-1`* if it does not exist*.

An **alphanumeric** string is a string consisting of lowercase English letters and digits.

 

Original
C++
**Example 1:**

```
Input: s = "dfa12321afd"
Output: 2
Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.

```

**Example 2:**

```
Input: s = "abc1111"
Output: -1
Explanation: The digits that appear in s are [1]. There is no second largest digit. 

```

 

**Constraints:**

- 1 <= s.length <= 500
- s consists of only lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.4 MB (beats 52.21%)  
**Submitted:** 2027-01-02T15:13:11.688Z  

```cpp
class Solution {
public:
    int secondHighest(string s) {
        int first=11,second=-1;
        for(char x:s){
            int i=x-'0';
            if(!(i<10 && i>=0))continue;
            if(first==11)first=i;
            else{
                if(i==first)continue;
                if(i>first){
                    second=first;
                    first=i;
                }
                else{
                    second=max(second,i);
                }
            }
        }
        return second;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)