class Solution {
public:
    int minFlips(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int row = 0;
        int col  = 0;

        //rows
        for(int i=0; i<n; i++){
            int l = 0;
            int r = m-1;
            int cnt = 0;
            while(l<=r){
                if(grid[i][l]!=grid[i][r]){
                    cnt++;
                }
                l++;
                r--;
            }
            row +=cnt;
        }

        for(int i=0; i<m; i++){
            int l = 0;
            int r = n-1;
            int cnt = 0;
            while(l<=r){
                if(grid[l][i]!=grid[r][i]){
                    cnt++;
                }
                l++;
                r--;
            }
            col+=cnt;
        }

        return min(row, col);
    }
};