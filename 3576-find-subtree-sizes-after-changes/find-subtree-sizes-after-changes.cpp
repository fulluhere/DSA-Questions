class Solution {
public:

    vector<vector<int>>adj, newAdj;
    vector<int>last, newParent, ans;

    void dfs1(int u, string &s){
        int c = s[u]-'a';
        int pre = last[c];
        if(last[c]!=-1){
            newParent[u] = last[c];
        }

        last[c] = u;

        for(int v: adj[u]){
            dfs1(v, s);
        }
        last[c] = pre;
    }

    int dfs2(int u){
        int size = 1;
        for(int v: newAdj[u]){
            size += dfs2(v);
        }

        ans[u] = size;
        return size;
    }
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();
        adj.resize(n);
        newAdj.resize(n);
        last.assign(26, -1);

        newParent = parent;
        ans.assign(n, 0);

        for(int i=1; i<n; i++){
            adj[parent[i]].push_back(i);
        }

        dfs1(0, s);

        for(int i=1; i<n; i++){
            newAdj[newParent[i]].push_back(i);
        }

        dfs2(0);

        return ans;
    }
};