class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>dp(n, vector<int>(m, INT_MAX));

        for(int j=0; j<m; j++){
            dp[0][j] = grid[0][j];
        }
        for(int i=1; i<n; i++){
            for(int j=0; j<m; j++){
                
                int mini = INT_MAX;
                for(int k=0; k<m; k++){
                    if(k!=j)
                        mini = min(mini, dp[i-1][k]);
                }
                dp[i][j] = grid[i][j] + mini;
            }
        }
        int ans = INT_MAX;
        for(int i=0;i<m; i++){
            ans = min(ans, dp[n-1][i]);
        }

        return ans;
    }
};