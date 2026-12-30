class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       int n = arr.size();
        unordered_map<string, int>mp;

        for(int i=0; i<n; i++){
            mp[arr[i]]++;
        }
        string ans ="";
        for(int i=0; i<n; i++){
            if(k==0) break;
            if(mp[arr[i]]==1){
                if(k==1){
                    ans = arr[i];
                }
                k--;
            }
        }

        return ans;
    }
};