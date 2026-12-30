class Solution {
public:
    int minimumDistance(string word) {

        int n = word.size();

        vector<vector<int>> dp(n, vector<int>(27, 1e9));

        unordered_map<char, pair<int, int>> mp;

        mp['A'] = {0, 0};
        mp['B'] = {0, 1};
        mp['C'] = {0, 2};
        mp['D'] = {0, 3};
        mp['E'] = {0, 4};
        mp['F'] = {0, 5};

        mp['G'] = {1, 0};
        mp['H'] = {1, 1};
        mp['I'] = {1, 2};
        mp['J'] = {1, 3};
        mp['K'] = {1, 4};
        mp['L'] = {1, 5};

        mp['M'] = {2, 0};
        mp['N'] = {2, 1};
        mp['O'] = {2, 2};
        mp['P'] = {2, 3};
        mp['Q'] = {2, 4};
        mp['R'] = {2, 5};

        mp['S'] = {3, 0};
        mp['T'] = {3, 1};
        mp['U'] = {3, 2};
        mp['V'] = {3, 3};
        mp['W'] = {3, 4};
        mp['X'] = {3, 5};

        mp['Y'] = {4, 0};
        mp['Z'] = {4, 1};
        dp[0][26] = 0;

        for(int i = 1; i < n; i++) {

            int prev = word[i-1] - 'A';
            int curr = word[i] - 'A';

            int cost1 = abs(mp[word[i-1]].first - mp[word[i]].first)
                      + abs(mp[word[i-1]].second - mp[word[i]].second);

            for(int j = 0; j <= 26; j++) {

                if(dp[i-1][j] == 1e9) continue;

                // Same finger types current character
                dp[i][j] = min(dp[i][j],
                               dp[i-1][j] + cost1);

                // Other finger types current character
                int cost2 = 0;

                if(j != 26) {
                    cost2 = abs(mp['A'+j].first - mp[word[i]].first)
                          + abs(mp['A'+j].second - mp[word[i]].second);
                }

                dp[i][prev] = min(dp[i][prev],
                                  dp[i-1][j] + cost2);
            }
        }

        return *min_element(dp[n-1].begin(), dp[n-1].end());
    }
};