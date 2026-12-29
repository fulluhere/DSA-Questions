class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2,
                               int k1, int k2) {

        int n = nums1.size();
        long long k = (long long)k1 + k2;

        vector<int> diff(n);
        int maxi = 0;
        long long total = 0;

        for(int i = 0; i < n; i++) {
            diff[i] = abs(nums1[i] - nums2[i]);
            maxi = max(maxi, diff[i]);
            total += diff[i];
        }

        // Enough operations to make every difference zero
        if(total <= k) return 0;

        // Binary search for the smallest possible maximum difference
        int low = 0, high = maxi;

        while(low < high) {
            int mid = low + (high - low) / 2;

            long long need = 0;

            for(int x : diff) {
                if(x > mid) {
                    need += x - mid;
                }
            }

            if(need <= k) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        int x = low;

        // Bring all differences greater than x down to x
        long long ans = 0;
        long long used = 0;

        for(int d : diff) {
            int val = min(d, x);

            ans += 1LL * val * val;

            if(d > x) {
                used += d - x;
            }
        }

        // Distribute remaining operations:
        // Reduce some x values to x-1
        long long rem = k - used;

        ans -= rem * (2LL * x - 1);

        return ans;
    }
};