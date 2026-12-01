class Solution {
public:
    int findWinningPlayer(vector<int>& skills, int k) {
        int n = skills.size();
        int ans = 0;
        int cnt = 0;
        for(int i=1; i<n; i++){
            if(skills[ans]>skills[i]){
                cnt++;
            }else{
                ans = i;
                cnt = 1;
            }

            if(cnt >= k){
                return ans;
            }
        }

        return ans;


    }
};