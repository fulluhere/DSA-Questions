class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        long long ans = 0;

        vector<int> zeros;
        zeros.push_back(-1);

        for(int i = 0; i < n; i++) {
            if(s[i] == '0')
                zeros.push_back(i);
        }

        zeros.push_back(n);

        for(int i = 0; i < n; i++) {

            int first = lower_bound(zeros.begin(), zeros.end(), i)
                        - zeros.begin();

            int totalOnes = 0;

            for(int k = first; k < zeros.size()-1; k++) {

                int cnt0 = k - first + 1;
                int prev = zeros[k];
                int next = zeros[k+1];

                int cnt1 = prev - i - (cnt0 - 1);

                int need = cnt0 * cnt0 - cnt1;

                if(need <= 0) {
                    ans += next - prev;
                }
                else {
                    ans += max(0, next - prev - need);
                }

                if(cnt0 * cnt0 > n) break;
            }

            int nextZero = zeros[first];

            ans += max(0, nextZero - i);
        }

        return ans;
    }
};