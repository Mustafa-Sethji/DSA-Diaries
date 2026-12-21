class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<int>st1;
        stack<int>st2;
        stack<int>st3;
        stack<int>st4;

        int n=nums.size();

        vector<int>nse(n);
        vector<int>nge(n);
        vector<int>pge(n);
        vector<int>pse(n);
        //for nse,nge
        for(int i=n-1;i>=0;i--){
            while(!st1.empty() && nums[st1.top()]>=nums[i]){
                st1.pop();
            }
            if(!st1.empty())nse[i]=st1.top();
            else nse[i]=n;
            st1.push(i);

            while(!st2.empty() && nums[st2.top()]<=nums[i]){
                st2.pop();
            }
            if(!st2.empty())nge[i]=st2.top();
            else nge[i]=n;
            st2.push(i);
        }

        for(int i=0;i<n;i++){
            while(!st3.empty() && nums[st3.top()]>nums[i]){
                st3.pop();
            }
            if(!st3.empty())pse[i]=st3.top();
            else pse[i]=-1;
            st3.push(i);

            while(!st4.empty() && nums[st4.top()]<nums[i]){
                st4.pop();
            }
            if(!st4.empty())pge[i]=st4.top();
            else pge[i]=-1;
            st4.push(i);
        }
        long long ans=0;
        int ls,rs;
        for(int i=0;i<n;i++){
            ls=i-pse[i]-1;
            rs=nse[i]-i-1;
            ans-=1LL*nums[i]*(ls+1)*(rs+1);
            ls=i-pge[i]-1;
            rs=nge[i]-i-1;
            ans+=1LL*nums[i]*(ls+1)*(rs+1);
        }
        return ans;
    }
};