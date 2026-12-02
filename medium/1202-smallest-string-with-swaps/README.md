# Smallest String With Swaps

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a string `s`, and an array of pairs of indices in the string `pairs` where `pairs[i] = [a, b]` indicates 2 indices(0-indexed) of the string.

You can swap the characters at any pair of indices in the given `pairs` **any number of times**.

Return the lexicographically smallest string that `s` can be changed to after using the swaps.

 

Original
C++
**Example 1:**

```
Input: s = "dcab", pairs = [[0,3],[1,2]]
Output: "bacd"
Explaination: 
Swap s[0] and s[3], s = "bcad"
Swap s[1] and s[2], s = "bacd"

```

**Example 2:**

```
Input: s = "dcab", pairs = [[0,3],[1,2],[0,2]]
Output: "abcd"
Explaination: 
Swap s[0] and s[3], s = "bcad"
Swap s[0] and s[2], s = "acbd"
Swap s[1] and s[2], s = "abcd"
```

**Example 3:**

```
Input: s = "cba", pairs = [[0,1],[1,2]]
Output: "abc"
Explaination: 
Swap s[0] and s[1], s = "bca"
Swap s[1] and s[2], s = "bac"
Swap s[0] and s[1], s = "abc"

```

 

**Constraints:**

- 1 <= s.length <= 10^5
- 0 <= pairs.length <= 10^5
- 0 <= pairs[i][0], pairs[i][1] < s.length
- s only contains lower case English letters.

## Solution

**Language:** C++  
**Runtime:** 53 ms (beats 39.60%)  
**Memory:** 54.8 MB (beats 59.83%)  
**Submitted:** 2026-12-02T11:36:00.024Z  

```cpp
class Solution {
public:
    vector<int>parent;
    int finding(int x){
        if(parent[x]==x) return x;
        return parent[x]=finding(parent[x]);
    }

    void unions(int u,int v){
        int parent_u=finding(u);
        int parent_v=finding(v);
        if(parent_u==parent_v)return;
        parent[parent_v]=parent_u;
        return;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end());
        int n=s.size();
        parent.resize(n);

        for(int i=0;i<n;i++)parent[i]=i;

        for(int i=0;i<pairs.size();i++){
            int u=pairs[i][0];
            int v=pairs[i][1];
            unions(u,v);
        }

        for(int i=0;i<n;i++)int k=finding(i);
        unordered_map<int,vector<int>>mp;
        
        for(int i=0;i<n;i++){
            mp[parent[i]].push_back(i);
        }

        for(auto it:mp){
            int parent=it.first;
            vector<int>grp_idx=it.second;
            string lexi="";
            if(!grp_idx.empty()){
                for(int x:grp_idx){
                    lexi+=s[x];
                }
                sort(lexi.begin(),lexi.end());
                int k=0;
                for(int x:grp_idx){
                    s[x]=lexi[k++];
                }
            }
        }
        return s;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/smallest-string-with-swaps/)