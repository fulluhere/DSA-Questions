class Solution {
public:
    int minimumDistance(vector<vector<int>>& points) {
        int n = points.size();

        vector<pair<int,int>> x, y;

        for(int i = 0; i < n; i++) {
            x.push_back({points[i][0] + points[i][1], i});
            y.push_back({points[i][0] - points[i][1], i});
        }

        sort(x.begin(), x.end());
        sort(y.begin(), y.end());

        int ans = INT_MAX;

        for(int i = 0; i < n; i++) {

            int a = (x[0].second == i) ? x[1].first : x[0].first;
            int b = (x[n-1].second == i) ? x[n-2].first : x[n-1].first;

            int c = (y[0].second == i) ? y[1].first : y[0].first;
            int d = (y[n-1].second == i) ? y[n-2].first : y[n-1].first;

            int dis1 = b - a;
            int dis2 = d - c;

            ans = min(ans, max(dis1, dis2));
        }

        return ans;
    }
};