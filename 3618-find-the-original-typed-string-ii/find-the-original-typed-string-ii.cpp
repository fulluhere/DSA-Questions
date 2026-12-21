
class Solution {
    int dp[2005][2005];
    const int mod = 1e9 + 7;
    int pref[2005][2005];

public:
    int possibleStringCount(string word, int k) {
        int n = word.size();

        vector<int> tmp;
        long long tot = 1;

        for(int i = 0; i < n; i++) {
            int j = i;

            while(j + 1 < n && word[j] == word[j+1]) {
                j++;
            }

            tmp.push_back(j-i+1);
            tot = (tot * (j-i+1)) % mod;

            i = j;
        }

        int sz = tmp.size();

        if(sz >= k) {
            return (int)tot;
        }

        memset(dp, 0, sizeof(dp));
        memset(pref, 0, sizeof(pref));

        dp[0][0] = 1;
        pref[0][0] = 1;

        for(int j = 1; j <= k-1; j++) {
            pref[0][j] = (dp[0][j] + pref[0][j-1]) % mod;
        }

        for(int i = 1; i <= sz; i++) {
            dp[i][0] = 0;
            pref[i][0] = 0;

            int u = tmp[i-1];

            for(int j = 1; j <= k-1; j++) {

                int high = j-1;
                int low = max(0, j-u);

                int ok = 0;

                if(low - 1 >= 0) {
                    ok = (pref[i-1][high] -
                          pref[i-1][low-1] + mod) % mod;
                }
                else {
                    ok = pref[i-1][high];
                }

                dp[i][j] = ok;

                pref[i][j] =
                    (dp[i][j] + pref[i][j-1]) % mod;
            }
        }

        long long ans = 0;

        for(int j = 1; j <= k-1; j++) {
            ans = (ans + dp[sz][j]) % mod;
        }

        return (tot - ans + mod) % mod;
    }
};
