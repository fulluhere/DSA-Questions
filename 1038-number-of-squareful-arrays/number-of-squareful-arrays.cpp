
class Solution {
public:
    int ans = 0;

    bool isPerfectSquare(long long x) {
        long long root = sqrt(x);
        return root * root == x;
    }

    void solve(vector<int>& nums, vector<bool>& vis,
               int cnt, int prev) {

        int n = nums.size();

        if (cnt == n) {
            ans++;
            return;
        }

        for (int i = 0; i < n; i++) {

            if (vis[i]) continue;

            // Avoid duplicate permutations
            if (i > 0 && nums[i] == nums[i - 1] && !vis[i - 1])
                continue;

            // Check adjacency condition
            if (prev != -1 &&
                !isPerfectSquare((long long)nums[prev] + nums[i])) {
                continue;
            }

            vis[i] = true;

            solve(nums, vis, cnt + 1, i);

            vis[i] = false;
        }
    }

    int numSquarefulPerms(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<bool> vis(n, false);

        solve(nums, vis, 0, -1);

        return ans;
    }
};
