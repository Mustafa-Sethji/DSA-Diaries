class Solution {
public:
    long long gcd(long long a, long long b) {
        if (b == 0) return a;
        return gcd(b, a % b);
    }

    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low=1;
        long long mid,high=2*(1e9);
        while(low<=high){
            mid=(high-low)/2+low;
            int n_before_mid=floor(mid/a)+floor(mid/b)+floor(mid/c)
                            -floor(mid/lcm(a,b))-floor(mid/lcm(c,b))-floor(mid/lcm(a,c))
                            +floor(mid/lcm(a,lcm(b,c)));
            if(n_before_mid<n)low=mid+1;
            else if(n_before_mid>=n)high=mid-1;
        }
        return low;

    }
};