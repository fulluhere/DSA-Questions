
class Solution {
public:
    bool chk(vector<int>& c1, vector<int>& c2) {
        int i = 0;

        while(i < 26 && c1[i] == c2[i]) {
            i++;
        }

        if(i == 26) return true;

        int t = c2[i] - c1[i];

        for(int j = i+1; j < 26; j++) {
            if(c2[j] - c1[j] != 0 && c2[j] - c1[j] != t) {
                return false;
            }
        }

        return true;
    }

    int minimumSubstringsInPartition(string s) {
        int n = s.size();

        vector<vector<int>> pref(n+1, vector<int>(26, 0));

        for(int i = 1; i <= n; i++) {
            pref[i] = pref[i-1];
            pref[i][s[i-1]-'a']++;
        }

        vector<int> dp(n+1, n+5);
        dp[0] = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = i-1; j >= 0; j--) {
                if(chk(pref[j], pref[i])) {
                    dp[i] = min(dp[i], dp[j] + 1);
                }
            }
        }

        return dp[n];
    }
};
