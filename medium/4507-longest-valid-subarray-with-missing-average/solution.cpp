class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            long long sum=0;
            unordered_set<int>st;
            for(int j=i;j<n;j++){
                sum+=nums[j];
                st.insert(nums[j]);
                long long len=j-i+1;
                if(sum%len!=0)continue;
                long long avg=sum/len;
                if(st.count(avg))continue;
                ans=max(ans,len);
            }
        }
        return int(ans);
    }
};