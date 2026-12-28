class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> chk(n + 1, 0);

        // Difference array: mark existing light coverage
        for(int i = 0; i < n; i++) {
            if(lights[i] == 0) continue;

            int v = lights[i];

            int left = max(0, i - v);
            int right = min(n - 1, i + v);

            chk[left]++;
            chk[right + 1]--;
        }

        // Calculate actual coverage
        for(int i = 1; i <= n; i++) {
            chk[i] += chk[i - 1];
        }

        int cnt = 0;

        // Install additional lights wherever needed
        for(int i = 0; i < n; i++) {
            if(chk[i] > 0) continue;

            cnt++;

            // New light covers current and next 2 positions
            int right = min(n - 1, i + 2);

            for(int j = i; j <= right; j++) {
                chk[j]++;
            }
        }

        return cnt;
    }
};