class Solution {
public:
    int find1bits(int &a){
        int num=a;
        int cnt=0;
        while(num!=0){
            cnt+=(num&1);
            num>>=1;
        }
        return cnt;
    }
    vector<int> sortByBits(vector<int>& arr) {
        auto lambda=[this](int &a,int &b){
            int cnt1a=find1bits(a);
            int cnt1b=find1bits(b);
            if(cnt1a==cnt1b)return a<b;
            return cnt1a<cnt1b;
        };
        sort(begin(arr),end(arr),lambda);
        return arr;
    }
};