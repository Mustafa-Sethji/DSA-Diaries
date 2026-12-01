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
public://directions. 0-->left 1-->right
    int maxpath=0;
    void zigzag(TreeNode*node,int steps,int direction){
        if(node==NULL)return ;
        maxpath=max(maxpath,steps);
        if(direction==0){
            zigzag(node->left,steps+1,1);
            zigzag(node->right,1,0);
        }
        else{
            zigzag(node->right,steps+1,0);
            zigzag(node->left,1,1);
        }
        return ;
    }
    int longestZigZag(TreeNode* root) {
        zigzag(root,0,0);
        zigzag(root,0,1);
        return maxpath;
    }
};