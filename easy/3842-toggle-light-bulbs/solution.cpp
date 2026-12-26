class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>bulb(102,0);
        for(int x:bulbs){
            if(!bulb[x])bulb[x]=1;
            else bulb[x]=0;
        }
        vector<int>ans;
        for(int i=0;i<=100;i++){
            if(bulb[i]==1)ans.push_back(i);
        }
        return ans;
    }
};