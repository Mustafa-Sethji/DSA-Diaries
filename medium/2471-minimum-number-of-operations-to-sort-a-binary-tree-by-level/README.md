# Minimum Number of Operations to Sort a Binary Tree by Level

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a binary tree with **unique values**.

In one operation, you can choose any two nodes **at the same level** and swap their values.

Return *the minimum number of operations needed to make the values at each level sorted in a **strictly increasing order***.

The **level** of a node is the number of edges along the path between it and the root node*.*

 

**Example 1:**

```
Input: root = [1,4,3,7,6,8,5,null,null,null,null,9,null,10]
Output: 3
Explanation:
- Swap 4 and 3. The 2nd level becomes [3,4].
- Swap 7 and 5. The 3rd level becomes [5,6,8,7].
- Swap 8 and 7. The 3rd level becomes [5,6,7,8].
We used 3 operations so return 3.
It can be proven that 3 is the minimum number of operations needed.

```

**Example 2:**

```
Input: root = [1,3,2,7,6,5,4]
Output: 3
Explanation:
- Swap 3 and 2. The 2nd level becomes [2,3].
- Swap 7 and 4. The 3rd level becomes [4,6,5,7].
- Swap 6 and 5. The 3rd level becomes [4,5,6,7].
We used 3 operations so return 3.
It can be proven that 3 is the minimum number of operations needed.

```

**Example 3:**

```
Input: root = [1,2,3,4,5,6]
Output: 0
Explanation: Each level is already sorted in increasing order so return 0.

```

 

**Constraints:**

- The number of nodes in the tree is in the range [1, 105].
- 1 <= Node.val <= 105
- All the values of the tree are unique.

## Solution

**Language:** C++  
**Runtime:** 214 ms (beats 20.87%)  
**Memory:** 217.2 MB (beats 31.65%)  
**Submitted:** 2026-12-07T10:35:16.608Z  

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
    int min_swaps(vector<int>&v){
        int swaps=0;
        vector<int>sort_v(v.begin(),v.end());
        sort(sort_v.begin(),sort_v.end());
        unordered_map<int,int>mp;
        for(int i=0;i<v.size();i++)mp[v[i]]=i;

        for(int i=0;i<v.size();i++){
            if(sort_v[i]==v[i])continue;

            int curr_idx=mp[sort_v[i]];
            mp[v[i]]=curr_idx;
            mp[v[curr_idx]]=i;
            swap(v[i],v[curr_idx]);
            swaps++;
        }
        return swaps;
    }
    int minimumOperations(TreeNode* root) {
        queue<TreeNode*> que;
        que.push(root);

        int result = 0;

        while(!que.empty()) {
            int n = que.size(); //total nodes in current level
            vector<int> vec;

            while(n--) {
                TreeNode* temp = que.front();
                que.pop();
                vec.push_back(temp->val);

                if(temp->left) {
                    que.push(temp->left);
                }

                if(temp->right) {
                    que.push(temp->right);
                }
            }

            result += min_swaps(vec);
        }
        return result;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-number-of-operations-to-sort-a-binary-tree-by-level/)