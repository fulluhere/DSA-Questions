
class Solution {
public:
    const int mod = 1e9+7;

    int numSub(string s) {
        int n = s.length();
        long long cnt = 0;

        for(int i=0; i<n; i++){
            int j = i;
            if(s[i] == '0') continue;

            while(j<n && s[j]=='1'){
                j++;
            }

            long long len = j-i;
            long long tmp = (len*(len+1)/2)%mod;

            cnt = (cnt+tmp)%mod;
            i = j-1;
        }

        return cnt;
    }
};
