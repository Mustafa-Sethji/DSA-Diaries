# Count Good Nodes in Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a binary tree `root`, a node *X* in the tree is named **good** if in the path from root to *X* there are no nodes with a value *greater than* X.

Return the number of **good** nodes in the binary tree.

 

**Example 1:**

```
Input: root = [3,1,4,3,null,1,5]
Output: 4
Explanation: Nodes in blue are good.
Root Node (3) is always a good node.
Node 4 -> (3,4) is the maximum value in the path starting from the root.
Node 5 -> (3,4,5) is the maximum value in the path
Node 3 -> (3,1,3) is the maximum value in the path.
```

**Example 2:**

```
Input: root = [3,3,null,4,2]
Output: 3
Explanation: Node 2 -> (3, 3, 2) is not good, because "3" is higher than it.
```

**Example 3:**

```
Input: root = [1]
Output: 1
Explanation: Root is considered as good.
```

 

**Constraints:**

- The number of nodes in the binary tree is in the range [1, 10^5].
- Each node's value is between [-10^4, 10^4].

## Solution

**Language:** C++  
**Runtime:** 125 ms (beats 5.01%)  
**Memory:** 88.1 MB (beats 94.72%)  
**Submitted:** 2026-12-09T05:25:01.730Z  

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
    int count=1;
    void solve(TreeNode*node,int parent_val){
        if(!node)return;

        if(node->val>=parent_val){
            count++;
        }
        solve(node->left,max(parent_val,node->val));
        solve(node->right,max(parent_val,node->val));
    }
    int goodNodes(TreeNode* root) {
        solve(root->left,root->val);
        solve(root->right,root->val);
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-good-nodes-in-binary-tree/)