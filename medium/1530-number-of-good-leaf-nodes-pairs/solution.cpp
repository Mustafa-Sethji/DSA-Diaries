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
    unordered_map<TreeNode*,TreeNode*>parent;
    unordered_set<TreeNode*>leafs;
    int ans=0;
    void traverse(TreeNode* node){
        if(!node)return ;
        if(!node->left && !node->right){
            leafs.insert(node);
            return;
        }
        if(node->left)parent[node->left]=node;
        if(node->right)parent[node->right]=node;

        traverse(node->left);
        traverse(node->right);
    }
    bool isLeaf(TreeNode* node){

        if(!node->left && !node->right)return true;
        return false;
    }
    int countPairs(TreeNode* root, int distance) {
        traverse(root);
        for(TreeNode* node:leafs){
            queue<TreeNode*>q;
            unordered_set<TreeNode*>visited;
            q.push(node);
            visited.insert(node);
            int level=0;
            while(!q.empty()){
                int size=q.size();
                level++;
                if(level>distance)break;
                while(size--){
                    TreeNode*point=q.front();
                    q.pop();
                    if(point->left && visited.find(point->left)==visited.end()){
                        q.push(point->left);
                        visited.insert(point->left);
                        if(isLeaf(point->left) && level<=distance)ans++;
                    }
                    if(point->right && visited.find(point->right)==visited.end()){
                        q.push(point->right);
                        visited.insert(point->right);
                        if(isLeaf(point->right) && level<=distance)ans++;
                    }
                    if(parent.find(point)!=parent.end() && visited.find(parent[point])==visited.end()){
                        q.push(parent[point]);
                        visited.insert(parent[point]);
                        if(isLeaf(parent[point]) && level<=distance)ans++;
                    }
                }
            }
        }
        return ans/2;
    }
};