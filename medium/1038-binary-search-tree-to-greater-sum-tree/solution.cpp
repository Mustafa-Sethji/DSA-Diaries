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
    vector<TreeNode*>v;
    void t(TreeNode*node){
        if(!node) return;
        t(node->left);
        v.push_back(node);
        t(node->right);
    }
    TreeNode* bstToGst(TreeNode* root) {
        t(root);
        int n=v.size();
        vector<int>suffix(n,0);
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=v[n-i-1]->val;
            suffix[n-i-1]=sum;
        }
        for(int i=0;i<n;i++){
            v[i]->val=suffix[i];
        }
        return root;
    }
};