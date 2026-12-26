class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        int j=0;
        int i=0;
        set<int>st;
        int totS = 0;
        int ans = 0;
        while(j<n){
            while(i<j && st.find(nums[j])!=st.end()){
                st.erase(nums[i]);
                totS -= nums[i];
                i++;
            }
            totS += nums[j];
            ans = max(ans, totS);
            st.insert(nums[j]);
            j++;
        }

        return ans;
    }
};