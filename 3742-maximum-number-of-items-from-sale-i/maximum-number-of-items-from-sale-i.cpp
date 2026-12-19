class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<vector<array<int,2>>> dp(
    n, vector<array<int,2>>(budget+1)
);
        int maxi = 0;
        for(int i=0;i<n; i++){
            maxi = max(maxi, items[i][0]);

        }
        vector<int>freq(maxi+1);
        for(int i=0;i<n; i++){
           freq[items[i][0]]++;
        }
        vector<int>cnt(maxi+1);
        for(int i=1; i<=maxi; i++){
            for(int mul=i; mul<=maxi; mul+=i){
                cnt[i] += freq[mul];
            }
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<=budget; j++){
                dp[i][j][0] = 0;
                dp[i][j][1] = -1e9;
            }
        }

        for(int i=0; i<n; i++){
            dp[i][0][0] = 0;
            dp[i][0][1] = -1e9;
            for(int j=1; j<=budget; j++){
                if(i-1>=0)
                   dp[i][j][0] = max({dp[i][j][0], dp[i-1][j][0], dp[i-1][j][1]});
                
                int wt = items[i][1];
                int f = items[i][0];
                if(j-wt>=0){
                    int v = 1 + dp[i][j-wt][0];
                    dp[i][j][1] = max(dp[i][j][1], v + cnt[f]-1);
                    dp[i][j][1] = max(dp[i][j][1], 1 + dp[i][j-wt][1]);
                }
                
            }
        }
        return max(dp[n-1][budget][0], dp[n-1][budget][1]);
    }
};