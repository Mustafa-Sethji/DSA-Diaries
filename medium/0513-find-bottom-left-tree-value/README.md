# Find Bottom Left Tree Value

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a binary tree.

Return the **leftmost** value in the **last** row of the tree.

 

**Example 1:**

```
Input: root = [2,1,3]
Output: 1
Explanation: The last row is [1,3], so the leftmost value is 1.

```

**Example 2:**

```
Input: root = [1,2,3,4,null,5,6,null,null,7]
Output: 7
Explanation: The last row contains only the node 7.

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 104].
- -231 <= Node.val <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 24.5 MB (beats 95.05%)  
**Submitted:** 2026-12-04T13:57:25.639Z  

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
    int maxDepth=-1;
    int bottomLeft;
    void dfs(TreeNode* node,int currDepth){
        if(!node){
            return;
        }
        if(maxDepth<currDepth){
            maxDepth=currDepth;
            bottomLeft=node->val;
        }
        dfs(node->left,currDepth+1);
        dfs(node->right,currDepth+1);
    }
    int findBottomLeftValue(TreeNode* root) {
        dfs(root,0);
        return bottomLeft;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-bottom-left-tree-value/)