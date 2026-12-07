# Minimum Absolute Difference in BST

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` of a Binary Search Tree (BST), return *the minimum absolute difference between the values of any two different nodes in the tree*.

 

**Example 1:**

```
Input: root = [4,2,6,1,3]
Output: 1

```

**Example 2:**

```
Input: root = [1,0,48,null,null,12,49]
Output: 1

```

 

**Constraints:**

- The number of nodes in the tree is in the range [2, 104].
- 0 <= Node.val <= 105

 

**Note:** This question is the same as 783: https://leetcode.com/problems/minimum-distance-between-bst-nodes/

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 10.99%)  
**Memory:** 25.8 MB (beats 15.84%)  
**Submitted:** 2026-12-07T11:59:50.323Z  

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
    int ans=INT_MAX;
    void trav(TreeNode* node){
        if(!node)return;
        trav(node->left);
        if(!v.empty()){
            ans=min(ans,abs(v.back()-node->val));
        }
        v.push_back(node->val);
        trav(node->right);
        return;
    }
    int getMinimumDifference(TreeNode* root) {
        trav(root);
        return ans;

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-absolute-difference-in-bst/)