# Amount of Time for Binary Tree to Be Infected

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a binary tree with **unique** values, and an integer `start`. At minute `0`, an **infection** starts from the node with value `start`.

Each minute, a node becomes infected if:

- The node is currently uninfected.
- The node is adjacent to an infected node.

Return *the number of minutes needed for the entire tree to be infected.*

 

**Example 1:**

```
Input: root = [1,5,3,null,4,10,6,9,2], start = 3
Output: 4
Explanation: The following nodes are infected during:
- Minute 0: Node 3
- Minute 1: Nodes 1, 10 and 6
- Minute 2: Node 5
- Minute 3: Node 4
- Minute 4: Nodes 9 and 2
It takes 4 minutes for the whole tree to be infected so we return 4.

```

**Example 2:**

```
Input: root = [1], start = 1
Output: 0
Explanation: At minute 0, the only node in the tree is infected so we return 0.

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 105].
- 1 <= Node.val <= 105
- Each node has a unique value.
- A node with a value of start exists in the tree.

## Solution

**Language:** C++  
**Runtime:** 238 ms (beats 39.96%)  
**Memory:** 221 MB (beats 22.58%)  
**Submitted:** 2026-12-02T17:50:35.930Z  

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
    int affected;
    unordered_map<TreeNode*,TreeNode*>parent;
    TreeNode*infected;
    void traverse(TreeNode*node){
        if(!node)return;
        if(node->left){
            parent[node->left]=node;
            traverse(node->left);
        }
        if(node->right){
            parent[node->right]=node;
            traverse(node->right);
        }
        if(affected==node->val)infected=node;   
        return;
    }
    int amountOfTime(TreeNode* root, int start) {

        unordered_map<TreeNode*,int>visited;
        affected=start;
        traverse(root);
        if(!infected->left && !infected->right && parent.find(infected)==parent.end())return 0;
        int time=0;
        queue<TreeNode*>q;

        q.push(infected);
        visited[infected]=1;
        while(!q.empty()){
            int size=q.size();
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
            time++;         
        }
        return time-1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/amount-of-time-for-binary-tree-to-be-infected/)