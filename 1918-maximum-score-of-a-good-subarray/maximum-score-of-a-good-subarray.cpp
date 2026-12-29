class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();

        int i = k, j = k;
        int mini = nums[k];
        int ans = mini;

        while(i > 0 || j < n-1) {

            if(i == 0) {
                j++;
            }
            else if(j == n-1) {
                i--;
            }
            else if(nums[i-1] > nums[j+1]) {
                i--;
            }
            else {
                j++;
            }

            mini = min(mini, min(nums[i], nums[j]));

            ans = max(ans, mini * (j-i+1));
        }

        return ans;
    }
};