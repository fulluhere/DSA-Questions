
class Solution {
public:
    int maxPathScore(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<vector<int>>>dp(n, vector<vector<int>>(m, vector<int>(k+1, INT_MIN)));

        if(grid[0][0]==0){
            dp[0][0][0] = 0;
        }
        if(grid[0][0]==1 && k>=1){
            dp[0][0][1] = 1;
        }
        if(grid[0][0]==2 && k>=1){
            dp[0][0][1] = 2;
        }

        for(int i=1; i<m; i++){
            for(int j=0;j<=k; j++){
                if(grid[0][i]==0 && dp[0][i-1][j] != INT_MIN){
                    dp[0][i][j] = dp[0][i-1][j];
                }
                if(grid[0][i]==1 && j>0 && dp[0][i-1][j-1] != INT_MIN){
                    dp[0][i][j] = 1 + dp[0][i-1][j-1];
                }
                if(grid[0][i]==2 && j>0 && dp[0][i-1][j-1] != INT_MIN){
                    dp[0][i][j] = 2 + dp[0][i-1][j-1];
                }
            }
        }

        for(int i=1; i<n; i++){
            for(int j=0;j<=k; j++){
                if(grid[i][0]==0 && dp[i-1][0][j] != INT_MIN){
                    dp[i][0][j] = dp[i-1][0][j];
                }
                if(grid[i][0]==1 && j>0 && dp[i-1][0][j-1] != INT_MIN){
                    dp[i][0][j] = 1 + dp[i-1][0][j-1];
                }
                if(grid[i][0]==2 && j>0 && dp[i-1][0][j-1] != INT_MIN){
                    dp[i][0][j] = 2 + dp[i-1][0][j-1];
                }
            }
        }

        for(int i=1; i<n; i++){
            for(int j=1; j<m; j++){
                for(int l=0;l<=k; l++){
                    if(grid[i][j]==0){
                        dp[i][j][l] = max(dp[i][j-1][l], dp[i-1][j][l]);
                    }
                    if(grid[i][j]==1 && l>0){
                        dp[i][j][l] = max(dp[i][j-1][l-1], dp[i-1][j][l-1]);
                        if(dp[i][j][l] != INT_MIN)
                            dp[i][j][l] += 1;
                    }
                    if(grid[i][j]==2 && l>0){
                        dp[i][j][l] = max(dp[i][j-1][l-1], dp[i-1][j][l-1]);
                        if(dp[i][j][l] != INT_MIN)
                            dp[i][j][l] += 2;
                    }
                }
            }
        }

        int ans = INT_MIN;

        for(int i=0; i<=k; i++){
            ans = max(ans, dp[n-1][m-1][i]);
        }

        if(ans == INT_MIN){
            return -1;
        }

        return ans;
    }
};
