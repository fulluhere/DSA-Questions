class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();

        vector<int>p(n+1);
        

        for(int i=0; i<n; i++){
            p[i+1] = p[i] + nums[i];
        }

        int ans = INT_MAX;

        for(int i=0; i<n; i++){
            long long need = p[i]+target;

            auto it = lower_bound(p.begin()+i+1, p.end(), need);

            if(it != p.end()){
                int j = it - p.begin();
                ans = min(ans, j-i);
            }
        }

        return (ans==INT_MAX)? 0:ans;
    }
};