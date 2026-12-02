# Validate Binary Tree Nodes

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You have `n` binary tree nodes numbered from `0` to `n - 1` where node `i` has two children `leftChild[i]` and `rightChild[i]`, return `true` if and only if **all** the given nodes form **exactly one** valid binary tree.

If node `i` has no left child then `leftChild[i]` will equal `-1`, similarly for the right child.

Note that the nodes have no values and that we only use the node numbers in this problem.

 

Original
C++
**Example 1:**

```
Input: n = 4, leftChild = [1,-1,3,-1], rightChild = [2,-1,-1,-1]
Output: true

```

**Example 2:**

```
Input: n = 4, leftChild = [1,-1,3,-1], rightChild = [2,3,-1,-1]
Output: false

```

**Example 3:**

```
Input: n = 2, leftChild = [1,0], rightChild = [-1,-1]
Output: false

```

 

**Constraints:**

- n == leftChild.length == rightChild.length
- 1 <= n <= 104
- -1 <= leftChild[i], rightChild[i] <= n - 1

## Solution

**Language:** C++  
**Runtime:** 45 ms (beats 17.24%)  
**Memory:** 49.8 MB (beats 9.48%)  
**Submitted:** 2026-12-02T10:15:51.025Z  

```cpp
class Solution {
public:
    unordered_map<int,int>child_to_parent;
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        for(int i=0;i<n;i++){
            int node=i;
            int lc=leftChild[i];
            int rc=rightChild[i];
            if(child_to_parent.find(lc)!=child_to_parent.end() || child_to_parent.find(lc)!=child_to_parent.end()) return false;
            if(lc!=-1)child_to_parent[lc]=node;
            if(rc!=-1)child_to_parent[rc]=node;
        }
        int root=-1;
    
        for(int i=0;i<n;i++){
            if(child_to_parent.find(i)==child_to_parent.end()){
                if(root!=-1)return false;
                root=i;
            }
        }
        if(root==-1)return false;

        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            int node=i;
            int lc=leftChild[i];
            int rc=rightChild[i];
            if(lc!=-1)mp[node].push_back(lc);
            if(rc!=-1)mp[node].push_back(rc);
        }
        queue<int>q;
        vector<int>vis(n,-1);
        q.push(root);
        int count=0;
        vis[root]=1;
        while(!q.empty()){
            int node=q.front();
            count++;
            q.pop();
            for(int x:mp[node]){
                if(vis[x]!=-1)return false;
                q.push(x);
            }
        }

        return count==n;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/validate-binary-tree-nodes/)