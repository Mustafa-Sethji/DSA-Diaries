# Cousins in Binary Tree II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, replace the value of each node in the tree with the **sum of all its cousins' values**.

Two nodes of a binary tree are **cousins** if they have the same depth with different parents.

Return *the *`root`* of the modified tree*.

**Note** that the depth of a node is the number of edges in the path from the root node to it.

 

**Example 1:**

```
Input: root = [5,4,9,1,10,null,7]
Output: [0,0,0,7,7,null,11]
Explanation: The diagram above shows the initial binary tree and the binary tree after changing the value of each node.
- Node with value 5 does not have any cousins so its sum is 0.
- Node with value 4 does not have any cousins so its sum is 0.
- Node with value 9 does not have any cousins so its sum is 0.
- Node with value 1 has a cousin with value 7 so its sum is 7.
- Node with value 10 has a cousin with value 7 so its sum is 7.
- Node with value 7 has cousins with values 1 and 10 so its sum is 11.

```

**Example 2:**

```
Input: root = [3,1,2]
Output: [0,0,0]
Explanation: The diagram above shows the initial binary tree and the binary tree after changing the value of each node.
- Node with value 3 does not have any cousins so its sum is 0.
- Node with value 1 does not have any cousins so its sum is 0.
- Node with value 2 does not have any cousins so its sum is 0.

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 105].
- 1 <= Node.val <= 104

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 60.87%)  
**Memory:** 311.2 MB (beats 69.85%)  
**Submitted:** 2026-12-05T13:49:45.934Z  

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
    TreeNode* replaceValueInTree(TreeNode* root) {
        vector<int>level_sum;
        queue<TreeNode*>q;
        q.push(root);
        int lvl=-1;
        while(!q.empty()){
            int size=q.size();
            lvl++;
            int sum=0;
            while(size--){
                TreeNode* node=q.front();
                q.pop();
                sum+=node->val;
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            level_sum.push_back(sum);
        }
        queue<TreeNode*>que;
        que.push(root);
        lvl=0;
        root->val=0;
        while(!que.empty()){
            int size=que.size();
            lvl++;
            while(size--){
                TreeNode*node=que.front();
                que.pop();
                int sibling_sum=0;
                if(node->left)sibling_sum+=node->left->val;
                if(node->right)sibling_sum+=node->right->val;

                if(node->left)node->left->val=level_sum[lvl]-sibling_sum;
                if(node->right)node->right->val=level_sum[lvl]-sibling_sum;

                if(node->left)que.push(node->left);
                if(node->right)que.push(node->right);
            }
        }
        return root;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/cousins-in-binary-tree-ii/)