class Solution {
public:
    vector<int> dp;
    vector<int> pre;
    int N;

    int solve(int mask, vector<int>& score) {
        if (mask == (1 << N) - 1)
            return 0;

        if (dp[mask] != -1)
            return dp[mask];

        int pos = __builtin_popcount(mask) + 1;
        int ans = 0;

        for (int i = 0; i < N; i++) {

            // Node is already processed
            if (mask & (1 << i))
                continue;

            // Check whether all prerequisites are processed
            if ((mask & pre[i]) != pre[i])
                continue;

            int profit = score[i] * pos;

            ans = max(ans, profit +
                      solve(mask | (1 << i), score));
        }

        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {
        N = n;
        dp.assign(1 << n, -1);
        pre.assign(n, 0);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            pre[v] |= (1 << u);
        }

        return solve(0, score);
    }
};