
class Solution {
public:
    int minFlips(string s) {
        int n = s.size();

        s = s + s;

        int cnt1 = 0;
        int cnt2 = 0;
        int ans = INT_MAX;

        for(int i = 0; i < 2*n; i++) {

            if(i % 2 == 0 && s[i] == '1') cnt1++;
            else if(i % 2 != 0 && s[i] == '0') cnt1++;

            if(i % 2 == 0 && s[i] == '0') cnt2++;
            else if(i % 2 != 0 && s[i] == '1') cnt2++;

            if(i >= n) {
                if((i-n) % 2 == 0 && s[i-n] == '1') cnt1--;
                else if((i-n) % 2 != 0 && s[i-n] == '0') cnt1--;

                if((i-n) % 2 == 0 && s[i-n] == '0') cnt2--;
                else if((i-n) % 2 != 0 && s[i-n] == '1') cnt2--;
            }

            if(i >= n-1) {
                ans = min(ans, min(cnt1, cnt2));
            }
        }

        return ans;
    }
};
