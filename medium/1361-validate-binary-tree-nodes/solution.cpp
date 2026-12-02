class Solution {
public:
    unordered_map<int,int>child_to_parent;
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        for(int i=0;i<n;i++){
            int node=i;
            int lc=leftChild[i];
            int rc=rightChild[i];
            if(child_to_parent.find(lc)!=child_to_parent.end() || child_to_parent.find(lc)!=child_to_parent.end()) return false;
            if(lc!=-1)child_to_parent[lc]=node;
            if(rc!=-1)child_to_parent[rc]=node;
        }
        int root=-1;
    
        for(int i=0;i<n;i++){
            if(child_to_parent.find(i)==child_to_parent.end()){
                if(root!=-1)return false;
                root=i;
            }
        }
        if(root==-1)return false;

        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            int node=i;
            int lc=leftChild[i];
            int rc=rightChild[i];
            if(lc!=-1)mp[node].push_back(lc);
            if(rc!=-1)mp[node].push_back(rc);
        }
        queue<int>q;
        vector<int>vis(n,-1);
        q.push(root);
        int count=0;
        vis[root]=1;
        while(!q.empty()){
            int node=q.front();
            count++;
            q.pop();
            for(int x:mp[node]){
                if(vis[x]!=-1)return false;
                q.push(x);
            }
        }

        return count==n;
    }
};