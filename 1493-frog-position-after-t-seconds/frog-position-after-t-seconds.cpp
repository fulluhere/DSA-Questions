class Solution {
public:
    double ans = 0.0;

    void solve(int idx, int par, double prob,  vector<vector<int>>& adj, int t, int tar){
            if(tar == idx){
                if(t==0 || (adj[idx].size() == 1 && idx!=1)){
                    ans = prob;
                }
                else if(idx == 1 && adj[idx].size() == 0){
                    ans = prob;
                }

                return;
            }

            if(t==0){
                return;
            }

            int cnt = adj[idx].size() - (par != -1);

            if(cnt==0){
                return;
            }

            for(auto ch: adj[idx]){
                if(ch == par) continue;
                
                solve(ch, idx, prob/cnt, adj, t-1, tar);
            }


    }


    double frogPosition(int n, vector<vector<int>>& edges, int t, int target) {
        vector<vector<int>>adj(n+1);

        for(auto e: edges){
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        solve(1, -1, 1.0, adj, t, target);
        return ans;

    }
};