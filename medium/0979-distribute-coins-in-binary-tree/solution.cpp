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
    int movement;
    int moves(TreeNode*node){
        if(!node)return 0;
        int left=moves(node->left);
        int right=moves(node->right);
        movement+=abs(left)+abs(right);
        return left+right+node->val-1;
    }
    int distributeCoins(TreeNode* root) {
        movement=0;
        moves(root);
        return movement;

    }
};