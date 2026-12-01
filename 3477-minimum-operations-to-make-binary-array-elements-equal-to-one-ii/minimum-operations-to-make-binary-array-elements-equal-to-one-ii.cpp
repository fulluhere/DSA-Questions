class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(int i=n-1; i>=0; i--){

            if(nums[i]==1){
                continue;
            }
            int j = i;
            while(j>0 && nums[j]==0 && nums[j]==nums[j-1]){
                j--;
            }
            if(i == n-1)
                ans += 1;
            else{
                ans += 2;
            }
            i = j;
        }

        return ans;
    }
};