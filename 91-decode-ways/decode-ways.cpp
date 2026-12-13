class Solution {
public:
    int dp[101];
    int solve(string &s, int i){
        if(i==s.size()){
            return 1;
        }

        if(s[i] == '0'){
            return 0;
        }



        if(dp[i]!=-1)
            return dp[i];

        int op1 = solve(s, i+1);
        int op2 = 0;
        
        if(i+1<s.size()){
            int num = (s[i]-'0')*10 + (s[i+1]-'0');
            if(num>=10 && num<=26){
                op2 = solve(s, i+2);
            }
        }

        return dp[i] = op1 + op2;
    }

    int numDecodings(string s) {
        memset(dp, -1, sizeof(dp));
        return solve(s, 0);
    }
};