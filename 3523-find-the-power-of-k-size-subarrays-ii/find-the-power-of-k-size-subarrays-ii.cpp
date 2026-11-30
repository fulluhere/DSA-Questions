class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        vector<int>ans;
        int n = nums.size();
        int cnt = 0;

        for(int i=1; i<k; i++){
            if(nums[i] == nums[i-1]+1){
                cnt++;
            }
        }

        if(cnt == k-1){
            ans.push_back(nums[k-1]);
        }else{
            ans.push_back(-1);
        }

        for(int i=k; i<n; i++){
            if(nums[i-k+1]==nums[i-k]+1){
                cnt--;
            }
            if(nums[i] == nums[i-1]+1){
                cnt++;
            }

            if(cnt == k-1){
                ans.push_back(nums[i]);
            }else{
                ans.push_back(-1);
            }
        }

        return ans;
    }
};