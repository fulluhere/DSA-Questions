class Solution {
public:

    bool check(vector<int>& d, vector<int>& r, long long mid) {

        long long fst = mid - mid / r[0];
        long long sec = mid - mid / r[1];

        long long lcm = 1LL * r[0] / __gcd(r[0], r[1]) * r[1];

        long long total = mid - mid / lcm;

        if(fst < d[0] || sec < d[1] || total < d[0] + d[1]) {
            return false;
        }

        return true;
    }

    long long minimumTime(vector<int>& d, vector<int>& r) {

        long long ans = 0;

        long long l = 0;
        long long right = 4e9;

        while(l <= right) {

            long long mid = l + (right-l)/2;

            if(check(d, r, mid)) {
                right = mid-1;
                ans = mid;
            }
            else {
                l = mid+1;
            }
        }

        return ans;
    }
};