class Solution {
public:
    int shortestSubarray(vector<int>& nums, int target) {

        int n = nums.size();
        vector<int>p(n+1);
        

        for(int i=0; i<n; i++){
            p[i+1] = p[i] + nums[i];
        }

        deque<int>dq;

        int ans = INT_MAX;

        for(int i=0; i<=n; i++){
            while(!dq.empty() && p[i]-p[dq.front()]>=target){
                ans = min(ans, i-dq.front());
                dq.pop_front();
            }

            while(!dq.empty() && p[dq.back()]>=p[i]){
                dq.pop_back();
            }

            dq.push_back(i);
        }

        return (ans==INT_MAX)? -1:ans;

    }
};