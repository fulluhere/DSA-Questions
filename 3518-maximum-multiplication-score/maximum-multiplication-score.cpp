class Solution {
public:
    long long maxScore(vector<int>& a, vector<int>& b) {
        
        int m = b.size();
        vector<long long>dp(5, LLONG_MIN);
        dp[0] = 0;
        for(int i=0; i<m; i++){
            for(int j=4; j>=1; j--){
                if(dp[j-1]!=LLONG_MIN){
                    dp[j] = max(dp[j], dp[j-1] + 1LL*a[j-1]*b[i]);
                }
            }
        }


        return dp[4];
    }
};