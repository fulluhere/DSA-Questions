class Solution {
public:
    int solve(int i, vector<vector<int>>& jobs,
              vector<int>& start, vector<int>& dp) {

        int n = jobs.size();

        if(i >= n) return 0;

        if(dp[i] != -1) return dp[i];

        int skip = solve(i + 1, jobs, start, dp);

        int nextIndex = lower_bound(
            start.begin(), start.end(), jobs[i][1]
        ) - start.begin();

        int take = jobs[i][2] +
                   solve(nextIndex, jobs, start, dp);

        return dp[i] = max(take, skip);
    }

    int jobScheduling(vector<int>& startTime,
                      vector<int>& endTime,
                      vector<int>& profit) {

        int n = startTime.size();

        vector<vector<int>> jobs;

        for(int i = 0; i < n; i++) {
            jobs.push_back({
                startTime[i],
                endTime[i],
                profit[i]
            });
        }

        sort(jobs.begin(), jobs.end());

        vector<int> start;

        for(auto &job : jobs) {
            start.push_back(job[0]);
        }

        vector<int> dp(n, -1);

        return solve(0, jobs, start, dp);
    }
};