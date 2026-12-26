
class Solution {
public:
    int almostPalindromic(string s) {
        int n = s.size();

        vector<vector<bool>> prev2(n, vector<bool>(2, 0));
        vector<vector<bool>> prev1(n, vector<bool>(2, 0));
        vector<vector<bool>> curr(n, vector<bool>(2, 0));

        int ans = 1;

        // Length 1
        for(int i = 0; i < n; i++) {
            prev2[i][0] = true;
            prev2[i][1] = true;
        }

        // Length 2
        for(int i = 0; i < n-1; i++) {
            if(s[i] == s[i+1]) {
                prev1[i][0] = true;
                prev1[i][1] = true;
            } else {
                prev1[i][0] = false;
                prev1[i][1] = true;
            }

            ans = max(ans, 2);
        }

        // Length >= 3
        for(int len = 3; len <= n; len++) {
            for(int i = 0; i+len-1 < n; i++) {
                int j = i+len-1;

                curr[i][0] = false;
                curr[i][1] = false;

                if(s[i] == s[j]) {
                    if(prev2[i+1][0])
                        curr[i][0] = true;

                    if(prev2[i+1][1] ||
                       prev1[i+1][0] ||
                       prev1[i][0])
                        curr[i][1] = true;
                }
                else {
                    if(prev1[i+1][0] || prev1[i][0])
                        curr[i][1] = true;
                }

                if(curr[i][0] || curr[i][1]) {
                    ans = max(ans, len);
                }
            }

            prev2.swap(prev1);
            prev1.swap(curr);
        }

        return ans;
    }
};

