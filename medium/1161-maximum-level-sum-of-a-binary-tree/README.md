# Maximum Level Sum of a Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, the level of its root is `1`, the level of its children is `2`, and so on.

Return the **smallest** level `x` such that the sum of all the values of nodes at level `x` is **maximal**.

 

**Example 1:**

```
Input: root = [1,7,0,7,-8,null,null]
Output: 2
Explanation: 
Level 1 sum = 1.
Level 2 sum = 7 + 0 = 7.
Level 3 sum = 7 + -8 = -1.
So we return the level with the maximum sum which is level 2.

```

**Example 2:**

```
Input: root = [989,null,10250,98693,-89388,null,null,null,-32127]
Output: 2

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 104].
- -105 <= Node.val <= 105

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 69.37%)  
**Memory:** 109.3 MB (beats 81.30%)  
**Submitted:** 2026-12-01T14:21:23.721Z  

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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*>q;
        long long ans=INT_MIN;
        int lvl=0;
        int lvl_ans=1;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            long long lvl_sum=0;
            lvl++;
            while(size--){
                TreeNode*node=q.front();
                lvl_sum+=node->val;
                q.pop();
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
            }
            if(ans<lvl_sum){
                ans=lvl_sum;
                lvl_ans=lvl;
            }

        }
        return lvl_ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree/)