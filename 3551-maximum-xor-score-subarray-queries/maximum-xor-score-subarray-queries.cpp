class Solution {
public:
    vector<int> maximumSubarrayXor(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int q = queries.size();
        vector<vector<int>>dp(n, vector<int>(n, 0));
        vector<vector<int>>best(n, vector<int>(n, 0));
        for(int i=0; i<n; i++){
            dp[i][i] = nums[i];
            best[i][i] = dp[i][i];
        }
        for(int i=0; i<n-1; i++){
            dp[i][i+1] = dp[i][i]^dp[i+1][i+1];
            best[i][i+1] = max({
                dp[i][i],
                dp[i+1][i+1],
                dp[i][i+1]
            });
        }

        int len = 3;
        while(len<=n){
            for(int i=0; i+len-1<n; i++){
                int j = i+len-1;

                dp[i][j] = dp[i][j-1]^dp[i+1][j];
                best[i][j] = max({dp[i][j], best[i+1][j], best[i][j-1]});
            }
            len++;
        }
        vector<int>ans;

        for(int i=0; i<q; i++){
            int x = queries[i][0];
            int y = queries[i][1];

            ans.push_back(best[x][y]);
        }
        return ans;
    }
};