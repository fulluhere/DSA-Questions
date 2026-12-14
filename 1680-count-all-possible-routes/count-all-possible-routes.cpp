class Solution {
public:
    const int mod = 1e9+7;
    int solve(int i, int f, int fuel, vector<vector<int>>&grid, vector<vector<int>>&dp){
        if(dp[i][fuel]!=-1){
            return dp[i][fuel];
        }

        int cnt = (i==f) ? 1:0;

        for(int j=0; j<grid.size(); j++){
            if(i==j)
                continue;
            int cost = grid[i][j];

            if(fuel>=cost){
                cnt = (cnt + solve(j, f, fuel-cost, grid, dp))%mod;
            }
        }
        return dp[i][fuel] = cnt;
    }
    int countRoutes(vector<int>& loc, int start, int finish, int fuel) {
        int n = loc.size();
        vector<vector<int>>grid(n, vector<int>(n));

        

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(i==j){
                    grid[i][j] = INT_MAX;
                    continue;
                }
                grid[i][j] = abs(loc[i]-loc[j]);
            }
        }
        vector<vector<int>>dp(n, vector<int>(fuel+1, -1));

        return solve(start, finish, fuel, grid, dp);

    }
};