
class Solution {
public:
    int longestIdealString(string s, int k) {
        vector<int> dp(26, 0);

        for(int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';

            int maxi = 0;

            for(int j = max(0, ch-k); j <= min(25, ch+k); j++) {
                maxi = max(maxi, dp[j]);
            }

            dp[ch] = maxi + 1;
        }

        return *max_element(dp.begin(), dp.end());
    }
};

