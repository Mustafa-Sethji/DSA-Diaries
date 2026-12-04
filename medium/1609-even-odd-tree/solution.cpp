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
    bool checker(vector<int>&arr,int level){
        bool isEven=false;
        if(level%2==0)isEven=true;
        if(isEven){
            for(int i=0;i<arr.size();i++){
                if(i>0 && arr[i-1]>=arr[i])return false;
                if(arr[i]%2==0)return false;
            }
        }
        else{
            for(int i=0;i<arr.size();i++){
                if(i>0 && arr[i-1]<=arr[i])return false;
                if(arr[i]%2==1)return false;
            }
        }
        return true;
    }
    bool isEvenOddTree(TreeNode* root) {
        if(root->val%2==0)return false;
        queue<TreeNode*>q;
        q.push(root);
        int level=-1;
        while(!q.empty()){
            int size=q.size();
            level++;
            vector<int>arr;
            while(size--){
                TreeNode* node=q.front();
                q.pop();
                arr.push_back(node->val);
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
            }
            if(!checker(arr,level))return false;
        }
        return true;
    }
};