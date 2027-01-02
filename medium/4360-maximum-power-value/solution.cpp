class Solution {
public:
    int MOD=1e9+7;
    int maximumPowerValue(int n) {
        int lower=1,higher=n;
        while(lower<higher){
            int mid=lower+(higher-lower)/2;
            long double x=(n-mid)*logl(mid);
            long double y=(n-mid-1)*logl(mid+1);

            if(x<y)lower=mid+1;
            else higher=mid;
        }
        int ecp=n-lower;
        long long ans=1;
        long long boat=lower;
        while(ecp){
            if(ecp&1)ans=ans*boat%MOD;
            boat=boat*boat%MOD;
            ecp>>=1;
        }
        return ans;
    }
};