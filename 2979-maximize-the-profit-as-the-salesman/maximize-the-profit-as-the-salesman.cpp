
class Solution {
public:
    int maximizeTheProfit(int n, vector<vector<int>>& offers) {
        vector<vector<pair<int,int>>> v(n);

        for(auto &it : offers){
            v[it[1]].push_back({it[0], it[2]});
        }

        vector<int> dp(n+1, 0);

        for(int i=0; i<n; i++){
            dp[i+1] = dp[i];

            for(auto &it : v[i]){
                int x = it.first;
                int gold = it.second;

                dp[i+1] = max(dp[i+1], dp[x] + gold);
            }
        }

        return dp[n];
    }
};
