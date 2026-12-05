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
    unordered_set<TreeNode*>visited;
    unordered_map<TreeNode*,TreeNode*>parents;
    TreeNode* start;
    string ans="";
    void traverse(TreeNode* node){
        if(!node)return;
        if(node->left)parents[node->left]=node;
        if(node->right)parents[node->right]=node;

        traverse(node->left);
        traverse(node->right);

        return;
    }

    bool finding_start(TreeNode*node,int s){
        if(!node)return false;
        if(node->val==s){
            start=node;
            return true;
        }
        if(finding_start(node->left,s)) return true;
        if(finding_start(node->right,s)) return true;
        return false;
    }

    void path(TreeNode* node,int &dest,string &s){
        if(!node) return;
        visited.insert(node);

        if(node->val==dest){
            ans=s;
            return;
        }

        if(node->left && visited.find(node->left)==visited.end()){
            s+='L';
            path(node->left,dest,s);
            s.pop_back();
        }
        if(node->right && visited.find(node->right)==visited.end()){
            s+='R';
            path(node->right,dest,s);
            s.pop_back();
        }
        if(parents.find(node)!=parents.end() && visited.find(parents[node])==visited.end()){
            s+='U';
            path(parents[node],dest,s);
            s.pop_back();
        }
        return;
    }
    string getDirections(TreeNode* root, int startValue, int destValue) {
        finding_start(root,startValue);
        //cout<<start->val;
        string s="";
        traverse(root);
        path(start,destValue,s);
        return ans;
    }
};