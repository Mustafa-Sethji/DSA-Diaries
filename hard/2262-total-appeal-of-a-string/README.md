# Total Appeal of A String

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

The **appeal** of a string is the number of **distinct** characters found in the string.

- For example, the appeal of "abbca" is 3 because it has 3 distinct characters: 'a', 'b', and 'c'.

Given a string `s`, return *the **total appeal of all of its **substrings**.***

A **substring** is a contiguous sequence of characters within a string.

 

Original
C++
**Example 1:**

```
Input: s = "abbca"
Output: 28
Explanation: The following are the substrings of "abbca":
- Substrings of length 1: "a", "b", "b", "c", "a" have an appeal of 1, 1, 1, 1, and 1 respectively. The sum is 5.
- Substrings of length 2: "ab", "bb", "bc", "ca" have an appeal of 2, 1, 2, and 2 respectively. The sum is 7.
- Substrings of length 3: "abb", "bbc", "bca" have an appeal of 2, 2, and 3 respectively. The sum is 7.
- Substrings of length 4: "abbc", "bbca" have an appeal of 3 and 3 respectively. The sum is 6.
- Substrings of length 5: "abbca" has an appeal of 3. The sum is 3.
The total sum is 5 + 7 + 7 + 6 + 3 = 28.

```

**Example 2:**

```
Input: s = "code"
Output: 20
Explanation: The following are the substrings of "code":
- Substrings of length 1: "c", "o", "d", "e" have an appeal of 1, 1, 1, and 1 respectively. The sum is 4.
- Substrings of length 2: "co", "od", "de" have an appeal of 2, 2, and 2 respectively. The sum is 6.
- Substrings of length 3: "cod", "ode" have an appeal of 3 and 3 respectively. The sum is 6.
- Substrings of length 4: "code" has an appeal of 4. The sum is 4.
The total sum is 4 + 6 + 6 + 4 = 20.

```

 

**Constraints:**

- 1 <= s.length <= 105
- s consists of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 75.00%)  
**Memory:** 14 MB (beats 30.71%)  
**Submitted:** 2026-12-23T19:13:31.630Z  

```cpp
/**************************************************************** C++ ****************************************************************/
//Approach (check each character contribution to number of substrings) - Key Concept Similar to : https://www.youtube.com/watch?v=2uePsQzMDnA (Sum of Subarray Ranges | Leetcode 2104)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    typedef long long ll;

    ll appealSum(string s) {
        int n = s.length();
        vector<int> last(26, -1);
        
        ll result = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];
            int rightEnd  = n-i;

            result += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }

        return result;
    }
};


```

---

[View on LeetCode](https://leetcode.com/problems/total-appeal-of-a-string/)