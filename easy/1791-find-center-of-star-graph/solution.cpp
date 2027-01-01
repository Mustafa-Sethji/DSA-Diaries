class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int>st;
        unordered_map<int,vector<int>>mp;
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            st.insert(u);
            st.insert(v);
            mp[v].push_back(u);
            mp[u].push_back(v);
        }
        int n=st.size();
        for(auto it:st){
            if(mp[it].size()==n-1)return it;
        }
        return -1;
    }
};