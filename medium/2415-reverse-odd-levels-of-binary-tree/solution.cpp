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
    void rev_it(vector<TreeNode*>&v){
        if(v.size()<=1)return;
        int i=0,j=v.size()-1;
        while(i<=j){
            int temp=v[i]->val;
            v[i]->val=v[j]->val;
            v[j]->val=temp;
            i++,j--;
        }
        return ;
    }
    TreeNode* reverseOddLevels(TreeNode* root) {
        int lvl=0;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            lvl++;
            vector<TreeNode*>v;
            while(size--){
                TreeNode*node=q.front();
                q.pop();
                if(node->left){
                    q.push(node->left);
                    if(lvl%2==1)v.push_back(node->left);
                }
                if(node->right){
                    q.push(node->right);
                    if(lvl%2==1)v.push_back(node->right);
                }
            }
            if(lvl%2==1)rev_it(v);
        }
        return root;
    }
};