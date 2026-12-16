
class Solution {
public:
    int n;
    vector<int> nums;
    vector<vector<int>> dp;

    int solve(int i, int j, int sum) {
        if(i >= j) return 0;

        if(dp[i][j] != -1) return dp[i][j];

        int ans = 0;

        int s = nums[i] + nums[i+1];
        if(s == sum)
            ans = max(ans, 1 + solve(i+2, j, sum));

        s = nums[j-1] + nums[j];
        if(s == sum)
            ans = max(ans, 1 + solve(i, j-2, sum));

        s = nums[i] + nums[j];
        if(s == sum)
            ans = max(ans, 1 + solve(i+1, j-1, sum));

        return dp[i][j] = ans;
    }

    int maxOperations(vector<int>& arr) {
        nums = arr;
        n = nums.size();

        int sum1 = nums[0] + nums[1];
        int sum2 = nums[n-2] + nums[n-1];
        int sum3 = nums[0] + nums[n-1];

        int ans = 0;

        dp.assign(n, vector<int>(n, -1));
        ans = max(ans, 1 + solve(2, n-1, sum1));

        dp.assign(n, vector<int>(n, -1));
        ans = max(ans, 1 + solve(0, n-3, sum2));

        dp.assign(n, vector<int>(n, -1));
        ans = max(ans, 1 + solve(1, n-2, sum3));

        return ans;
    }
};
