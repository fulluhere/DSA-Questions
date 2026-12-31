
class Solution {
public:
    struct DSU {
        vector<int> par;

        DSU(int n) {
            par.resize(n);
            iota(par.begin(), par.end(), 0);
        }

        int find(int child) {
            if(par[child] == child) return child;
            return par[child] = find(par[child]);
        }

        void unite(int x, int y) {
            int p1 = find(x);
            int p2 = find(y);

            if(p1 != p2) {
                par[p1] = p2;
            }
        }
    };

    int minimumHammingDistance(vector<int>& src, vector<int>& tar, vector<vector<int>>& swaps) {
        int cnt = 0;
        int n = src.size();

        DSU dsu(n);
        vector<vector<int>> adj(n+1);

        for(auto e : swaps) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
            dsu.unite(e[0], e[1]);
        }

        unordered_map<int, unordered_map<int, int>> mp;

        for(int i = 0; i < n; i++) {
            int p = dsu.find(i);
            mp[p][src[i]]++;
        }

        for(int i = 0; i < n; i++) {
            int p = dsu.find(i);

            if(mp[p][tar[i]] > 0) {
                mp[p][tar[i]]--;
            }
            else {
                cnt++;
            }
        }

        return cnt;
    }
};
