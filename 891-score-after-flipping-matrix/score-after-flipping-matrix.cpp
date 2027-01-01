class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int ans = 0;

        for(int j = 0; j < n; j++) {

            int ones = 0;

            for(int i = 0; i < m; i++) {

                int val = grid[i][j];

                // First column must be considered all 1
                if(j == 0) {
                    val = 1;
                }
                else {
                    // If first element of row is 0,
                    // that row will be flipped
                    if(grid[i][0] == 0) {
                        val = 1 - val;
                    }
                }

                if(val == 1) {
                    ones++;
                }
            }

            // Choose the better column orientation
            ones = max(ones, m - ones);

            // Contribution of this column
            ans += ones * (1 << (n-j-1));
        }

        return ans;
    }
};