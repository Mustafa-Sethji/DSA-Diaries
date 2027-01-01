# Find Center of Star Graph

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

There is an undirected **star** graph consisting of `n` nodes labeled from `1` to `n`. A star graph is a graph where there is one **center** node and **exactly** `n - 1` edges that connect the center node with every other node.

You are given a 2D integer array `edges` where each `edges[i] = [ui, vi]` indicates that there is an edge between the nodes `ui` and `vi`. Return the center of the given star graph.

 

Original
C++
**Example 1:**

```
Input: edges = [[1,2],[2,3],[4,2]]
Output: 2
Explanation: As shown in the figure above, node 2 is connected to every other node, so 2 is the center.

```

**Example 2:**

```
Input: edges = [[1,2],[5,1],[1,3],[1,4]]
Output: 1

```

 

**Constraints:**

- 3 <= n <= 105
- edges.length == n - 1
- edges[i].length == 2
- 1 <= ui, vi <= n
- ui != vi
- The given edges represent a valid star graph.

## Solution

**Language:** C++  
**Runtime:** 291 ms (beats 5.24%)  
**Memory:** 184.1 MB (beats 5.11%)  
**Submitted:** 2027-01-01T07:03:21.114Z  

```cpp
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int>st;
        unordered_map<int,vector<int>>mp;
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            st.insert(u);
            st.insert(v);
            mp[v].push_back(u);
            mp[u].push_back(v);
        }
        int n=st.size();
        for(auto it:st){
            if(mp[it].size()==n-1)return it;
        }
        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-center-of-star-graph/)