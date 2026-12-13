class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        int a=0;

        for(int i=pref.size()-1;i>=0;i--){
            if(i==0)continue;
            pref[i]=pref[i]^pref[i-1];
        }
        return pref;
    }
};