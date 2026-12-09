class Solution {
public:

    long long countPairs(vector<int>& nums, int k) {
        long long cnt = 0;
        int n = nums.size();

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) {
            nums[i] = gcd(nums[i], k);
            mp[nums[i]]++;
        }

        vector<bool> chk(k + 1, false);

        for(auto it : mp) {
            int cur = it.first;
            int f = it.second;

            if(chk[cur]) continue;

            for(auto jt : mp) {
                int x = jt.first;

                if(!chk[x] && (1LL * cur * x) % k == 0) {

                    if(cur == x) {
                        cnt += 1LL * f * (f - 1) / 2;
                    }
                    else {
                        cnt += 1LL * f * mp[x];
                    }
                }
            }

            chk[cur] = true;
        }

        return cnt;
    }
};