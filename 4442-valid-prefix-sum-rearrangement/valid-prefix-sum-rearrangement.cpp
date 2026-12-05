class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(),nums.end(),0LL);
        if(sum == k)return {};
        long long pref = 0;
        
        sort(nums.begin(),nums.end());
        for(int i = 0;i < n;i++){
            pref += nums[i];

            if(pref == k){
                if(nums[i] < nums[n-1]){
                    swap(nums[i],nums[n-1]);
                }else{
                    int j = 0;
                    while(j < i && nums[j] == nums[i]){
                        j++;
                    }
                    if(j == i)return {};
                    swap(nums[j],nums[n-1]);
                }
            }
        }
        return nums;
    }
};