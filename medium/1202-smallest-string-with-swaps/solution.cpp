class Solution {
public:
    vector<int>parent;
    int finding(int x){
        if(parent[x]==x) return x;
        return parent[x]=finding(parent[x]);
    }

    void unions(int u,int v){
        int parent_u=finding(u);
        int parent_v=finding(v);
        if(parent_u==parent_v)return;
        parent[parent_v]=parent_u;
        return;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end());
        int n=s.size();
        parent.resize(n);

        for(int i=0;i<n;i++)parent[i]=i;

        for(int i=0;i<pairs.size();i++){
            int u=pairs[i][0];
            int v=pairs[i][1];
            unions(u,v);
        }

        for(int i=0;i<n;i++)int k=finding(i);
        unordered_map<int,vector<int>>mp;
        
        for(int i=0;i<n;i++){
            mp[parent[i]].push_back(i);
        }

        for(auto it:mp){
            int parent=it.first;
            vector<int>grp_idx=it.second;
            string lexi="";
            if(!grp_idx.empty()){
                for(int x:grp_idx){
                    lexi+=s[x];
                }
                sort(lexi.begin(),lexi.end());
                int k=0;
                for(int x:grp_idx){
                    s[x]=lexi[k++];
                }
            }
        }
        return s;
    }
};