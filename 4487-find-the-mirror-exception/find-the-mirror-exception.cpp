class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s(nums.begin(), nums.end());

        for(auto z: s){
            int rev = 0;
            int x = z;
            while(x){
                rev = rev*10 + x%10;
                x /= 10;
            }

            if(!s.count(rev)) return z;
        }

        return -1;
    }
};