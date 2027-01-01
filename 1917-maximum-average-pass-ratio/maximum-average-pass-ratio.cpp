class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {

        int n = classes.size();

        priority_queue<pair<double, pair<int, int>>> pq;

        for(int i = 0; i < n; i++) {

            int pass = classes[i][0];
            int total = classes[i][1];

            double gain = (double)(total - pass) / (1LL*total * (total + 1));

            pq.push({gain, {pass, total}});
        }

        while(extraStudents > 0) {

            auto cur = pq.top();
            pq.pop();

            int pass = cur.second.first;
            int total = cur.second.second;

            pass++;
            total++;

            double gain = (double)(total - pass) / (1LL*total * (total + 1));

            pq.push({gain, {pass, total}});

            extraStudents--;
        }

        double ans = 0.0;

        while(!pq.empty()) {

            auto cur = pq.top();
            pq.pop();

            ans += (double)cur.second.first / cur.second.second;
        }

        return ans / n;
    }
};