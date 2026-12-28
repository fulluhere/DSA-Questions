class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& cost) {
        int n = nums.size();

        vector<pair<int,int>> v;

        for(int i = 0; i < n; i++) {
            v.push_back({nums[i], cost[i]});
        }

        sort(v.begin(), v.end());

        vector<long long> pref(n+1, 0);
        vector<long long> mul(n+1, 0);

        for(int i = 1; i <= n; i++) {
            pref[i] = pref[i-1] + v[i-1].second;
            mul[i] = mul[i-1] + 1LL * v[i-1].first * v[i-1].second;
        }

        long long ans = LLONG_MAX;

        for(int i = 0; i < n; i++) {
            long long x = v[i].first;

            int idx = lower_bound(
                v.begin(), v.end(),
                make_pair((int)x, INT_MIN)
            ) - v.begin();

            long long tot = x * pref[idx] - mul[idx];

            tot += (mul[n] - mul[idx])
                 - x * (pref[n] - pref[idx]);

            ans = min(ans, tot);
        }

        return ans;
    }
};