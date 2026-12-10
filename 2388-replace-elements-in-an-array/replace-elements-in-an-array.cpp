class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n = nums.size();
        int m = op.size();
        
        unordered_map<int, int>mp;
        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }
        for(int i=0; i<m; i++){
            int x = op[i][0];
            int y = op[i][1];

            int idx = mp[x];
            nums[idx] = y;
            mp[y] = idx;
            mp.erase(x);
        }

        return nums;
    }
};