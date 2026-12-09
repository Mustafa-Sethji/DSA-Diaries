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
    int count=1;
    void solve(TreeNode*node,int parent_val){
        if(!node)return;

        if(node->val>=parent_val){
            count++;
        }
        solve(node->left,max(parent_val,node->val));
        solve(node->right,max(parent_val,node->val));
    }
    int goodNodes(TreeNode* root) {
        solve(root->left,root->val);
        solve(root->right,root->val);
        return count;
    }
};