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
    unordered_map<TreeNode*,int>summ;
    int cnt;
    int sumation(TreeNode*node){
        if(!node)return 0;
        int left=sumation(node->left);
        int right=sumation(node->right);
        summ[node]=node->val+left+right;
        return node->val+left+right;
    }
    int solve(TreeNode*node){
        if(!node)return 0;
        int left=solve(node->left);
        int right=solve(node->right);
        int number_of_child=left+right+1;
        int avg=summ[node]/number_of_child;
        if(avg==node->val)cnt++;
        return number_of_child;
    }

    int averageOfSubtree(TreeNode* root) {
        cnt=0;
        sumation(root);
        solve(root);
        
        return cnt;
    }
};