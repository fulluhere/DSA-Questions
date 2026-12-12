class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> s;

        for(int i = 0; i < nums.size(); i++) {
            auto itr = lower_bound(s.begin(), s.end(), nums[i]);

            if(itr == s.end()) {
                s.push_back(nums[i]);
            }
            else {
                *itr = nums[i];
            }
        }

        return s.size();
    }
};