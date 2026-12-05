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
    TreeNode* replaceValueInTree(TreeNode* root) {
        vector<int>level_sum;
        queue<TreeNode*>q;
        q.push(root);
        int lvl=-1;
        while(!q.empty()){
            int size=q.size();
            lvl++;
            int sum=0;
            while(size--){
                TreeNode* node=q.front();
                q.pop();
                sum+=node->val;
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            level_sum.push_back(sum);
        }
        queue<TreeNode*>que;
        que.push(root);
        lvl=0;
        root->val=0;
        while(!que.empty()){
            int size=que.size();
            lvl++;
            while(size--){
                TreeNode*node=que.front();
                que.pop();
                int sibling_sum=0;
                if(node->left)sibling_sum+=node->left->val;
                if(node->right)sibling_sum+=node->right->val;

                if(node->left)node->left->val=level_sum[lvl]-sibling_sum;
                if(node->right)node->right->val=level_sum[lvl]-sibling_sum;

                if(node->left)que.push(node->left);
                if(node->right)que.push(node->right);
            }
        }
        return root;
    }
};