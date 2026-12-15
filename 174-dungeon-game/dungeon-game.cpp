class Solution {
public:
    bool chk(vector<vector<int>>& dungeon, int mid){
        int n = dungeon.size();
        int m = dungeon[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));

        dp[0][0] = mid + dungeon[0][0];

        if(dp[0][0] < 1) return false;

        for(int j=1; j<m; j++){
            if(dp[0][j-1] >= 1){
                dp[0][j] = dungeon[0][j] + dp[0][j-1];
                if(dp[0][j] < 1) dp[0][j] = -1;
            }
        }

        for(int i=1; i<n; i++){
            if(dp[i-1][0] >= 1){
                dp[i][0] = dungeon[i][0] + dp[i-1][0];
                if(dp[i][0] < 1) dp[i][0] = -1;
            }
        }

        for(int i=1; i<n; i++){
            for(int j=1; j<m; j++){
                int best = max(dp[i-1][j], dp[i][j-1]);

                if(best >= 1){
                    dp[i][j] = dungeon[i][j] + best;

                    if(dp[i][j] < 1) dp[i][j] = -1;
                }
            }
        }

        return dp[n-1][m-1] >= 1;
    }

    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int l = 1;
        int r = 1e8;
        int ans = INT_MAX;

        while(l<=r){
            int mid = l + (r-l)/2;

            if(chk(dungeon, mid)){
                ans = mid;
                r = mid-1;
            }
            else{
                l = mid+1;
            }
        }

        return ans;
    }
};