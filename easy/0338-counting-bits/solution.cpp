class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>arr;
        if(n==0)return{0};
        if(n==1)return{0,1};
        arr.push_back(0);
        arr.push_back(1);
        for(int i=2;i<=n;i++){
            if((i&1)==1)arr.push_back(arr[i/2]+1);
            else arr.push_back(arr[i/2]);
        }
        return arr;
    }
};