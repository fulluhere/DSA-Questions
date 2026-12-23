
class Solution {
public:
    long long maxValue(vector<int>& nums) {

        int n = nums.size();

        long long sum = 0;

        long long even = LLONG_MAX;
        long long odd = LLONG_MAX;

        long long minEven = 0;

        for(int i = 0; i < n; i++) {

            long long x = (i % 2 == 0) 
                          ? nums[i] : -1LL * nums[i];

            sum += x;

            long long newEven = LLONG_MAX;
            long long newOdd = x;

            if(odd != LLONG_MAX)
                newEven = odd + x;

            if(even != LLONG_MAX)
                newOdd = min(newOdd, even + x);

            even = newEven;
            odd = newOdd;

            minEven = min(minEven, even);
        }

        return sum - 2 * minEven;
    }
};
