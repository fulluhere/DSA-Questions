class Solution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        int n = arr.size();

        vector<vector<int>> dp(n, vector<int>(n, 2));

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) {
            mp[arr[i]] = i;
        }

        int ans = 0;

        for(int j = 1; j < n; j++) {
            for(int i = 0; i < j; i++) {

                int x = arr[j] - arr[i];

                if(mp.find(x) != mp.end()) {
                    int k = mp[x];

                    if(k < i) {
                        dp[i][j] = dp[k][i] + 1;
                    }
                }

                ans = max(ans, dp[i][j]);
            }
        }

        return ans >= 3 ? ans : 0;
    }
};