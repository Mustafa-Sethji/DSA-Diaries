class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(char ch:s){
            int i=ch-'a';
            freq[i]++;
        }
        vector<int>dist;
        for(int i=0;i<26;i++){
            if(freq[i]!=0)dist.push_back(freq[i]);
        }
        int n=dist.size();
        if(n<=k)return 0;
        sort(begin(dist),end(dist));
        int dlt=n-k;
        int ans=0;

        for(int i=0;i<dlt;i++)ans+=dist[i];

        return ans;
    }
};