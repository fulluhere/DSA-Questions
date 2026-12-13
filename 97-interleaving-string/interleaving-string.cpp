class Solution {
public:
    int dp[101][101];

    bool solve(string &s1, string &s2, string &s3, int i, int j, int k){
        if(k==s3.size()){
            return true;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }

        bool op1 = false, op2 = false;
        if(i<s1.size() && s1[i] == s3[k]){
            op1 = solve(s1, s2, s3, i+1, j, k+1);
        }
        if(j<s2.size() && s2[j] == s3[k]){
            op2 = solve(s1, s2, s3, i, j+1, k+1);
        }

        return dp[i][j] = op1 || op2;
    }
    bool isInterleave(string s1, string s2, string s3) {
        int n1 = s1.size();
        int n2 = s2.size();
        int n3 = s3.size();

        if(n1+n2!=n3){
            return false;
        }

        memset (dp, -1, sizeof(dp));
        return solve(s1, s2, s3, 0, 0, 0);
    }
};