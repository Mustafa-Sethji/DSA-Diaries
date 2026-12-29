# Maximum Profit from Valid Topological Order in DAG

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

You are given a **Directed Acyclic Graph (DAG)** with `n` nodes labeled from `0` to `n - 1`, represented by a 2D array `edges`, where `edges[i] = [ui, vi]` indicates a directed edge from node `ui` to `vi`. Each node has an associated **score** given in an array `score`, where `score[i]` represents the score of node `i`.

You must process the nodes in a **valid topological order**. Each node is assigned a **1-based position** in the processing order.

The **profit** is calculated by summing up the product of each node's score and its position in the ordering.

Return the **maximum **possible profit achievable with an optimal topological order.

A **topological order** of a DAG is a linear ordering of its nodes such that for every directed edge `u → v`, node `u` comes before `v` in the ordering.

 

Original
C++
**Example 1:**

**Input:** n = 2, edges = [[0,1]], score = [2,3]

**Output:** 8

**Explanation:**

Node 1 depends on node 0, so a valid order is `[0, 1]`.

Node	Processing Order	Score	Multiplier	Profit Calculation
0	1st	2	1	2 × 1 = 2
1	2nd	3	2	3 × 2 = 6

The maximum total profit achievable over all valid topological orders is `2 + 6 = 8`.

**Example 2:**

**Input:** n = 3, edges = [[0,1],[0,2]], score = [1,6,3]

**Output:** 25

**Explanation:**

Nodes 1 and 2 depend on node 0, so the most optimal valid order is `[0, 2, 1]`.

Node	Processing Order	Score	Multiplier	Profit Calculation
0	1st	1	1	1 × 1 = 1
2	2nd	3	2	3 × 2 = 6
1	3rd	6	3	6 × 3 = 18

The maximum total profit achievable over all valid topological orders is `1 + 6 + 18 = 25`.

 

**Constraints:**

- 1 <= n == score.length <= 22
- 1 <= score[i] <= 105
- 0 <= edges.length <= n * (n - 1) / 2
- edges[i] == [ui, vi] denotes a directed edge from ui to vi.
- 0 <= ui, vi < n
- ui != vi
- The input graph is guaranteed to be a DAG.
- There are no duplicate edges.

## Solution

**Language:** C++  
**Runtime:** 902 ms (beats 21.98%)  
**Memory:** 184.6 MB (beats 67.03%)  
**Submitted:** 2026-12-29T17:50:21.996Z  

```cpp
class Solution {
public:
    vector<int> dp;
    vector<int> pre;
    int N;

    int solve(int mask, vector<int>& score) {
        if (mask == (1 << N) - 1)
            return 0;

        if (dp[mask] != -1)
            return dp[mask];

        int pos = __builtin_popcount(mask) + 1;
        int ans = 0;

        for (int i = 0; i < N; i++) {

            // Node is already processed
            if (mask & (1 << i))
                continue;

            // Check whether all prerequisites are processed
            if ((mask & pre[i]) != pre[i])
                continue;

            int profit = score[i] * pos;

            ans = max(ans, profit +
                      solve(mask | (1 << i), score));
        }

        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {
        N = n;
        dp.assign(1 << n, -1);
        pre.assign(n, 0);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            pre[v] |= (1 << u);
        }

        return solve(0, score);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/)