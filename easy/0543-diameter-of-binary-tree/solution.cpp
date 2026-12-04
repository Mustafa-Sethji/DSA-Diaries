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
    int result=INT_MIN;
    int diameter(TreeNode*node){
        if(!node->left && !node->right) return 1;
        int left=0,right=0;
        if(node->left){
            left=diameter(node->left);
        }
        if(node->right){
            right=diameter(node->right);
        }
        result=max(result,left+right);
        return 1+max(left,right);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root->left && !root->right)return 0;
        int k=diameter(root);
        return result;
    }
};