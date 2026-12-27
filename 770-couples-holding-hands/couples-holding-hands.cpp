
class Solution {
public:
    int minSwapsCouples(vector<int>& row) {
        int n = row.size();

        vector<int> pos(n);

        for (int i = 0; i < n; i++) {
            pos[row[i]] = i;
        }

        int ans = 0;

        for (int i = 0; i < n; i += 2) {

            int x = row[i];

            int partner = x ^ 1;

            if (row[i + 1] == partner) {
                continue;
            }

            int j = pos[partner];

            int other = row[i + 1];

            swap(row[i + 1], row[j]);

            pos[partner] = i + 1;
            pos[other] = j;

            ans++;
        }

        return ans;
    }
};
