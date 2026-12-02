/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*,TreeNode*>parent;
    void inorder(TreeNode*node){
        if(!node)return;
        if(node->left)parent[node->left]=node;
        if(node->right)parent[node->right]=node;

        inorder(node->left);
        inorder(node->right);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if(k==0)return {target->val};
        inorder(root);
        queue<TreeNode*>q;
        int lvl=0;
        q.push(target);
        unordered_map<TreeNode*,int>visited;
        visited[target]=1;
        vector<int>ans;
        while(!q.empty()){
            int size=q.size();
            lvl++;
            while(size--){
                TreeNode*node=q.front();
                q.pop();
                if(node->left && visited.find(node->left)==visited.end()){
                    q.push(node->left);
                    visited[node->left]=1;
                }
                if(node->right && visited.find(node->right)==visited.end()){
                    q.push(node->right);
                    visited[node->right]=1;
                }
                if(parent.find(node)!=parent.end() && visited.find(parent[node])==visited.end()){
                    q.push(parent[node]);
                    visited[parent[node]]=1;
                }
            }
            if(lvl==k){
                while(!q.empty()){
                    ans.push_back(q.front()->val);
                    q.pop();
                }
            }

        }
        return ans;
    }
};