class Solution {
public:
    int maxSumSubmatrix(vector<vector<int>>& mt, int k) {
        int n = mt.size();
        int m = mt[0].size();

        vector<vector<int>>p(n+1, vector<int>(m+1, 0));

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                p[i+1][j+1] = p[i][j+1] + p[i+1][j] - p[i][j] + mt[i][j]; 
            }
        }
        int ans = INT_MIN;
        for(int i=0; i<=n; i++){
            for(int x=i; x<n; x++){
                
                set<int>s;
                s.insert(0);
                
                for(int j=0; j<m; j++){
                    int sum = p[x+1][j+1] - p[i][j+1];
                    auto it = s.lower_bound(sum-k);

                    if(it != s.end()){
                        ans = max(ans, sum-*it);
                    }

                    s.insert(sum);
                }
            }
        }

        return ans;
    }
};