# Step-By-Step Directions From a Binary Tree Node to Another

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a **binary tree** with `n` nodes. Each node is uniquely assigned a value from `1` to `n`. You are also given an integer `startValue` representing the value of the start node `s`, and a different integer `destValue` representing the value of the destination node `t`.

Find the **shortest path** starting from node `s` and ending at node `t`. Generate step-by-step directions of such path as a string consisting of only the **uppercase** letters `'L'`, `'R'`, and `'U'`. Each letter indicates a specific direction:

- 'L' means to go from a node to its left child node.
- 'R' means to go from a node to its right child node.
- 'U' means to go from a node to its parent node.

Return *the step-by-step directions of the **shortest path** from node *`s`* to node* `t`.

 

**Example 1:**

```
Input: root = [5,1,2,3,null,6,4], startValue = 3, destValue = 6
Output: "UURL"
Explanation: The shortest path is: 3 → 1 → 5 → 2 → 6.

```

**Example 2:**

```
Input: root = [2,1], startValue = 2, destValue = 1
Output: "L"
Explanation: The shortest path is: 2 → 1.

```

 

**Constraints:**

- The number of nodes in the tree is n.
- 2 <= n <= 105
- 1 <= Node.val <= n
- All the values in the tree are unique.
- 1 <= startValue, destValue <= n
- startValue != destValue

## Solution

**Language:** C++  
**Runtime:** 345 ms (beats 10.45%)  
**Memory:** 358.4 MB (beats 6.73%)  
**Submitted:** 2026-12-05T06:18:16.474Z  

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
    unordered_set<TreeNode*>visited;
    unordered_map<TreeNode*,TreeNode*>parents;
    TreeNode* start;
    string ans="";
    void traverse(TreeNode* node){
        if(!node)return;
        if(node->left)parents[node->left]=node;
        if(node->right)parents[node->right]=node;

        traverse(node->left);
        traverse(node->right);

        return;
    }

    bool finding_start(TreeNode*node,int s){
        if(!node)return false;
        if(node->val==s){
            start=node;
            return true;
        }
        if(finding_start(node->left,s)) return true;
        if(finding_start(node->right,s)) return true;
        return false;
    }

    void path(TreeNode* node,int &dest,string &s){
        if(!node) return;
        visited.insert(node);

        if(node->val==dest){
            ans=s;
            return;
        }

        if(node->left && visited.find(node->left)==visited.end()){
            s+='L';
            path(node->left,dest,s);
            s.pop_back();
        }
        if(node->right && visited.find(node->right)==visited.end()){
            s+='R';
            path(node->right,dest,s);
            s.pop_back();
        }
        if(parents.find(node)!=parents.end() && visited.find(parents[node])==visited.end()){
            s+='U';
            path(parents[node],dest,s);
            s.pop_back();
        }
        return;
    }
    string getDirections(TreeNode* root, int startValue, int destValue) {
        finding_start(root,startValue);
        //cout<<start->val;
        string s="";
        traverse(root);
        path(start,destValue,s);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/step-by-step-directions-from-a-binary-tree-node-to-another/)