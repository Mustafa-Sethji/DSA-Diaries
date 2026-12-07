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
    int sum=0;
    int l,h;
    void traverse(TreeNode*node){
        if(!node)return;
        int curr=node->val;
        if(curr>=l && curr<=h)sum+=curr;
        if(curr<h)traverse(node->right);
        if(curr>l)traverse(node->left);
    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        l=low,h=high;
        traverse(root);
        return sum;
    }
};