
class Solution {
public:

    int collectTheCoins(vector<int>& coins, vector<vector<int>>& edges) {

        int n = coins.size();

        vector<vector<int>> adj(n);
        vector<int> deg(n);

        for(auto &e: edges) {
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            deg[u]++;
            deg[v]++;
        }

        queue<int> q;
        int cnt = 0;

        // Phase 1: Remove leaf nodes without coins
        for(int i = 0; i < n; i++) {
            if(deg[i] == 1 && coins[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {

            auto x = q.front();
            q.pop();

            cnt++;
            deg[x] = 0;

            for(int v : adj[x]) {

                if(deg[v] == 0) continue;

                deg[v]--;

                if(deg[v] == 1 && coins[v] == 0) {
                    q.push(v);
                }
            }
        }

        // Phase 2: Remove two layers of remaining leaves
        for(int step = 0; step < 2; step++) {

            for(int i = 0; i < n; i++) {
                if(deg[i] == 1) {
                    q.push(i);
                }
            }

            int sz = q.size();

            while(sz--) {

                auto x = q.front();
                q.pop();

                cnt++;
                deg[x] = 0;

                for(int v : adj[x]) {
                    if(deg[v] > 0) {
                        deg[v]--;
                    }
                }
            }
        }

        int left = n - cnt;

        if(left <= 1) {
            return 0;
        }

        return 2 * (left - 1);
    }
};
