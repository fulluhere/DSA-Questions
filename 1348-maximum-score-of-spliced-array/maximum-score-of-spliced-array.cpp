
class Solution {
public:
    int maximumsSplicedArray(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();

        int sum1 = 0, sum2 = 0;

        for(int i = 0; i < n; i++) {
            sum1 += nums1[i];
            sum2 += nums2[i];
        }

        // Replace nums1 elements with nums2 elements
        int k = 0;
        int best1 = 0;

        for(int i = 0; i < n; i++) {
            int diff = nums2[i] - nums1[i];

            k = max(0, k + diff);
            best1 = max(best1, k);
        }

        // Replace nums2 elements with nums1 elements
        k = 0;
        int best2 = 0;

        for(int i = 0; i < n; i++) {
            int diff = nums1[i] - nums2[i];

            k = max(0, k + diff);
            best2 = max(best2, k);
        }

        return max(sum1 + best1, sum2 + best2);
    }
};
