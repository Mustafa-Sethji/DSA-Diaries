# Balance a Binary Search Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary search tree, return *a **balanced** binary search tree with the same node values*. If there is more than one answer, return **any of them**.

A binary search tree is **balanced** if the depth of the two subtrees of every node never differs by more than `1`.

 

**Example 1:**

```
Input: root = [1,null,2,null,3,null,4,null,null]
Output: [2,1,3,null,null,null,4]
Explanation: This is not the only correct answer, [3,1,4,null,2] is also correct.

```

**Example 2:**

```
Input: root = [2,1,3]
Output: [2,1,3]

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 104].
- 1 <= Node.val <= 105

## Solution

**Language:** C++  
**Runtime:** 22 ms (beats 18.04%)  
**Memory:** 65.5 MB (beats 75.22%)  
**Submitted:** 2026-12-09T05:14:58.725Z  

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
    vector<int>v;
    void t(TreeNode*node){
        if(!node) return;
        t(node->left);
        v.push_back(node->val);
        t(node->right);
        return;
    }
    TreeNode* solve(int l,int r){
        if(l>r)return NULL;
        int mid=l+(r-l)/2;
        TreeNode* node=new TreeNode(v[mid]);
        node->left=solve(l,mid-1);
        node->right=solve(mid+1,r);
        return node;
    }
    TreeNode* balanceBST(TreeNode* root) {
        t(root);
        return solve(0,v.size()-1);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/balance-a-binary-search-tree/)