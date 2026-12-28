class Solution {
public:
    int minProcessingTime(vector<int>& pTime, vector<int>& tasks) {
        int n = pTime.size();

        sort(tasks.begin(), tasks.end());
        sort(pTime.rbegin(), pTime.rend());

        int maxi = INT_MIN;
        int j = 0;

        for(int i = 0; i < n; i++) {
            int x = 0;
            int y = 4;

            while(y--) {
                x = max(x, tasks[j]);
                j++;
            }

            maxi = max(maxi, pTime[i] + x);
        }

        return maxi;
    }
};