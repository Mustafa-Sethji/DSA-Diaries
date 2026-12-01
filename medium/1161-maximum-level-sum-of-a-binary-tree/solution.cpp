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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*>q;
        long long ans=INT_MIN;
        int lvl=0;
        int lvl_ans=1;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            long long lvl_sum=0;
            lvl++;
            while(size--){
                TreeNode*node=q.front();
                lvl_sum+=node->val;
                q.pop();
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
            }
            if(ans<lvl_sum){
                ans=lvl_sum;
                lvl_ans=lvl;
            }

        }
        return lvl_ans;
    }
};