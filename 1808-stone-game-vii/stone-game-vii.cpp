
class Solution {
public:
    int stoneGameVII(vector<int>& stones) {
        int n = stones.size();

        vector<int> pref(n + 1, 0);

        for(int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + stones[i];
        }

        vector<vector<int>> dp(n, vector<int>(n, 0));

        for(int len = 2; len <= n; len++) {
            for(int i = 0; i + len <= n; i++) {

                int j = i + len - 1;

                int left = pref[j + 1] - pref[i + 1]
                           - dp[i + 1][j];

                int right = pref[j] - pref[i]
                            - dp[i][j - 1];

                dp[i][j] = max(left, right);
            }
        }

        return dp[0][n - 1];
    }
};
