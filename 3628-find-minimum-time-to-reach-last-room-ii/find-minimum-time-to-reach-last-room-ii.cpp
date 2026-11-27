class Solution {
public:

    int minTimeToReach(vector<vector<int>>& moveTime) {
        int n = moveTime.size();
        int m = moveTime[0].size();

        int dr[4] = {1, 0, -1, 0};
        int dc[4] = {0, 1, 0, -1};

        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>> q;

        q.push({0, {0, 0}});

        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        dist[0][0] = 0;

        while(!q.empty()) {
            auto cur = q.top();
            q.pop();

            int time = cur.first;
            int row = cur.second.first;
            int col = cur.second.second;

            if(time > dist[row][col]) continue;

            if(row == n-1 && col == m-1)
                return time;

            for(int i = 0; i < 4; i++) {
                int r = row + dr[i];
                int c = col + dc[i];

                if(r >= 0 && r < n && c >= 0 && c < m) {

                    int tmp;

                    if((row + col) % 2 == 0)
                        tmp = 1;
                    else
                        tmp = 2;

                    int newTime = max(time, moveTime[r][c]) + tmp;

                    if(newTime < dist[r][c]) {
                        dist[r][c] = newTime;
                        q.push({newTime, {r, c}});
                    }
                }
            }
        }

        return -1;
    }

};