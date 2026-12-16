class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return 1;
        if(n==2)return 2;
        vector<int>pref(n,0);
        vector<int>suff(n,0);
        int non_dec=1;
        pref[0]=1;
        for(int i=1;i<n;i++){
            if(nums[i-1]<=nums[i])non_dec++;
            else non_dec=1;

            pref[i]=non_dec;
        }
        non_dec=1;
        suff[n-1]=1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1])non_dec++;
            else non_dec=1;

            suff[i]=non_dec;
        }
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            
            // Without replacement
            maxi = max({maxi, pref[i], suff[i]});

            // Extend prefix
            if(i > 0)
                maxi = max(maxi, pref[i-1] + 1);

            // Extend suffix
            if(i < n-1)
                maxi = max(maxi, suff[i+1] + 1);

            // Merge prefix and suffix
            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {

                maxi = max(maxi,
                           pref[i-1] + 1 + suff[i+1]);
            }
        }

        return maxi;
    }
};