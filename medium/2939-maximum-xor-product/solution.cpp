class Solution {
public:
    int M=1e9+7;
    typedef long long ll;
    int maximumXorProduct(long long a, long long b, int n) {
        ll x_xor_a=0;
        ll x_xor_b=0;

        for(ll i=49;i>=n;i--){
            bool a_ith_bit=((a>>i)&1)>0;
            bool b_ith_bit=((b>>i)&1)>0;
            if(a_ith_bit) x_xor_a=(x_xor_a^(1ll<<i));
            if(b_ith_bit) x_xor_b=(x_xor_b^(1ll<<i));
        }

        for(ll i=n-1 ;i>=0;i--){
            ll a_ith_bit=((a>>i)&1);
            ll b_ith_bit=((b>>i)&1);
            if(a_ith_bit==b_ith_bit){
                x_xor_a=(x_xor_a^(1ll<<i));
                x_xor_b=(x_xor_b^(1ll<<i));
            }
            else if(x_xor_a>x_xor_b) 
                x_xor_b=(x_xor_b^(1ll<<i));
            else 
                x_xor_a=(x_xor_a^(1ll<<i));
        }
        x_xor_a%=M;
        x_xor_b%=M;
        return (x_xor_a*x_xor_b)%M;
    }
};