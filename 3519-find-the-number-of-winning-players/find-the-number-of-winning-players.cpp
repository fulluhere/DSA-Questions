class Solution {
public:
    int winningPlayerCount(int n, vector<vector<int>>& pick) {
        int ans = 0;
        unordered_map<int, unordered_map<int, int>>mp;
        for(int i=0; i<pick.size(); i++){
            mp[pick[i][0]][pick[i][1]]++;
        }

        for(auto it: mp){
            bool win = false;
            for(auto to: it.second){
                if(to.second > it.first){
                    win = true;
                    break;
                }

                
            }
            if(win){
                    ans++;
                }
        }
        return ans;
    }
};