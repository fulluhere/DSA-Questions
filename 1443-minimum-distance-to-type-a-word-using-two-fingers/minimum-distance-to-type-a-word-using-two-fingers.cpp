
class Solution {
public:
    int dp[301][27][27];

    pair<int, int> getpair(int ch) {
        int x = ch / 6;
        int y = ch % 6;

        return {x, y};
    }

    int getCost(int x1, int y1, int f) {
        if(f == 26) return 0;

        auto [x, y] = getpair(f);
        return abs(x1-x) + abs(y1-y);
    }

    int solve(int idx, string &word, int f1, int f2) {

        if(idx == word.size()) {
            return 0;
        }

        if(dp[idx][f1][f2] != -1) {
            return dp[idx][f1][f2];
        }

        auto [x, y] = getpair(word[idx]-'A');
        int f = x*6 + y;

        // Finger 1 types current character
        int op1 = getCost(x, y, f1) +
                  solve(idx+1, word, f, f2);

        // Finger 2 types current character
        int op2 = getCost(x, y, f2) +
                  solve(idx+1, word, f1, f);

        return dp[idx][f1][f2] = min(op1, op2);
    }

    int minimumDistance(string word) {

        memset(dp, -1, sizeof(dp));

        return solve(0, word, 26, 26);
    }
};
