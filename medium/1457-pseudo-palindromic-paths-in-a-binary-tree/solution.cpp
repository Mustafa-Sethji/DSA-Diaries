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
    int palindromic_cnt;
    bool checker(vector<int>&freq){
        int odd_cnt=0;
        for(int i=0;i<10;i++){
            if(freq[i]%2!=0){
                if(odd_cnt==0)odd_cnt++;
                else return false;
            }
        }
        return true;
    }
    void solve(TreeNode*node,vector<int>&freq){
        if(!node)return;
        freq[node->val]+=1;
        if(!node->left && !node->right){
            if(checker(freq))palindromic_cnt++;
        }
        if(node->left)solve(node->left,freq);
        if(node->right)solve(node->right,freq);
        freq[node->val]-=1;
        return;
    }

    int pseudoPalindromicPaths (TreeNode* root) {
        palindromic_cnt=0;
        vector<int>freq(10,0);
        solve(root,freq);
        return palindromic_cnt;
    }
};