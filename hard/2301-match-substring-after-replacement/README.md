# Match Substring After Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

You are given two strings `s` and `sub`. You are also given a 2D character array `mappings` where `mappings[i] = [oldi, newi]` indicates that you may perform the following operation **any** number of times:

- Replace a character oldi of sub with newi.

Each character in `sub` **cannot** be replaced more than once.

Return `true`* if it is possible to make *`sub`* a substring of *`s`* by replacing zero or more characters according to *`mappings`. Otherwise, return `false`.

A **substring** is a contiguous non-empty sequence of characters within a string.

 

**Example 1:**

```
Input: s = "fool3e7bar", sub = "leet", mappings = [["e","3"],["t","7"],["t","8"]]
Output: true
Explanation: Replace the first 'e' in sub with '3' and 't' in sub with '7'.
Now sub = "l3e7" is a substring of s, so we return true.
```

**Example 2:**

```
Input: s = "fooleetbar", sub = "f00l", mappings = [["o","0"]]
Output: false
Explanation: The string "f00l" is not a substring of s and no replacements can be made.
Note that we cannot replace '0' with 'o'.

```

**Example 3:**

```
Input: s = "Fool33tbaR", sub = "leetd", mappings = [["e","3"],["t","7"],["t","8"],["d","b"],["p","b"]]
Output: true
Explanation: Replace the first and second 'e' in sub with '3' and 'd' in sub with 'b'.
Now sub = "l33tb" is a substring of s, so we return true.

```

 

**Constraints:**

- 1 <= sub.length <= s.length <= 5000
- 0 <= mappings.length <= 1000
- mappings[i].length == 2
- oldi != newi
- s and sub consist of uppercase and lowercase English letters and digits.
- oldi and newi are either uppercase or lowercase English letters or digits.

## Solution

**Language:** C++  
**Runtime:** 366 ms (beats 31.33%)  
**Memory:** 22.7 MB (beats 33.74%)  
**Submitted:** 2026-12-09T11:59:57.734Z  

```cpp
class Solution {
public:
    unordered_map<char, unordered_set<char>> mp;
    bool solve(string s, string sub){
        int n=sub.size(),m=s.size();
        int start=0,end=sub.size()-1;
        while(end<m){
            bool found=false;
            for(int i=0;i<n;i++){
                if(i==n-1 && ( sub[i]==s[start+i] || mp[sub[i]].count(s[start+i])) ){
                    found=true;
                    break;
                }
                if(sub[i]==s[start+i]){
                    continue;
                }
                else if(sub[i]!=s[start+i] && mp[sub[i]].count(s[start+i])){
                    continue;
                }
                else if(sub[i]!=s[start+i] && !mp[sub[i]].count(s[start+i])){
                    break;
                }
            }
            if(found)return true;
            start++,end++;
        }
        return false;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        for(auto &it : mappings) {
            mp[it[0]].insert(it[1]);
        }
        return solve(s,sub);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/match-substring-after-replacement/)