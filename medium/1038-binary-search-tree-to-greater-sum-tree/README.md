# Binary Search Tree to Greater Sum Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a Binary Search Tree (BST), convert it to a Greater Tree such that every key of the original BST is changed to the original key plus the sum of all keys greater than the original key in BST.

As a reminder, a *binary search tree* is a tree that satisfies these constraints:

- The left subtree of a node contains only nodes with keys less than the node's key.
- The right subtree of a node contains only nodes with keys greater than the node's key.
- Both the left and right subtrees must also be binary search trees.

 

**Example 1:**

```
Input: root = [4,1,6,0,2,5,7,null,null,null,3,null,null,null,8]
Output: [30,36,21,36,35,26,15,null,null,null,33,null,null,null,8]

```

**Example 2:**

```
Input: root = [0,null,1]
Output: [1,null,1]

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 100].
- 0 <= Node.val <= 100
- All the values in the tree are unique.

 

**Note:** This question is the same as 538: https://leetcode.com/problems/convert-bst-to-greater-tree/

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 11.8 MB (beats 5.24%)  
**Submitted:** 2026-12-08T04:29:50.519Z  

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
    vector<TreeNode*>v;
    void t(TreeNode*node){
        if(!node) return;
        t(node->left);
        v.push_back(node);
        t(node->right);
    }
    TreeNode* bstToGst(TreeNode* root) {
        t(root);
        int n=v.size();
        vector<int>suffix(n,0);
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=v[n-i-1]->val;
            suffix[n-i-1]=sum;
        }
        for(int i=0;i<n;i++){
            v[i]->val=suffix[i];
        }
        return root;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/binary-search-tree-to-greater-sum-tree/)