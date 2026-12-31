class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int m = edges.size();
        vector<vector<int>>adj(m+2);

        for(auto e: edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        for(int i=1; i<=m+1; i++){
            if(adj[i].size() == m){
                return i;
            }
        }

        return -1;

    }
};