
class Solution {
public:
    int numDistinct(string s, string t) {
        int n = s.size();
        int m = t.size();

        const long long LIMIT = INT_MAX;

        vector<vector<long long>> dp(n+1, vector<long long>(m+1, 0));

        for(int i=0; i<=n; i++){
            dp[i][m] = 1;
        }

        for(int i=n-1; i>=0; i--){
            for(int j=m-1; j>=0; j--){

                long long nottake = dp[i+1][j];
                long long take = 0;

                if(s[i] == t[j]){
                    take = dp[i+1][j+1];
                }

                dp[i][j] = min(LIMIT, nottake + take);
            }
        }

        return (int)dp[0][0];
    }
};
