class Solution {
public:
    long long maxTaxiEarnings(int n, vector<vector<int>>& rides) {
        int m = rides.size();
        vector<long long>dp(n+1, 0);

        sort(rides.begin(), rides.end());

        unordered_map<int, vector<pair<int, int>>>v;

        for(auto &it : rides){
            v[it[1]].push_back({it[0], it[2]});
        }

        for(int i=0; i<n; i++){
            dp[i+1] = dp[i];

            for(auto &it : v[i+1]){
                int x = it.first;
                int gold = it.second;

                dp[i+1] = max(dp[i+1], dp[x] + gold + i+1-x);
            }
        }

        return dp[n];
    }
};