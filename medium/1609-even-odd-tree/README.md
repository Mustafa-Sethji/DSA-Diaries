# Even Odd Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

A binary tree is named **Even-Odd** if it meets the following conditions:

- The root of the binary tree is at level index 0, its children are at level index 1, their children are at level index 2, etc.
- For every even-indexed level, all nodes at the level have odd integer values in strictly increasing order (from left to right).
- For every odd-indexed level, all nodes at the level have even integer values in strictly decreasing order (from left to right).

Given the `root` of a binary tree, *return *`true`* if the binary tree is **Even-Odd**, otherwise return *`false`*.*

 

**Example 1:**

```
Input: root = [1,10,4,3,null,7,9,12,8,6,null,null,2]
Output: true
Explanation: The node values on each level are:
Level 0: [1]
Level 1: [10,4]
Level 2: [3,7,9]
Level 3: [12,8,6,2]
Since levels 0 and 2 are all odd and increasing and levels 1 and 3 are all even and decreasing, the tree is Even-Odd.

```

**Example 2:**

```
Input: root = [5,4,2,3,3,7]
Output: false
Explanation: The node values on each level are:
Level 0: [5]
Level 1: [4,2]
Level 2: [3,3,7]
Node values in level 2 must be in strictly increasing order, so the tree is not Even-Odd.

```

**Example 3:**

```
Input: root = [5,9,1,3,5,7]
Output: false
Explanation: Node values in the level 1 should be even integers.

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 105].
- 1 <= Node.val <= 106

## Solution

**Language:** C++  
**Runtime:** 26 ms (beats 21.72%)  
**Memory:** 160.2 MB (beats 22.72%)  
**Submitted:** 2026-12-04T14:09:27.112Z  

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
    bool checker(vector<int>&arr,int level){
        bool isEven=false;
        if(level%2==0)isEven=true;
        if(isEven){
            for(int i=0;i<arr.size();i++){
                if(i>0 && arr[i-1]>=arr[i])return false;
                if(arr[i]%2==0)return false;
            }
        }
        else{
            for(int i=0;i<arr.size();i++){
                if(i>0 && arr[i-1]<=arr[i])return false;
                if(arr[i]%2==1)return false;
            }
        }
        return true;
    }
    bool isEvenOddTree(TreeNode* root) {
        if(root->val%2==0)return false;
        queue<TreeNode*>q;
        q.push(root);
        int level=-1;
        while(!q.empty()){
            int size=q.size();
            level++;
            vector<int>arr;
            while(size--){
                TreeNode* node=q.front();
                q.pop();
                arr.push_back(node->val);
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
            }
            if(!checker(arr,level))return false;
        }
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/even-odd-tree/)