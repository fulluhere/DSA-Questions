class Solution {
public:
    bool check(long long  m, int mHt, vector<int>& wTimes){
        int n = wTimes.size();
        long long tot = 0;
        for(int i=0; i<n; i++){
            int t = wTimes[i];
           long long x = (-1 + sqrt(1+8.0*m/t))/2;
           tot += x;

           if(tot>= mHt){
            return true;
           }
        }

        return false;
        
    }
    long long minNumberOfSeconds(int mHt, vector<int>& wTimes) {
        int n = wTimes.size();
        long long ans = 0;
        sort(wTimes.begin(), wTimes.end());

        long long l = 0;
        long long  r = LLONG_MAX;

        while(l<=r){
            long long m = l + (r-l)/2;

            if(check(m, mHt, wTimes)){
                ans = m;
                r = m-1;
            }else{
                l = m+1;
            }
        }

        return ans;

    }
};