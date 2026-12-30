class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        int dist=0;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]+=1;
        }
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1){
                dist+=1;
                if(dist==k)return arr[i];
            }
        }
        return "";
    }
};