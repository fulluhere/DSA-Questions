class Solution {
public:
    string stoneGameIII(vector<int>& stVal) {
        int n = stVal.size();

        vector<vector<vector<int>>> dp(
            n+3, vector<vector<int>>(2, vector<int>(3, INT_MIN))
        );

        // Base cases: no stones remaining
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 2; j++) {
                for(int k = 0; k < 3; k++) {
                    dp[n+i][j][k] = 0;
                }
            }
        }

        for(int i = n-1; i >= 0; i--) {
            for(int j = 0; j < 2; j++) {

                int sum = 0;

                for(int k = 0; k < 3 && i+k < n; k++) {
                    sum += stVal[i+k];

                    dp[i][j][k] = sum -
                        max({dp[i+k+1][1-j][0],
                             dp[i+k+1][1-j][1],
                             dp[i+k+1][1-j][2]});
                }
            }
        }

        int ans = max({dp[0][0][0], dp[0][0][1], dp[0][0][2]});

        if(ans > 0) return "Alice";
        else if(ans < 0) return "Bob";

        return "Tie";
    }
};