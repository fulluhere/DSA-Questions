class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        int n = arr.size();
        if(n==1){
            return n;
        }
        vector<int>dp(n, 1);
        if(arr[1]>arr[0] || arr[1]<arr[0]){
            dp[1] = 2;
        }

        int maxi = max(dp[0], dp[1]);
        for(int i=2; i<n; i++){
            if((arr[i]>arr[i-1] && arr[i-1]<arr[i-2]) || (arr[i]<arr[i-1] && arr[i-1]>arr[i-2])){
                dp[i] = max(dp[i], dp[i-1]+1);
            }else if(arr[i]>arr[i-1] || arr[i]<arr[i-1]){
                dp[i] = 2;
            }
            maxi = max(maxi, dp[i]);
        }

        return maxi;
    }
};