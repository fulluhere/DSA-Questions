class Solution {
public:
    int maxScore(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>pref(n, vector<int>(m, INT_MAX));
        pref[0][0] = INT_MAX;
        for(int i=1; i<n; i++){
            pref[i][0] = min(pref[i-1][0], grid[i-1][0]);
        }
        for(int i=1; i<m; i++){
            pref[0][i] = min(pref[0][i-1], grid[0][i-1]);
        }
        for(int i=1; i<n; i++){
            for(int j=1; j<m; j++){
                pref[i][j] = min({pref[i-1][j], pref[i][j-1], grid[i][j-1], grid[i-1][j]});
            }
        }

        int ans = INT_MIN;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
               int x = grid[i][j] - pref[i][j];
               ans = max(ans, x);
            }
        }
        if(ans == INT_MIN){
            return -1;
        }
        return ans;
        
    }
};