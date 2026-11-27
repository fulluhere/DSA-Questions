class Solution {
public:

    double maxAmount(string initCurr, vector<vector<string>>& pairs1, vector<double>& rates1, vector<vector<string>>& pairs2, vector<double>& rates2) {

        int n = pairs1.size();
        int m = pairs2.size();

        double ans = 1.0;

        unordered_map<string, vector<pair<string, double>>> adj1, adj2;

        for(int i = 0; i < n; i++) {
            string u = pairs1[i][0];
            string v = pairs1[i][1];

            adj1[u].push_back({v, rates1[i]});
            adj1[v].push_back({u, 1.0 / rates1[i]});
        }

        for(int i = 0; i < m; i++) {
            string u = pairs2[i][0];
            string v = pairs2[i][1];

            adj2[u].push_back({v, rates2[i]});
            adj2[v].push_back({u, 1.0 / rates2[i]});
        }

        unordered_map<string, double> day1;

        queue<pair<string, double>> q;
        q.push({initCurr, 1.0});
        day1[initCurr] = 1.0;

        while(!q.empty()) {
            auto cur = q.front();
            q.pop();

            for(auto v : adj1[cur.first]) {
                double newAmount = cur.second * v.second;

                if(!day1.count(v.first) || day1[v.first] < newAmount) {
                    day1[v.first] = newAmount;
                    q.push({v.first, newAmount});
                }
            }
        }

        for(auto it : day1) {
            queue<pair<string, double>> q2;
            unordered_map<string, double> visited;

            q2.push({it.first, it.second});
            visited[it.first] = it.second;

            while(!q2.empty()) {
                auto cur = q2.front();
                q2.pop();

                if(cur.first == initCurr) {
                    ans = max(ans, cur.second);
                }

                for(auto v : adj2[cur.first]) {
                    double newAmount = cur.second * v.second;

                    if(!visited.count(v.first) || visited[v.first] < newAmount) {
                        visited[v.first] = newAmount;
                        q2.push({v.first, newAmount});
                    }
                }
            }
        }

        return ans;
    }

};