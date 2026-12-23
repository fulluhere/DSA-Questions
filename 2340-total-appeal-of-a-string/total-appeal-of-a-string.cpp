class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long sum = 0;
        vector<int>last(26, -1);
        long long dp = 0;
        for(int i=0; i<n; i++){
            int ch = s[i]-'a';
            dp += i-last[ch];
            sum += dp;
            last[ch] = i;
        }

        return sum;
    }
};