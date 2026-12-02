class Solution {
public:
    long long countAlternatingSubarrays(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        int i = 0;

        while(i<n){
            int j = i;
            while(j<n-1 && nums[j]!=nums[j+1]){
                j++;
            }

            int l = j-i+1;
            ans += 1LL*(1LL*l*(l+1))/2;
            i=j+1;
        }

        return ans;
    }
};