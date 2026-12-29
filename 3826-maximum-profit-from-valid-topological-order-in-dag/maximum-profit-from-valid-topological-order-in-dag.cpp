class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        // Step 1: Store prerequisites
        vector<int> pre(n, 0);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        // Step 2: Initialize DP
        int total = (1 << n);

        vector<long long> dp(total, LLONG_MIN);

        dp[0] = 0;

        // Step 3: Iterate over all masks
        for(int mask = 0; mask < total; mask++) {

            if(dp[mask] == LLONG_MIN) continue;

            int pos = __builtin_popcount(mask) + 1;

            // Step 4: Try selecting every unprocessed node
            for(int i = 0; i < n; i++) {

                if(mask & (1 << i)) continue;

                // Check all prerequisites are processed
                if((pre[i] & mask) != pre[i]) continue;

                int newMask = mask | (1 << i);

                long long profit = dp[mask] + 1LL * score[i] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[total - 1];
    }
};