
class Solution {
public:
    int longestPalindromicSubsequence(string s, int k) {
        int n = s.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(n, vector<int>(k+1, 0))
        );

        for(int i=0; i<n; i++){
            for(int p=0; p<=k; p++){
                dp[i][i][p] = 1;
            }
        }

        for(int len=2; len<=n; len++){
            for(int i=0; i+len-1<n; i++){
                int j = i+len-1;

                int cost = abs(s[i]-s[j]);
                cost = min(cost, 26-cost);

                for(int p=0; p<=k; p++){
                    dp[i][j][p] = max(
                        dp[i+1][j][p],
                        dp[i][j-1][p]
                    );

                    if(cost <= p){
                        dp[i][j][p] = max(
                            dp[i][j][p],
                            2 + (len == 2 ? 0 : dp[i+1][j-1][p-cost])
                        );
                    }
                }
            }
        }

        return dp[0][n-1][k];
    }
};
