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
    vector<string>words;
    void traverse(TreeNode*node,string &s){
        if(!node->left && !node->right){
            s+=node->val+'a';
            reverse(s.begin(),s.end());
            words.push_back(s);
            reverse(s.begin(),s.end());
            s.pop_back();
            return;
        }
        s+=node->val+'a';

        if(node->left)traverse(node->left,s);
        if(node->right)traverse(node->right,s);

        s.pop_back();
        return;
    }
    string smallestFromLeaf(TreeNode* root) {
        string k="";
        traverse(root,k);
        sort(words.begin(),words.end());
        return words[0];
    }
};