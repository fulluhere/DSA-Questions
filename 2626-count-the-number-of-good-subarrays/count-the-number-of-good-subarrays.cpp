class Solution {
public:
    long long countGood(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> mp;

        long long ans = 0;
        long long cnt = 0;

        int i = 0;

        for (int j = 0; j < n; j++) {

            // Add new pairs
            cnt += mp[nums[j]];
            mp[nums[j]]++;

            // Shrink while window is good
            while (cnt >= k) {

                ans += (n - j);

                mp[nums[i]]--;

                cnt -= mp[nums[i]];

                i++;
            }
        }

        return ans;
    }
};
