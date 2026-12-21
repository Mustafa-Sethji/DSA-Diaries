# Check if an Original String Exists Given Two Encoded Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

An original string, consisting of lowercase English letters, can be encoded by the following steps:

- Arbitrarily split it into a sequence of some number of non-empty substrings.
- Arbitrarily choose some elements (possibly none) of the sequence, and replace each with its length (as a numeric string).
- Concatenate the sequence as the encoded string.

For example, **one way** to encode an original string `"abcdefghijklmnop"` might be:

- Split it as a sequence: ["ab", "cdefghijklmn", "o", "p"].
- Choose the second and third elements to be replaced by their lengths, respectively. The sequence becomes ["ab", "12", "1", "p"].
- Concatenate the elements of the sequence to get the encoded string: "ab121p".

Given two encoded strings `s1` and `s2`, consisting of lowercase English letters and digits `1-9` (inclusive), return `true`* if there exists an original string that could be encoded as **both** *`s1`* and *`s2`*. Otherwise, return *`false`.

**Note**: The test cases are generated such that the number of consecutive digits in `s1` and `s2` does not exceed `3`.

 

Original
C++
**Example 1:**

```
Input: s1 = "internationalization", s2 = "i18n"
Output: true
Explanation: It is possible that "internationalization" was the original string.
- "internationalization" 
  -> Split:       ["internationalization"]
  -> Do not replace any element
  -> Concatenate:  "internationalization", which is s1.
- "internationalization"
  -> Split:       ["i", "nternationalizatio", "n"]
  -> Replace:     ["i", "18",                 "n"]
  -> Concatenate:  "i18n", which is s2

```

**Example 2:**

```
Input: s1 = "l123e", s2 = "44"
Output: true
Explanation: It is possible that "leetcode" was the original string.
- "leetcode" 
  -> Split:      ["l", "e", "et", "cod", "e"]
  -> Replace:    ["l", "1", "2",  "3",   "e"]
  -> Concatenate: "l123e", which is s1.
- "leetcode" 
  -> Split:      ["leet", "code"]
  -> Replace:    ["4",    "4"]
  -> Concatenate: "44", which is s2.

```

**Example 3:**

```
Input: s1 = "a5b", s2 = "c5b"
Output: false
Explanation: It is impossible.
- The original string encoded as s1 must start with the letter 'a'.
- The original string encoded as s2 must start with the letter 'c'.

```

 

**Constraints:**

- 1 <= s1.length, s2.length <= 40
- s1 and s2 consist of digits 1-9 (inclusive), and lowercase English letters only.
- The number of consecutive digits in s1 and s2 does not exceed 3.

## Solution

**Language:** C++  
**Runtime:** 154 ms (beats 25.56%)  
**Memory:** 22.6 MB (beats 35.56%)  
**Submitted:** 2026-12-21T17:34:35.990Z  

```cpp
//Approach-1 (Recursion Memoization)
//T.C : O(n * m * D), where D = 1999 (range of diff)
//S.C : O(n * m * D)
class Solution {
public:
    int memo[41][41][1999];

    bool solve(int i, int j, int diff, string &s1, string &s2) {
        // Base case: both strings fully processed
        if (i == s1.length() && j == s2.length()) {
            return diff == 0;
        }

        // Memoization (offset diff by 999 to avoid negative index)
        if (memo[i][j][diff + 999] != -1) {
            return memo[i][j][diff + 999];
        }

        // Case: Digits in s1
        if (i < s1.length() && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < s1.length() && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (solve(k + 1, j, diff + num, s1, s2)) {
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        // Case: Digits in s2
        if (j < s2.length() && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < s2.length() && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (solve(i, k + 1, diff - num, s1, s2)) {
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        // Case: s1 has extra unmatched characters, consume a letter from s2
        if (diff > 0 && j < s2.length() && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        // Case: s2 has extra unmatched characters, consume a letter from s1
        if (diff < 0 && i < s1.length() && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        // Case: Both sides balanced, letters must match
        if (diff == 0 && i < s1.length() && j < s2.length() && s1[i] == s2[j]) {
            if (solve(i + 1, j + 1, diff, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        return memo[i][j][diff + 999] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(memo, -1, sizeof(memo));
        return solve(0, 0, 0, s1, s2);
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/)