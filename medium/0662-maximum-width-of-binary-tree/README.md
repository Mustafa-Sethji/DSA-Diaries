# Maximum Width of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, return *the **maximum width** of the given tree*.

The **maximum width** of a tree is the maximum **width** among all levels.

The **width** of one level is defined as the length between the end-nodes (the leftmost and rightmost non-null nodes), where the null nodes between the end-nodes that would be present in a complete binary tree extending down to that level are also counted into the length calculation.

It is **guaranteed** that the answer will in the range of a **32-bit** signed integer.

 

**Example 1:**

```
Input: root = [1,3,2,5,3,null,9]
Output: 4
Explanation: The maximum width exists in the third level with length 4 (5,3,null,9).

```

**Example 2:**

```
Input: root = [1,3,2,5,null,null,9,6,null,7]
Output: 7
Explanation: The maximum width exists in the fourth level with length 7 (6,null,null,null,null,null,7).

```

**Example 3:**

```
Input: root = [1,3,2,5]
Output: 2
Explanation: The maximum width exists in the second level with length 2 (3,2).

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 3000].
- -100 <= Node.val <= 100

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 19.6 MB (beats 83.92%)  
**Submitted:** 2026-12-01T14:01:32.783Z  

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

    int widthOfBinaryTree(TreeNode* root) {
        if(!root)return 0;
        deque<pair<TreeNode*,long long>>dq;
        dq.push_back({root,0});
        long long maxi=0;
        while(!dq.empty()){
            int size=dq.size();

            long long start = dq.front().second;
            long long end = dq.back().second;
            maxi=max(maxi,end-start+1);

            while(size--){
                TreeNode* node=dq.front().first;
                long long idx=dq.front().second-start;
                if(node->left)dq.push_back({node->left,2*idx+1});
                if(node->right)dq.push_back({node->right,2*idx+2});
                dq.pop_front();
            }
        }
        return (int)maxi;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-width-of-binary-tree/)