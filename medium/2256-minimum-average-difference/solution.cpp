class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>prefix(n,0);
        vector<long long>suffix(n,0);
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            prefix[i]=sum;
        }
        sum=0;
        int idx=n;
        for(int i=0;i<n;i++){
            suffix[n-i-1]=sum;
            sum+=nums[n-i-1];
        }
        long long mini=INT_MAX;
        for(int i=0;i<n;i++){
            int l_ele=i+1;
            int r_ele=n-i-1;
            long long l_num=prefix[i];
            long long r_num=suffix[i];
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