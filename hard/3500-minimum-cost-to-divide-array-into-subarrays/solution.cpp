class Solution {
public://total_cost=X+Y. where X=(nums[0 to r]*cost[l to r])
                            // Y=(K*i*cost[l to r])
                            
    vector<int>prefix_cost;
    vector<int>prefix_nums;
    int n,K;
    vector<long long>dp;
    long long solve(int l){
        if(l>=n)return 0;
        if(dp[l]!=-1)return dp[l];
        long long best = LLONG_MAX;

        for(int r=l;r<n;r++){
            long long sub_arr_costsum=prefix_cost[r];
            if(l!=0)sub_arr_costsum=prefix_cost[r]-prefix_cost[l-1];

            long long X=prefix_nums[r]*sub_arr_costsum;

            long long Y=prefix_cost[n-1];
            if(l!=0)Y=Y-prefix_cost[l-1];
            Y*=K;
            long long total_cost=X+Y;
            best=min(best,total_cost+solve(r+1));
        }

        return dp[l]=best;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        K=k;
        int sum_nums=nums[0];
        int sum_cost=cost[0];
        n=nums.size();
        dp.assign(n+1,-1);
        prefix_nums.push_back(sum_nums);
        prefix_cost.push_back(sum_cost);
        for(int i=1;i<n;i++){
            sum_nums+=nums[i];
            sum_cost+=cost[i];
            prefix_nums.push_back(sum_nums);
            prefix_cost.push_back(sum_cost);
        }
        return solve(0);
    }
};