class Solution {
public:


    int hist(vector<int>& heights) {
        int n = heights.size();

        stack<int> st;
        int ans = 0;

        for(int i = 0; i <= n; i++) {

            int curr = (i == n ? 0 : heights[i]);

            while(!st.empty() && heights[st.top()] > curr) {

                int h = heights[st.top()];
                st.pop();

                int width;

                if(st.empty()) {
                    width = i;
                }
                else {
                    width = i - st.top() - 1;
                }

                ans = max(ans, h * width);
            }

            st.push(i);
        }

        return ans;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        long long ans = INT_MIN;
        
        vector<vector<int>>pref(n, vector<int>(m, 0));

        for(int j=0; j<m; j++){
            if(matrix[0][j] == '1'){
                pref[0][j] = 1;
            }else{
                pref[0][j] = 0;
            }
            for(int i=1; i<n; i++){
                if(matrix[i][j] == '1'){
                    pref[i][j] = 1 + pref[i-1][j];
                }else{
                    pref[i][j] = 0;
                }
            }
        }

        for(int i=0; i<n; i++){
            int temp = hist(pref[i]);
            ans = max((int)ans, temp);
        }
        return int(ans);
    }
};