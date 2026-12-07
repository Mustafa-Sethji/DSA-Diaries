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
    int ans=INT_MAX;
    void trav(TreeNode* node){
        if(!node)return;
        trav(node->left);
        if(!v.empty()){
            ans=min(ans,abs(v.back()-node->val));
        }
        v.push_back(node->val);
        trav(node->right);
        return;
    }
    int getMinimumDifference(TreeNode* root) {
        trav(root);
        return ans;

    }
};