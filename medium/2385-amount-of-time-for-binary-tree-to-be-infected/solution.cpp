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
    int affected;
    unordered_map<TreeNode*,TreeNode*>parent;
    TreeNode*infected;
    void traverse(TreeNode*node){
        if(!node)return;
        if(node->left){
            parent[node->left]=node;
            traverse(node->left);
        }
        if(node->right){
            parent[node->right]=node;
            traverse(node->right);
        }
        if(affected==node->val)infected=node;   
        return;
    }
    int amountOfTime(TreeNode* root, int start) {

        unordered_map<TreeNode*,int>visited;
        affected=start;
        traverse(root);
        if(!infected->left && !infected->right && parent.find(infected)==parent.end())return 0;
        int time=0;
        queue<TreeNode*>q;

        q.push(infected);
        visited[infected]=1;
        while(!q.empty()){
            int size=q.size();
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
            time++;         
        }
        return time-1;
    }
};