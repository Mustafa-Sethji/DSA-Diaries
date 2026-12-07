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
    int min_swaps(vector<int>&v){
        int swaps=0;
        vector<int>sort_v(v.begin(),v.end());
        sort(sort_v.begin(),sort_v.end());
        unordered_map<int,int>mp;
        for(int i=0;i<v.size();i++)mp[v[i]]=i;

        for(int i=0;i<v.size();i++){
            if(sort_v[i]==v[i])continue;

            int curr_idx=mp[sort_v[i]];
            mp[v[i]]=curr_idx;
            mp[v[curr_idx]]=i;
            swap(v[i],v[curr_idx]);
            swaps++;
        }
        return swaps;
    }
    int minimumOperations(TreeNode* root) {
        queue<TreeNode*> que;
        que.push(root);

        int result = 0;

        while(!que.empty()) {
            int n = que.size(); //total nodes in current level
            vector<int> vec;

            while(n--) {
                TreeNode* temp = que.front();
                que.pop();
                vec.push_back(temp->val);

                if(temp->left) {
                    que.push(temp->left);
                }

                if(temp->right) {
                    que.push(temp->right);
                }
            }

            result += min_swaps(vec);
        }
        return result;
    }
};