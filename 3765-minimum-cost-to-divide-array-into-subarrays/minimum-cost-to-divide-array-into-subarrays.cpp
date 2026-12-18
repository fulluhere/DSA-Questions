
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long>pref(n+1, 0);
        vector<long long>pref2(n+1, 0);

        for(int i=1; i<=n; i++){
            pref[i] = nums[i-1] + pref[i-1];
            pref2[i] = cost[i-1] + pref2[i-1];
        }

        vector<long long>dp(n+1, LLONG_MAX);
        dp[0] = 0;

        long long total = pref2[n];

        for(int i=1; i<=n; i++){
            for(int j=i-1; j>=0; j--){

                long long tmp = dp[j] +
                    pref[i] * (pref2[i]-pref2[j]);

                if(j > 0){
                    tmp += 1LL*k*(total-pref2[j]);
                }

                dp[i] = min(dp[i], tmp);
            }
        }

        return dp[n] + 1LL*k*total;
    }
};
