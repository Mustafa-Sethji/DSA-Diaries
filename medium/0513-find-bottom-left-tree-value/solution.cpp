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
    int maxDepth=-1;
    int bottomLeft;
    void dfs(TreeNode* node,int currDepth){
        if(!node){
            return;
        }
        if(maxDepth<currDepth){
            maxDepth=currDepth;
            bottomLeft=node->val;
        }
        dfs(node->left,currDepth+1);
        dfs(node->right,currDepth+1);
    }
    int findBottomLeftValue(TreeNode* root) {
        dfs(root,0);
        return bottomLeft;
    }
};