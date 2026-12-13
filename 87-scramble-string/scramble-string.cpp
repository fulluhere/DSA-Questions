class Solution {
public:
    int dp[31][31][31][31];
    
    bool solve(string &s1, string &s2, int l1, int r1, int l2, int r2) {

        if (l1 == r1) {
            return s1[l1] == s2[l2];
        }

        if (s1.substr(l1, r1-l1+1) == s2.substr(l2, r2-l2+1))
            return true;

        int &ans = dp[l1][r1][l2][r2];
        if(ans !=-1){
            return ans;
        }
        for (int i = l1; i < r1; i++) {

            int len = i - l1 + 1;

            // Without swapping
            bool tmp = solve(s1, s2, l1, i, l2, l2+len-1) &&
                       solve(s1, s2, i+1, r1, l2+len, r2);

            // With swapping
            bool tmp1 = solve(s1, s2, l1, i, r2-len+1, r2) &&
                        solve(s1, s2, i+1, r1, l2, r2-len);

            if (tmp || tmp1)
                return ans=1;
        }

        return ans=0;
    }

    bool isScramble(string s1, string s2) {
        int n = s1.size();
        memset(dp, -1, sizeof(dp));
        return solve(s1, s2, 0, n-1, 0, n-1);
    }
};