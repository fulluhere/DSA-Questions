class Solution {
public:
    long long maxDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>dp1a(n+1);
        vector<long long>dp1b(n+1);
        vector<long long>dp2a(n+1);
        vector<long long>dp2b(n+1);

        dp1a[n-1] = nums[n-1];
        dp1b[n-1] = 0;
        dp2a[n-1] = 0;
        dp2b[n-1] = nums[n-1];
        long long sum = nums[n-1];
        for(int i=n-2; i>=0; i--){
            sum += nums[i];

            long long ans1 = 0;
            long long ans2 = 0;
            long long op1 = nums[i];
            long long op2 = nums[i] + nums[i+1];
            if(op1%3 == 0){
                ans1 = op1 + dp2a[i+1];
                
            }else{
                ans1 = op1 + dp1a[i+1];
            }

            if(op2%3 == 0){
                ans2 = op2 + dp2a[i+2];
                
            }else{
                ans2 = op2 + dp1a[i+2];
            }

            if(ans1>ans2){
                dp1a[i] = ans1;
                dp1b[i] = sum-ans1;
            }else{
                dp1a[i] = ans2;
                dp1b[i] = sum-ans2;
            }
            ans1 = 0;
            ans2 = 0;
            if(op1%3 == 0){
                ans1 = op1 + dp1b[i+1];
                
            }else{
                ans1 = op1 + dp2b[i+1];
            }

            if(op2%3 == 0){
                ans2 = op2 + dp1b[i+2];
                
            }else{
                ans2 = op2 + dp2b[i+2];
            }

            if(ans1>ans2){
                dp2b[i] = ans1;
                dp2a[i] = sum-ans1;
            }else{
                dp2b[i] = ans2;
                dp2a[i] = sum-ans2;
            }



        }

        return dp1a[0]-dp1b[0];
    }
};