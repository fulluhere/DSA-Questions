class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obGrid) {
        int n = obGrid.size();
        int m = obGrid[0].size();

        vector<vector<int>>dp(n, vector<int>(m, 0));


        for(int i=0; i<n; i++){
            if(obGrid[i][0] != 1)
                dp[i][0] = 1;
            else
                break;
        }
        for(int j=0; j<m; j++){
            if(obGrid[0][j] != 1)
                dp[0][j] = 1;
            else
                break;
        }
        for(int i=1; i<n; i++){
            for(int j=1; j<m; j++){
                if(obGrid[i][j] != 1){
                    dp[i][j] = dp[i][j-1] + dp[i-1][j]; 
                }else{

                }
            }
        }

        return dp[n-1][m-1];
    }
};