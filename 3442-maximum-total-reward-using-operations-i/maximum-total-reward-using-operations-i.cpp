class Solution {
public:

    int solve(int i, int rewSum, vector<vector<int>>&dp, vector<int>& rVal){
        int n = rVal.size();
        if(rewSum>rVal.back() || i==n){
            return rewSum;
        }

        if(dp[i][rewSum]!=-1) return dp[i][rewSum];
        int take = (rVal[i]>rewSum)? solve(i+1, rewSum+rVal[i], dp, rVal): rewSum;
        int nottake = solve(i+1, rewSum, dp, rVal);

        return dp[i][rewSum] = max(take, nottake);

    }
    int maxTotalReward(vector<int>& rVal) {
        int n = rVal.size();
        int ans = 0;
        sort(rVal.begin(), rVal.end());
        vector<vector<int>>dp(n+1, vector<int>(rVal.back()+1, -1));

        return solve(0, 0, dp, rVal);
        
    }
};