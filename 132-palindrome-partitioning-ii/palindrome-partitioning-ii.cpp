class Solution {
public:

    vector<int>dp;

    bool chkPalli(string &s, int l, int r){
        int n = s.size();

        while(l<=r){
            if(s[l]!=s[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }

    // int solve(string s, int l, int r){
    //     if(l>=r){
    //         return 0;
    //     }
    //     if(dp[l]!=-1){
    //         return dp[l];
    //     }
    //     int cut = INT_MAX;
    //     string str = s.substr(l, r-l+1);
    //     if(chkPalli(str)){
    //         return dp[l]=0;
    //     }
    //     for(int i=l; i<r; i++){
    //         string left = s.substr(l, i-l+1);
    //         if(chkPalli(left)){
    //             cut = min(cut, 1+solve(s, i+1, r));
    //         }
    //     }

    //     return dp[l] = cut;
    // }
    int minCut(string s) {
        int n = s.size();
        if(n==0) return 0;
        dp.assign(n+1, 0);

        for(int i=n-1; i>=0; i--){
            int cut = INT_MAX;
            for(int j=i; j<n; j++){
                
                if(chkPalli(s, i, j)){
                    cut = min(cut, 1+dp[j+1]);
                }
            }
            dp[i] = cut;
        }
        return dp[0]-1;
    }
};