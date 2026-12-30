class Solution {
public:
    int mod = 1e9 + 7;

    int countPartitions(vector<int>& nums, int k) {

        int n = nums.size();

        deque<int> maxi, mini;

        vector<long long> dp(n+1, 0);
        vector<long long> pref(n+2, 0);

        dp[0] = 1;
        pref[1] = 1;

        int l = 0;

        for(int r = 0; r < n; r++) {

            // Maintain decreasing order for maximum
            while(!maxi.empty() && nums[maxi.back()] <= nums[r]) {
                maxi.pop_back();
            }

            maxi.push_back(r);

            // Maintain increasing order for minimum
            while(!mini.empty() && nums[mini.back()] >= nums[r]) {
                mini.pop_back();
            }

            mini.push_back(r);

            // Shrink window if invalid
            while(nums[maxi.front()] - nums[mini.front()] > k) {

                if(maxi.front() == l) {
                    maxi.pop_front();
                }

                if(mini.front() == l) {
                    mini.pop_front();
                }

                l++;
            }

            // DP transition using prefix sum
            dp[r+1] = (pref[r+1] - pref[l] + mod) % mod;

            // Update prefix sum
            pref[r+2] = (pref[r+1] + dp[r+1]) % mod;
        }

        return dp[n];
    }
};