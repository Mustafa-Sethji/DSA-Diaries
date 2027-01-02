class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int ans=0;
        for(int num:nums){
            vector<int>freq(10,0);
            while(num){
                freq[num%10]++;
                num/=10;
            }
            for(int i=1;i<10;i++){
                if(freq[i]>=2)ans+=i*freq[i];
            }
        }
        return ans;
    }
};