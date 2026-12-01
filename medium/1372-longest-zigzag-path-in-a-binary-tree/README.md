# Longest ZigZag Path in a Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a binary tree.

A ZigZag path for a binary tree is defined as follow:

- Choose any node in the binary tree and a direction (right or left).
- If the current direction is right, move to the right child of the current node; otherwise, move to the left child.
- Change the direction from right to left or from left to right.
- Repeat the second and third steps until you can't move in the tree.

Zigzag length is defined as the number of nodes visited - 1. (A single node has a length of 0).

Return *the longest **ZigZag** path contained in that tree*.

 

**Example 1:**

```
Input: root = [1,null,1,1,1,null,null,1,1,null,1,null,null,null,1]
Output: 3
Explanation: Longest ZigZag path in blue nodes (right -> left -> right).

```

**Example 2:**

```
Input: root = [1,1,1,null,1,null,null,1,1,null,1]
Output: 4
Explanation: Longest ZigZag path in blue nodes (left -> right -> left -> right).

```

**Example 3:**

```
Input: root = [1]
Output: 0

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 5 * 104].
- 1 <= Node.val <= 100

## Solution

**Language:** C++  
**Runtime:** 6 ms (beats 35.58%)  
**Memory:** 95.6 MB (beats 32.42%)  
**Submitted:** 2026-12-01T12:16:56.188Z  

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
public://directions. 0-->left 1-->right
    int maxpath=0;
    void zigzag(TreeNode*node,int steps,int direction){
        if(node==NULL)return ;
        maxpath=max(maxpath,steps);
        if(direction==0){
            zigzag(node->left,steps+1,1);
            zigzag(node->right,1,0);
        }
        else{
            zigzag(node->right,steps+1,0);
            zigzag(node->left,1,1);
        }
        return ;
    }
    int longestZigZag(TreeNode* root) {
        zigzag(root,0,0);
        zigzag(root,0,1);
        return maxpath;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-zigzag-path-in-a-binary-tree/)