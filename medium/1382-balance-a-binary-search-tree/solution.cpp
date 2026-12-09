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
    vector<int>v;
    void t(TreeNode*node){
        if(!node) return;
        t(node->left);
        v.push_back(node->val);
        t(node->right);
        return;
    }
    TreeNode* solve(int l,int r){
        if(l>r)return NULL;
        int mid=l+(r-l)/2;
        TreeNode* node=new TreeNode(v[mid]);
        node->left=solve(l,mid-1);
        node->right=solve(mid+1,r);
        return node;
    }
    TreeNode* balanceBST(TreeNode* root) {
        t(root);
        return solve(0,v.size()-1);
    }
};