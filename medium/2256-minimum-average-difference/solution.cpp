class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>prefix(n,0);
        vector<long long>suffix(n,0);
        long long totalSum=0;
        for(int i=0;i<n;i++){
            totalSum+=nums[i];
        }

        int idx=n;
        long long mini=INT_MAX;
        long long sum=0;
        for(int i=0;i<n;i++){
            int l_ele=i+1;
            int r_ele=n-i-1;
            sum+=nums[i];
            long long l_num=sum;
            long long r_num=totalSum-sum;
            long long ans;
            if(l_ele==0){
                ans=abs(0-(r_num/r_ele));
            }
            if(r_ele==0){
                ans=abs((l_num/l_ele)-0);
            }
            if(l_ele!=0 && r_ele!=0)ans=abs((l_num/l_ele)-(r_num/r_ele));
            if(mini>ans){
                mini=ans;
                idx=i;
            }
        }
        return idx;
    }
};