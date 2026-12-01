class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        int cnt = 0;
        unordered_map<int, int>mp;

        for(int i=0; i<nums.size(); i++){
            if(nums[i] == x){
                cnt++;
                mp[cnt] = i;
            }
        }
        vector<int>ans;

        for(int i=0; i<queries.size(); i++){
            if(mp.find(queries[i])!=mp.end()){
                ans.push_back(mp[queries[i]]);
            }else{
                ans.push_back(-1);
            }
        }
        return ans;
    }
};