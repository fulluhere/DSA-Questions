class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int n = strs.size();
        int m = strs[0].size();

        vector<bool> sorted(n - 1, false);

        int ans = 0;

        for(int j = 0; j < m; j++) {

            bool flag = false;

            // Step 1: Check if current column violates order
            for(int i = 0; i < n - 1; i++) {

                if(!sorted[i] && strs[i][j] > strs[i+1][j]) {
                    flag = true;
                    break;
                }
            }

            // Delete this column
            if(flag) {
                ans++;
                continue;
            }

            // Step 2: Update confirmed sorted pairs
            for(int i = 0; i < n - 1; i++) {

                if(strs[i][j] < strs[i+1][j]) {
                    sorted[i] = true;
                }
            }
        }

        return ans;
    }
};