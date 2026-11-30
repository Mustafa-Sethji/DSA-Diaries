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

    vector<bool> friendRequests(int n,vector<vector<int>>& restrictions,vector<vector<int>>& requests) {
        unordered_map<int,vector<int>>boundrys;
        for(auto it:restrictions){
            boundrys[it[0]].push_back(it[1]);
            boundrys[it[1]].push_back(it[0]);
        }

        parent.resize(n);
        for(int i=0;i<n;i++) parent[i]=i;

        vector<bool> ans;


        for(auto wna_be_frnd:requests){
            int u=wna_be_frnd[0];
            int v=wna_be_frnd[1];
            bool problem=false;
            int parent_u=finding(u);
            int parent_v=finding(v);
            if(parent_u!=parent_v){
                for(auto it:restrictions){
                    int a=it[0];
                    int b=it[1];
                    int parent_a=finding(a);
                    int parent_b=finding(b);
                    if( (parent_a==parent_u && parent_b==parent_v) ||
                        (parent_a==parent_v && parent_b==parent_u)){
                            problem=true;
                            break;
                    }
                }
            }

            if(!problem){
                unions(u,v);
                ans.push_back(true);
            }
            else ans.push_back(false);
        }

        return ans;
    }
};
