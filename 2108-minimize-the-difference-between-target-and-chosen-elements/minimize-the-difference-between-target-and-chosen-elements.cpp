class Solution {
public:
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        bitset<4901> dp;
        dp[0] = 1;

        for (auto &row : mat) {
            bitset<4901> next;

            for (int x : row) {
                next |= (dp << x);
            }

            dp = next;
        }

        int ans = INT_MAX;

        for (int i = 0; i <= 4900; i++) {
            if (dp[i]) {
                ans = min(ans, abs(i - target));
            }
        }

        return ans;
    }
};