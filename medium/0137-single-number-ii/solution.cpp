class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result=0;
        for(int k=0;k<=31;k++){
            int cnt_1=0;
            for(int &x:nums){
                if((x&(1<<k))!=0)cnt_1++;
            }
            if(cnt_1%3==1)result=(result|(1<<k));
        }
        return result;
    }
};