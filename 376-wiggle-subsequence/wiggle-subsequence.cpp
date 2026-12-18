class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        int n = nums.size();
        vector<vector<vector<int>>>dp(n, vector<vector<int>>(2, vector<int>(2, 0)));

        dp[0][0][0] = 0;

        dp[0][1][0] = 1;
        dp[0][0][1] = 0;
        dp[0][1][1] = 1;

        for(int i=1; i<n; i++){
            for(int j=i-1; j>=0; j--){
                int x = nums[i]-nums[j];
                if(x>0){
                    dp[i][1][0] = max(dp[i][1][0], 1+dp[j][1][1]);
                }
                if(x<0){
                    dp[i][1][1] = max(dp[i][1][1], 1+dp[j][1][0]);
                }
                if(x==0){
                    dp[i][0][0] = max({dp[i][0][0], dp[i-1][0][0], dp[i-1][1][0]});
                    dp[i][0][1] = max({dp[i][0][1], dp[i-1][0][1], dp[i-1][1][1]});
                }
            }
        }

        return max({dp[n-1][1][0], dp[n-1][1][1], dp[n-1][0][0], dp[n-1][0][1]});
    }
};