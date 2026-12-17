

class Solution {
public:
    int minCost(vector<int>& nums, int k) {
        int n = nums.size();

        vector<long long> dp(n+1, LLONG_MAX);
        dp[0] = 0;

        for(int i = 1; i <= n; i++) {
            vector<int> freq(n, 0);
            long long trimmed = 0;

            for(int j = i-1; j >= 0; j--) {

                int x = nums[j];

                if(freq[x] == 1)
                    trimmed += 2;
                else if(freq[x] >= 2)
                    trimmed++;

                freq[x]++;

                dp[i] = min(dp[i],
                            dp[j] + (long long)k + trimmed);
            }
        }

        return (int)dp[n];
    }
};
