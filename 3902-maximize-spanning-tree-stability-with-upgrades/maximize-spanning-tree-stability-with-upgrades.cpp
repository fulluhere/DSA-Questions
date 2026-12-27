
class DSU {
public:
    vector<int> parent, sz;

    DSU(int n) {
        parent.resize(n + 1);
        sz.resize(n + 1, 1);

        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] == x) return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v) {
        int pu = find(u);
        int pv = find(v);

        if (pu == pv) return;

        if (sz[pu] < sz[pv]) swap(pu, pv);

        parent[pv] = pu;
        sz[pu] += sz[pv];
    }
};

class Solution {
public:

    bool check(int n, int mid, vector<vector<int>>& edges, int k) {

        DSU dsu(n);

        // First include mandatory edges
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int s = e[2];
            int m = e[3];

            if (m == 1) {
                if (s < mid) return false;

                dsu.unite(u, v);
            }
        }

        // Include optional edges without upgrade
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int s = e[2];
            int m = e[3];

            if (m == 0 && s >= mid) {
                dsu.unite(u, v);
            }
        }

        // Use upgrades only when necessary
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int s = e[2];
            int m = e[3];

            if (m == 0 && s < mid && 2 * s >= mid) {

                if (dsu.find(u) != dsu.find(v)) {
                    dsu.unite(u, v);
                    k--;
                }
            }
        }

        if (k < 0) return false;

        // Check connectivity
        int root = dsu.find(0);

        for (int i = 1; i < n; i++) {
            if (dsu.find(i) != root) return false;
        }

        return true;
    }

    int maxStability(int n, vector<vector<int>>& edges, int k) {

        DSU dsu(n);

        // Check mandatory edges for cycles
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int m = e[3];

            if (m == 1) {
                if (dsu.find(u) == dsu.find(v)) {
                    return -1;
                }

                dsu.unite(u, v);
            }
        }

        int l = 1;
        int r = 200000;
        int ans = -1;

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (check(n, mid, edges, k)) {
                ans = mid;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }

        return ans;
    }
};
