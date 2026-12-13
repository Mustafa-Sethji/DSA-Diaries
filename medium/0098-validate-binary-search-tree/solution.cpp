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
    vector<int>arr;
    void inorder(TreeNode*node){
        if(!node)return;
        inorder(node->left);
        arr.push_back(node->val);
        inorder(node->right);
        return;
    }
    bool isValidBST(TreeNode* root) {
        inorder(root);
        auto lambda=[](int&a,int&b){
            return a<=b;
        };
        return is_sorted(arr.begin(),arr.end(),lambda);
    }
};