class Solution {
public:
    unordered_map<char, unordered_set<char>> mp;
    bool solve(string s, string sub){
        int n=sub.size(),m=s.size();
        int start=0,end=sub.size()-1;
        while(end<m){
            bool found=false;
            for(int i=0;i<n;i++){
                if(i==n-1 && ( sub[i]==s[start+i] || mp[sub[i]].count(s[start+i])) ){
                    found=true;
                    break;
                }
                if(sub[i]==s[start+i]){
                    continue;
                }
                else if(sub[i]!=s[start+i] && mp[sub[i]].count(s[start+i])){
                    continue;
                }
                else if(sub[i]!=s[start+i] && !mp[sub[i]].count(s[start+i])){
                    break;
                }
            }
            if(found)return true;
            start++,end++;
        }
        return false;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        for(auto &it : mappings) {
            mp[it[0]].insert(it[1]);
        }
        return solve(s,sub);
    }
};