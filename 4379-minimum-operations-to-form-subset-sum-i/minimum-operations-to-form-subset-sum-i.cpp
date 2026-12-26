
class Solution {
public:
    int minOperations(vector<int>& nums, int sum) {

        const int INF = 1e9;

        vector<int> dp(sum + 1, INF);

        dp[0] = 0;

        for(int x : nums) {

            // Generate all possible values for x
            vector<pair<int,int>> options;

            // No operation
            options.push_back({x, 0});

            // Multiplication operations
            int val = x;
            int cost = 0;

            while(val <= sum) {

                val *= 2;
                cost++;

                if(val <= sum) {
                    options.push_back({val, cost});
                }
            }

            // Division operations
            val = x;
            cost = 0;

            while(val > 0) {

                val /= 2;
                cost++;

                options.push_back({val, cost});
            }

            // DP transition
            vector<int> ndp = dp;

            for(auto [v, c] : options) {

                if(v > sum) continue;

                for(int s = v; s <= sum; s++) {

                    if(dp[s-v] != INF) {

                        ndp[s] = min(ndp[s],
                                     dp[s-v] + c);
                    }
                }
            }

            dp = ndp;
        }

        if(dp[sum] == INF) return -1;

        return dp[sum];
    }
};
