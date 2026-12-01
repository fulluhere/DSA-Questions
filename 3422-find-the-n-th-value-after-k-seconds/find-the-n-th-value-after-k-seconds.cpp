class Solution {
public:
    int valueAfterKSeconds(int n, int k) {
        const int mod = 1e9+7;
        vector<long long>v(n, 1);

        while(k--){
            for(int i=1; i<n; i++){
                v[i] = (v[i] + v[i-1])%mod;
            }
        }

        return v[n-1];
    }
};