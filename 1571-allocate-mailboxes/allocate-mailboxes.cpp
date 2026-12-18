

class Solution {
public:
    int minDistance(vector<int>& houses, int k) {
        int n = houses.size();

        sort(houses.begin(), houses.end());

        vector<vector<int>> cost(n, vector<int>(n, 0));

        for(int i=0; i<n; i++) {
            for(int j=i; j<n; j++) {
                int mid = (i+j)/2;

                for(int p=i; p<=j; p++) {
                    cost[i][j] += abs(houses[p]-houses[mid]);
                }
            }
        }

        vector<vector<int>> dp(n+1, vector<int>(k+1, INT_MAX));

        dp[0][0] = 0;

        for(int i=1; i<=n; i++) {
            for(int j=1; j<=min(i,k); j++) {

                for(int t=j-1; t<i; t++) {

                    if(dp[t][j-1] == INT_MAX) continue;

                    dp[i][j] = min(dp[i][j],
                        dp[t][j-1] + cost[t][i-1]);
                }
            }
        }

        return dp[n][k];
    }
};
