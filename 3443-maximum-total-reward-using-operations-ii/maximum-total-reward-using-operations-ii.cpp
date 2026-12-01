
class Solution {
public:
    int maxTotalReward(vector<int>& rewardValues) {
        sort(rewardValues.begin(), rewardValues.end());

        // Remove duplicate rewards
        rewardValues.erase(
            unique(rewardValues.begin(), rewardValues.end()),
            rewardValues.end()
        );

        bitset<100000> dp;
        dp[0] = 1;

        for (int r : rewardValues) {
            int s = 100000 - r;

            dp |= (dp << s >> s) << r;
        }

        for (int i = 99999; i >= 0; i--) {
            if (dp[i]) return i;
        }

        return 0;
    }
};
