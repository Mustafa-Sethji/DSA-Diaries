# Count Nodes Equal to Average of Subtree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, return *the number of nodes where the value of the node is equal to the **average** of the values in its **subtree***.

**Note:**

- The average of n elements is the sum of the n elements divided by n and rounded down to the nearest integer.
- A subtree of root is a tree consisting of root and all of its descendants.

 

**Example 1:**

```
Input: root = [4,8,5,0,1,null,6]
Output: 5
Explanation: 
For the node with value 4: The average of its subtree is (4 + 8 + 5 + 0 + 1 + 6) / 6 = 24 / 6 = 4.
For the node with value 5: The average of its subtree is (5 + 6) / 2 = 11 / 2 = 5.
For the node with value 0: The average of its subtree is 0 / 1 = 0.
For the node with value 1: The average of its subtree is 1 / 1 = 1.
For the node with value 6: The average of its subtree is 6 / 1 = 6.

```

**Example 2:**

```
Input: root = [1]
Output: 1
Explanation: For the node with value 1: The average of its subtree is 1 / 1 = 1.

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 1000].
- 0 <= Node.val <= 1000

## Solution

**Language:** C++  
**Runtime:** 8 ms (beats 38.41%)  
**Memory:** 21 MB (beats 5.46%)  
**Submitted:** 2026-12-02T16:18:37.629Z  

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
    unordered_map<TreeNode*,int>summ;
    int cnt;
    int sumation(TreeNode*node){
        if(!node)return 0;
        int left=sumation(node->left);
        int right=sumation(node->right);
        summ[node]=node->val+left+right;
        return node->val+left+right;
    }
    int solve(TreeNode*node){
        if(!node)return 0;
        int left=solve(node->left);
        int right=solve(node->right);
        int number_of_child=left+right+1;
        int avg=summ[node]/number_of_child;
        if(avg==node->val)cnt++;
        return number_of_child;
    }

    int averageOfSubtree(TreeNode* root) {
        cnt=0;
        sumation(root);
        solve(root);
        
        return cnt;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-nodes-equal-to-average-of-subtree/)