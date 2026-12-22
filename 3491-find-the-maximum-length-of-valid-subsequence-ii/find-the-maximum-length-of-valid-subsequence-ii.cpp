class Solution {
public:
    int maximumLength(vector<int>& nums, int k) {
        int n = nums.size();
        vector<vector<int>>dp(n, vector<int>(k, 1));
        vector<vector<int>>best(k, vector<int>(k, 0));

        int ans = 1;

        for(int i=0; i<n; i++){
            int x = (nums[i])%k;

            for(int j=0; j<k; j++){
                int need = (j-x+k)%k;

                if(best[j][need]>0){
                    dp[i][j] = max(dp[i][j], 1 + best[j][need]);
                }

                ans = max(ans, dp[i][j]);

                best[j][x] = max(best[j][x], dp[i][j]);
            }
        }

        return ans;
    }
};