class Solution {
public:
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int diff) {
        long long ans = 0;
        int n = nums1.size();

        vector<int> v1(n);
        vector<int> v2(n);

        for(int i = 0; i < n; i++) {
            v1[i] = nums1[i] - nums2[i];
            v2[i] = v1[i] + diff;
        }

        vector<int> temp;
        temp = v2;
        sort(temp.begin(), temp.end());

        vector<int> bit(n+1);

        auto update = [&](int idx) {
            while(idx <= n) {
                bit[idx]++;
                idx += idx & -idx;
            }
        };

        auto query = [&](int idx) {
            int sum = 0;
            while(idx > 0) {
                sum += bit[idx];
                idx -= idx & -idx;
            }
            return sum;
        };

        for(int i = n-1; i >= 0; i--) {
            int pos = lower_bound(temp.begin(), temp.end(), v1[i]) - temp.begin();

            ans += query(n) - query(pos);

            int p = lower_bound(temp.begin(), temp.end(), v2[i]) - temp.begin() + 1;
            update(p);
        }

        return ans;
    }
};