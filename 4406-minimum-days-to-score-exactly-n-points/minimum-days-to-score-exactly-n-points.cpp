class Solution {
public:
    int minDays(int n) {
        vector<int> dp(n + 1, 1e9);

        dp[0] = 0;

        for (int i = 1; i <= n; i++) {

            for (int k = 1; k * (k + 1) / 2 <= i; k++) {

                int points = k * (k + 1) / 2;

                int prev = i - points;

                int days = k;

                if (prev > 0) {
                    days++;
                }

                dp[i] = min(dp[i], dp[prev] + days);
            }
        }

        return dp[n];
    }
};