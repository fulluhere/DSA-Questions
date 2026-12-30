class Solution {
public:
    int dp[301][7][7][7][7];

    pair<int, int> getpair(int ch) {
        int x = ch / 6;
        int y = ch % 6;

        return {x, y};
    }

    int getCost(int x1, int y1, int x2, int y2) {
        if(x1 == -1 || x2 == -1) return 0;

        return abs(x1-x2) + abs(y1-y2);
    }

    int solve(int idx, string &word, int x1, int y1, int x2, int y2) {

        if(idx == word.size()) {
            return 0;
        }

        int &ans = dp[idx][x1+1][y1+1][x2+1][y2+1];

        if(ans != -1) {
            return ans;
        }

        auto [x, y] = getpair(word[idx]-'A');

        // Finger 1 types current character
        int op1 = getCost(x, y, x1, y1) +
                  solve(idx+1, word, x, y, x2, y2);

        // Finger 2 types current character
        int op2 = getCost(x, y, x2, y2) +
                  solve(idx+1, word, x1, y1, x, y);

        return ans = min(op1, op2);
    }

    int minimumDistance(string word) {

        memset(dp, -1, sizeof(dp));

        return solve(0, word, -1, -1, -1, -1);
    }
};