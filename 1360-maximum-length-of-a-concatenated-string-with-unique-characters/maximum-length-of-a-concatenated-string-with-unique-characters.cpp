
class Solution {
public:
    int ans = 0;

    void solve(vector<string>& words, int j, int mask, int cnt) {
        ans = max(ans, cnt);

        for(int k = j; k < words.size(); k++) {
            string s2 = words[k];
            int m = 0;
            bool flag = false;

            for(char ch : s2) {
                int i = ch - 'a';

                if(m & (1 << i)) {
                    flag = true;
                    break;
                }

                m |= (1 << i);
            }

            if(!flag && (m & mask) == 0) {
                solve(words, k + 1, mask | m,
                      cnt + (int)s2.size());
            }
        }
    }

    int maxLength(vector<string>& words) {
        int n = words.size();
        ans = 0;

        sort(words.begin(), words.end(), [](string a, string b) {
            return a.size() < b.size();
        });

        solve(words, 0, 0, 0);

        return ans;
    }
};
