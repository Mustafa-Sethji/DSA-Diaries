# Create Binary Tree From Descriptions

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a 2D integer array `descriptions` where `descriptions[i] = [parenti, childi, isLefti]` indicates that `parenti` is the **parent** of `childi` in a **binary** tree of **unique** values. Furthermore,

- If isLefti == 1, then childi is the left child of parenti.
- If isLefti == 0, then childi is the right child of parenti.

Construct the binary tree described by `descriptions` and return *its **root***.

The test cases will be generated such that the binary tree is **valid**.

 

Original
C++
**Example 1:**

```
Input: descriptions = [[20,15,1],[20,17,0],[50,20,1],[50,80,0],[80,19,1]]
Output: [50,20,80,15,17,19]
Explanation: The root node is the node with value 50 since it has no parent.
The resulting binary tree is shown in the diagram.

```

**Example 2:**

```
Input: descriptions = [[1,2,1],[2,3,0],[3,4,1]]
Output: [1,2,null,null,3,4]
Explanation: The root node is the node with value 1 since it has no parent.
The resulting binary tree is shown in the diagram.

```

 

**Constraints:**

- 1 <= descriptions.length <= 104
- descriptions[i].length == 3
- 1 <= parenti, childi <= 105
- 0 <= isLefti <= 1
- The binary tree described by descriptions is valid.

## Solution

**Language:** C++  
**Runtime:** 192 ms (beats 84.77%)  
**Memory:** 278.8 MB (beats 71.22%)  
**Submitted:** 2026-12-05T05:41:29.523Z  

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    unordered_set<int>childs;
    unordered_map<int,TreeNode*>mp;
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
        for(vector<int>&v:descriptions){
            int parent=v[0];
            int child=v[1];
            int isLeft=v[2];
            if(mp.find(parent)==mp.end()){
                mp[parent]=new TreeNode(parent);
            }
            if(mp.find(child)==mp.end()){
                mp[child]=new TreeNode(child);                
            }

            if(isLeft==1) mp[parent]->left=mp[child];
            else mp[parent]->right=mp[child];
            
            childs.insert(child);
        }
        for(vector<int>&v:descriptions){
            int parent=v[0];
            if(childs.find(parent)==childs.end())return mp[parent];
        }
        return NULL;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/create-binary-tree-from-descriptions/)