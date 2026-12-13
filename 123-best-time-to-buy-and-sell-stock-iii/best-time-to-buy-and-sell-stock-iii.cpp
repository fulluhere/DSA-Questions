
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(2, vector<int>(3, INT_MIN))
        );

        // Base case
        dp[0][0][0] = -prices[0];
        dp[0][1][0] = 0;
        dp[0][1][1] = 0;
        dp[0][1][2] = 0;

        for(int i=1; i<n; i++){
            for(int k=0; k<=2; k++){

                // Holding stock
                dp[i][0][k] = dp[i-1][0][k];

                if(dp[i-1][1][k] != INT_MIN){
                    dp[i][0][k] = max(
                        dp[i][0][k],
                        dp[i-1][1][k] - prices[i]
                    );
                }

                // Not holding stock
                dp[i][1][k] = dp[i-1][1][k];

                if(k > 0 && dp[i-1][0][k-1] != INT_MIN){
                    dp[i][1][k] = max(
                        dp[i][1][k],
                        dp[i-1][0][k-1] + prices[i]
                    );
                }
            }
        }

        return max({dp[n-1][1][0], dp[n-1][1][1], dp[n-1][1][2]});
    }
};
