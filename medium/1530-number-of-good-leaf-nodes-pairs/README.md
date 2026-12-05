# Number of Good Leaf Nodes Pairs

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a binary tree and an integer `distance`. A pair of two different **leaf** nodes of a binary tree is said to be good if the length of **the shortest path** between them is less than or equal to `distance`.

Return *the number of good leaf node pairs* in the tree.

 

**Example 1:**

```
Input: root = [1,2,3,null,4], distance = 3
Output: 1
Explanation: The leaf nodes of the tree are 3 and 4 and the length of the shortest path between them is 3. This is the only good pair.

```

**Example 2:**

```
Input: root = [1,2,3,4,5,6,7], distance = 3
Output: 2
Explanation: The good pairs are [4,5] and [6,7] with shortest path = 2. The pair [4,6] is not good because the length of ther shortest path between them is 4.

```

**Example 3:**

```
Input: root = [7,1,4,6,null,5,3,null,null,null,null,null,2], distance = 3
Output: 1
Explanation: The only good pair is [2,5].

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 210].
- 1 <= Node.val <= 100
- 1 <= distance <= 10

## Solution

**Language:** C++  
**Runtime:** 172 ms (beats 24.23%)  
**Memory:** 91.9 MB (beats 18.94%)  
**Submitted:** 2026-12-05T09:04:25.023Z  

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
    unordered_map<TreeNode*,TreeNode*>parent;
    unordered_set<TreeNode*>leafs;
    int ans=0;
    void traverse(TreeNode* node){
        if(!node)return ;
        if(!node->left && !node->right){
            leafs.insert(node);
            return;
        }
        if(node->left)parent[node->left]=node;
        if(node->right)parent[node->right]=node;

        traverse(node->left);
        traverse(node->right);
    }
    bool isLeaf(TreeNode* node){

        if(!node->left && !node->right)return true;
        return false;
    }
    int countPairs(TreeNode* root, int distance) {
        traverse(root);
        for(TreeNode* node:leafs){
            queue<TreeNode*>q;
            unordered_set<TreeNode*>visited;
            q.push(node);
            visited.insert(node);
            int level=0;
            while(!q.empty()){
                int size=q.size();
                level++;
                if(level>distance)break;
                while(size--){
                    TreeNode*point=q.front();
                    q.pop();
                    if(point->left && visited.find(point->left)==visited.end()){
                        q.push(point->left);
                        visited.insert(point->left);
                        if(isLeaf(point->left) && level<=distance)ans++;
                    }
                    if(point->right && visited.find(point->right)==visited.end()){
                        q.push(point->right);
                        visited.insert(point->right);
                        if(isLeaf(point->right) && level<=distance)ans++;
                    }
                    if(parent.find(point)!=parent.end() && visited.find(parent[point])==visited.end()){
                        q.push(parent[point]);
                        visited.insert(parent[point]);
                        if(isLeaf(parent[point]) && level<=distance)ans++;
                    }
                }
            }
        }
        return ans/2;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-good-leaf-nodes-pairs/)