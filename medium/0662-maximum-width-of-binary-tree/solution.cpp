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

    int widthOfBinaryTree(TreeNode* root) {
        if(!root)return 0;
        deque<pair<TreeNode*,long long>>dq;
        dq.push_back({root,0});
        long long maxi=0;
        while(!dq.empty()){
            int size=dq.size();

            long long start = dq.front().second;
            long long end = dq.back().second;
            maxi=max(maxi,end-start+1);

            while(size--){
                TreeNode* node=dq.front().first;
                long long idx=dq.front().second-start;
                if(node->left)dq.push_back({node->left,2*idx+1});
                if(node->right)dq.push_back({node->right,2*idx+2});
                dq.pop_front();
            }
        }
        return (int)maxi;
    }
};