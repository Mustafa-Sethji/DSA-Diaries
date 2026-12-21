# Shortest Path in a Grid with Obstacles Elimination

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

You are given an `m x n` integer matrix `grid` where each cell is either `0` (empty) or `1` (obstacle). You can move up, down, left, or right from and to an empty cell in **one step**.

Return *the minimum number of **steps** to walk from the upper left corner *`(0, 0)`* to the lower right corner *`(m - 1, n - 1)`* given that you can eliminate **at most** *`k`* obstacles*. If it is not possible to find such walk return `-1`.

 

Original
C++
**Example 1:**

```
Input: grid = [[0,0,0],[1,1,0],[0,0,0],[0,1,1],[0,0,0]], k = 1
Output: 6
Explanation: 
The shortest path without eliminating any obstacle is 10.
The shortest path with one obstacle elimination at position (3,2) is 6. Such path is (0,0) -> (0,1) -> (0,2) -> (1,2) -> (2,2) -> (3,2) -> (4,2).

```

**Example 2:**

```
Input: grid = [[0,1,1],[1,1,1],[1,0,0]], k = 1
Output: -1
Explanation: We need to eliminate at least two obstacles to find such a walk.

```

 

**Constraints:**

- m == grid.length
- n == grid[i].length
- 1 <= m, n <= 40
- 1 <= k <= m * n
- grid[i][j] is either 0 or 1.
- grid[0][0] == grid[m - 1][n - 1] == 0

## Solution

**Language:** C++  
**Runtime:** 152 ms (beats 28.47%)  
**Memory:** 60.5 MB (beats 22.82%)  
**Submitted:** 2026-12-21T18:23:58.830Z  

```cpp
class Solution {
public:
    vector<int>d_row={-1,0,1,0};
    vector<int>d_col={0,1,0,-1};
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid[0][0]==1)k--;
        if(grid[n-1][m-1]==1 && k>0)k--;
        if(grid[n-1][m-1]==1 && k==0)return 1;
        vector<vector<vector<int>>>vis(n,vector<vector<int>>(m,vector<int>(k+1,0)));
        queue<vector<int>>q;
        q.push({0,0,k});
        vis[0][0][k]=1;
        int lvl=0;
        while(!q.empty()){
            int size=q.size();
            lvl++;
            while(size--){
                int r=q.front()[0];
                int c=q.front()[1];
                int K=q.front()[2];
                q.pop();
                if(r==n-1 && c==m-1)return lvl-1;
                for(int i=0;i<4;i++){
                    int n_row=r+d_row[i];
                    int n_col=c+d_col[i];
                    if(n_row<n && n_row>=0 && n_col<m && n_col>=0){
                        if(grid[n_row][n_col]==0 && !vis[n_row][n_col][K]){
                            q.push({n_row,n_col,K});
                            vis[n_row][n_col][K]=1;
                        }
                        else if(grid[n_row][n_col]==1 && K>0 && !vis[n_row][n_col][K-1]){
                            q.push({n_row,n_col,K-1});
                            vis[n_row][n_col][K-1]=1;
                        }
                    }
                }
            }
        }
        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/shortest-path-in-a-grid-with-obstacles-elimination/)