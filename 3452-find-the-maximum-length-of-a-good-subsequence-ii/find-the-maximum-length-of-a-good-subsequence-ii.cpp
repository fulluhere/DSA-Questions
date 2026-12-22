
class Solution {
public:
    int maximumLength(vector<int>& b, int k) {

        vector<unordered_map<int, int>> r(k + 1);
        vector<multiset<int>> p(k + 1);

        int n = b.size();
        int ans = 1;

        for (int i = 0; i < n; i++) {

            for (int j = k; j >= 0; j--) {

                int o1 = r[j][b[i]] + 1;
                int o5 = 0;

                if (j > 0) {

                    int y = r[j - 1][b[i]];

                    if (y != 0) {

                        int sz = p[j - 1].size();

                        if (sz >= 2) {

                            auto itr = p[j - 1].end();
                            --itr;

                            o5 = *itr;

                            if (o5 == y) {
                                --itr;
                                o5 = *itr;
                            }
                        }

                    } else {

                        if (!p[j - 1].empty()) {
                            o5 = *p[j - 1].rbegin();
                        }
                    }
                }

                int curr = max(o1, o5 + 1);

                // Remove old value before inserting updated value
                int old = r[j][b[i]];

                if (old != 0) {
                    auto it = p[j].find(old);
                    p[j].erase(it);
                }

                r[j][b[i]] = curr;
                p[j].insert(curr);

                ans = max(ans, curr);
            }
        }

        return ans;
    }
};
