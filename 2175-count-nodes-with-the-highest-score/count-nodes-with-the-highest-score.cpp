class Solution {
public:
    vector<int>sz;

    int dfs(int u,vector<vector<int>>&adj){
        sz[u]=1;
        for(int v: adj[u]){
            sz[u] +=  dfs(v, adj);

        }

        return sz[u];
    }
    int countHighestScoreNodes(vector<int>& p) {
        int n = p.size();
        vector<vector<int>>adj(n);
        sz.resize(n);
        for(int i=1; i<n; i++){
            adj[p[i]].push_back(i);
        }

        dfs(0, adj);

        long long maxi = 0;
        int cnt = 0;

        for(int i=0;i<n; i++){
            long long score = 1;
            int rem = n-sz[i];
            if(rem>0){
                score *= rem;
            }

            for(int v: adj[i]){
                score *= sz[v];
            }
            if(score>maxi){
                maxi = score;
                cnt = 1;
            }
            else if(score == maxi){
                cnt++;
            }
        }
        return cnt;
    }
};