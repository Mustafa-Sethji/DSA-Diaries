# Smallest String Starting From Leaf

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a binary tree where each node has a value in the range `[0, 25]` representing the letters `'a'` to `'z'`.

Return *the **lexicographically smallest** string that starts at a leaf of this tree and ends at the root*.

As a reminder, any shorter prefix of a string is **lexicographically smaller**.

- For example, "ab" is lexicographically smaller than "aba".

A leaf of a node is a node that has no children.

 

**Example 1:**

```
Input: root = [0,1,2,3,4,3,4]
Output: "dba"

```

**Example 2:**

```
Input: root = [25,1,3,1,3,0,2]
Output: "adz"

```

**Example 3:**

```
Input: root = [2,2,1,null,1,0,null,0]
Output: "abc"

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 8500].
- 0 <= Node.val <= 25

## Solution

**Language:** C++  
**Runtime:** 6 ms (beats 18.86%)  
**Memory:** 23.2 MB (beats 19.94%)  
**Submitted:** 2026-12-04T18:02:25.599Z  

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
    vector<string>words;
    void traverse(TreeNode*node,string &s){
        if(!node->left && !node->right){
            s+=node->val+'a';
            reverse(s.begin(),s.end());
            words.push_back(s);
            reverse(s.begin(),s.end());
            s.pop_back();
            return;
        }
        s+=node->val+'a';

        if(node->left)traverse(node->left,s);
        if(node->right)traverse(node->right,s);

        s.pop_back();
        return;
    }
    string smallestFromLeaf(TreeNode* root) {
        string k="";
        traverse(root,k);
        sort(words.begin(),words.end());
        return words[0];
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/smallest-string-starting-from-leaf/)