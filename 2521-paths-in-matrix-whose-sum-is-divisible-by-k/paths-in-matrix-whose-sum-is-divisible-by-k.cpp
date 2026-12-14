
class Solution {
public:
    const int mod = 1e9+7;

    int numberOfPaths(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(m, vector<int>(k, 0))
        );

        dp[0][0][grid[0][0] % k] = 1;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(i == 0 && j == 0)
                    continue;

                int x = grid[i][j] % k;

                for(int r = 0; r < k; r++) {

                    int newR = (r + x) % k;

                    if(i > 0) {
                        dp[i][j][newR] =
                            (dp[i][j][newR] + dp[i-1][j][r]) % mod;
                    }

                    if(j > 0) {
                        dp[i][j][newR] =
                            (dp[i][j][newR] + dp[i][j-1][r]) % mod;
                    }
                }
            }
        }

        return dp[n-1][m-1][0];
    }
};
