class Solution {
public:
    long long minCost(vector<int>& nums) {
      int n = nums.size();
      long long ans = LLONG_MAX;
     
      int cnt = 0;
      long long maxi = -1e18;
      long long mini = 1e18;
      long long sum = 0;
      for(int i=1; i<n-1; i++){
        if(nums[i]<0){
            cnt++;
            sum = sum + nums[i];
            maxi = max(maxi, 1LL*nums[i]);
            
        }else{
            mini = min(mini, 1LL*nums[i]);
        }
      }
    
        if(cnt%2 ==0){
            ans = nums[0] + nums[n-1] + sum;
        }else{
            long long p1 =  nums[0] + nums[n-1] + sum-maxi; 
            long long p2 = 1e18;
            p2 = min(p2, nums[0] + nums[n-1] + sum+mini);
            ans = min(p1, p2);

        }
      return ans; 
    }
};