class Solution {
public:
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();
        int m = nums2.size();
        unordered_map<int, int>mp;

        for(int x: nums2){
            mp[x*k]++;
        }

        long long ans = 0;

        for(int x: nums1){
            if(x%k != 0) continue;

            for(int f=1; f*f<=x; f++){
                if(x%f != 0) continue;
                int f1 = f;
                int f2 = x/f;
                ans += mp[f1];
                if(f1!=f2) ans += mp[f2];
            }
        }
        return ans;

    }
};