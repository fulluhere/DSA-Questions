
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for(int i = 0; i <= n-3; i++) {

            if(nums[i] == 0) {

                // Flip current element and next two elements.
                nums[i] ^= 1;
                nums[i+1] ^= 1;
                nums[i+2] ^= 1;

                ans++;
            }
        }

        // Check whether the remaining elements are all 1.
        for(int i = n-2; i < n; i++) {
            if(nums[i] == 0)
                return -1;
        }

        return ans;
    }
};
