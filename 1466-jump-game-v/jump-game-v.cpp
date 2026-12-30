class Solution {
public:
    vector<int>dp;
    int solve(int idx, vector<int>& arr, int d) {
        if(dp[idx]!=0){
            return dp[idx];
        }
        int n = arr.size();

        int ans = 1;

        for(int j = idx - 1; j >= max(0, idx - d); j--) {

            if(arr[j] >= arr[idx]) {
                break;
            }

            ans = max(ans, 1 + solve(j, arr, d));
        }
        for(int j = idx + 1; j <= min(n - 1, idx + d); j++) {

            if(arr[j] >= arr[idx]) {
                break;
            }

            ans = max(ans, 1 + solve(j, arr, d));
        }

        return dp[idx] = ans;
    }

    int maxJumps(vector<int>& arr, int d) {
        int n = arr.size();
        dp.assign(n+1, 0);
        int ans = 1;
        for(int i = 0; i < n; i++) {
            ans = max(ans, solve(i, arr, d));
        }

        return ans;
    }
};