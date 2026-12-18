class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int score=nums[0];
        int mini=INT_MAX,idx;
        for(int i=1;i<nums.size();i++){
            if(mini>nums[i]){
                mini=nums[i];
                idx=i;
            }
        }
        score+=nums[idx];
        int id;
        mini=INT_MAX;
        for(int i=1;i<nums.size();i++){
            if(mini>=nums[i] && idx!=i){
                mini=nums[i];
                id=i;
            }
        }
        score+=nums[id];
        return score;

    }
};