
class Solution {
public:
    long long minActivationCost(vector<vector<int>>& edges, vector<int>& values) {
        int n = values.size();

        vector<vector<pair<int, int>>> adj(n);

        for (auto &e : edges) {
            int u = e[0], v = e[1], w = e[2];
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }

        vector<int> parent(n, -1);
        vector<int> order;

        order.push_back(0);
        parent[0] = 0;

        for (int i = 0; i < order.size(); i++) {
            int u = order[i];

            for (auto [v, w] : adj[u]) {
                if (v == parent[u]) continue;

                parent[v] = u;
                order.push_back(v);
            }
        }

        const long long INF = LLONG_MAX / 4;

        vector<array<long long, 2>> dp(n);
        long long ans = INF;

        for (int i = n - 1; i >= 0; i--) {
            int u = order[i];

            dp[u] = {INF, INF};

            int p = __builtin_popcount(values[u]) % 2;

            dp[u][p] = 0;

            for (auto [v, w] : adj[u]) {
                if (parent[v] != u) continue;

                // Find valid paths between different subtrees
                for (int a = 0; a < 2; a++) {
                    for (int b = 0; b < 2; b++) {
                        if (dp[u][a] == INF || dp[v][b] == INF)
                            continue;

                        if ((a ^ b) == 0) {
                            ans = min(ans, dp[u][a] + w + dp[v][b]);
                        }
                    }
                }

                // Merge child's information into u
                for (int b = 0; b < 2; b++) {
                    if (dp[v][b] == INF) continue;

                    dp[u][b ^ p] = min(
                        dp[u][b ^ p],
                        dp[v][b] + w
                    );
                }
            }
        }

        return ans == INF ? -1 : ans;
    }
};
