# Range Sum of BST

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` node of a binary search tree and two integers `low` and `high`, return *the sum of values of all nodes with a value in the **inclusive** range *`[low, high]`.

 

**Example 1:**

```
Input: root = [10,5,15,3,7,null,18], low = 7, high = 15
Output: 32
Explanation: Nodes 7, 10, and 15 are in the range [7, 15]. 7 + 10 + 15 = 32.

```

**Example 2:**

```
Input: root = [10,5,15,3,7,13,18,1,null,6], low = 6, high = 10
Output: 23
Explanation: Nodes 6, 7, and 10 are in the range [6, 10]. 6 + 7 + 10 = 23.

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 2 * 104].
- 1 <= Node.val <= 105
- 1 <= low <= high <= 105
- All Node.val are unique.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 29.36%)  
**Memory:** 64.8 MB (beats 91.96%)  
**Submitted:** 2026-12-07T11:45:01.175Z  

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
    int sum=0;
    int l,h;
    void traverse(TreeNode*node){
        if(!node)return;
        int curr=node->val;
        if(curr>=l && curr<=h)sum+=curr;
        if(curr<h)traverse(node->right);
        if(curr>l)traverse(node->left);
    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        l=low,h=high;
        traverse(root);
        return sum;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/range-sum-of-bst/)