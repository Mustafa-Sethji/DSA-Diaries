# All Nodes Distance K in Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, the value of a target node `target`, and an integer `k`, return *an array of the values of all nodes that have a distance *`k`* from the target node.*

You can return the answer in **any order**.

 

**Example 1:**

```
Input: root = [3,5,1,6,2,0,8,null,null,7,4], target = 5, k = 2
Output: [7,4,1]
Explanation: The nodes that are a distance 2 from the target node (with value 5) have values 7, 4, and 1.

```

**Example 2:**

```
Input: root = [1], target = 1, k = 3
Output: []

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 500].
- 0 <= Node.val <= 500
- All the values Node.val are unique.
- target is the value of one of the nodes in the tree.
- 0 <= k <= 1000

## Solution

**Language:** C++  
**Runtime:** 6 ms (beats 49.03%)  
**Memory:** 15.4 MB (beats 62.68%)  
**Submitted:** 2026-12-02T05:02:58.572Z  

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*,TreeNode*>parent;
    void inorder(TreeNode*node){
        if(!node)return;
        if(node->left)parent[node->left]=node;
        if(node->right)parent[node->right]=node;

        inorder(node->left);
        inorder(node->right);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if(k==0)return {target->val};
        inorder(root);
        queue<TreeNode*>q;
        int lvl=0;
        q.push(target);
        unordered_map<TreeNode*,int>visited;
        visited[target]=1;
        vector<int>ans;
        while(!q.empty()){
            int size=q.size();
            lvl++;
            while(size--){
                TreeNode*node=q.front();
                q.pop();
                if(node->left && visited.find(node->left)==visited.end()){
                    q.push(node->left);
                    visited[node->left]=1;
                }
                if(node->right && visited.find(node->right)==visited.end()){
                    q.push(node->right);
                    visited[node->right]=1;
                }
                if(parent.find(node)!=parent.end() && visited.find(parent[node])==visited.end()){
                    q.push(parent[node]);
                    visited[parent[node]]=1;
                }
            }
            if(lvl==k){
                while(!q.empty()){
                    ans.push_back(q.front()->val);
                    q.pop();
                }
            }

        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/)