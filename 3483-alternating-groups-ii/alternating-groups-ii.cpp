class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors, int k) {
        int n = colors.size();
        vector<int>clr;
        int ans = 0;
        int cnt = 0;
        for(int i=0; i<n; i++){
            clr.push_back(colors[i]);
        }
        for(int i=0; i<k-1; i++){
            clr.push_back(colors[i]);
        }
        for(int i=1; i<k; i++){
            if(colors[i]!=colors[i-1]){
                cnt++;
            }
        }

        if(cnt == k-1){
            ans++;
        }
        
        for(int i=k; i<clr.size(); i++){
            if(clr[i-k+1]!=clr[i-k]){
                cnt--;
            }
            if(clr[i]!=clr[i-1]){
                cnt++;
            }
            if(cnt == k-1){
                ans++;
            }

        }

        return ans;
    }
};