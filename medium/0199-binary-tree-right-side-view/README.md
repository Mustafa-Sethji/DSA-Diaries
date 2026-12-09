# Binary Tree Right Side View

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, imagine yourself standing on the **right side** of it, return *the values of the nodes you can see ordered from top to bottom*.

 

**Example 1:**

**Input:** root = [1,2,3,null,5,null,4]

**Output:** [1,3,4]

**Explanation:**

**Example 2:**

**Input:** root = [1,2,3,4,null,null,null,5]

**Output:** [1,3,4,5]

**Explanation:**

**Example 3:**

**Input:** root = [1,null,3]

**Output:** [1,3]

**Example 4:**

**Input:** root = []

**Output:** []

 

**Constraints:**

- The number of nodes in the tree is in the range [0, 100].
- -100 <= Node.val <= 100

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 24.79%)  
**Memory:** 14.9 MB (beats 50.62%)  
**Submitted:** 2026-12-09T05:38:21.323Z  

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
    vector<int> rightSideView(TreeNode* root) {
        if(!root)return {};
        vector<int>ans;
        queue<TreeNode*>q;
        q.push(root);
        // ans.push_back(root->val);
        while(!q.empty()){
            int size=q.size();
            bool first=true;
            while(size--){
                TreeNode*node=q.front();
                q.pop();
                if(first){
                    first=false;
                    ans.push_back(node->val);
                }
                if(node->right)q.push(node->right);
                if(node->left)q.push(node->left);
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/binary-tree-right-side-view/)