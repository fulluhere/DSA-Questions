class Solution {
public:
    int numberOfWeakCharacters(vector<vector<int>>& properties) {

        sort(properties.begin(), properties.end(),
            [](vector<int>& a, vector<int>& b) {
                if(a[0] == b[0]){
                    return a[1] < b[1];
                }
                return a[0] > b[0];
            });

        int n = properties.size();
        int ans = 0;
        int maxDef = 0;

        for(int i = 0; i < n; ){
            int j = i;
            while(j < n && properties[j][0] == properties[i][0]){
                if(maxDef > properties[j][1]){
                    ans++;
                }
                j++;
            }
            for(int k = i; k < j; k++){
                maxDef = max(maxDef, properties[k][1]);
            }
            i = j;
        }
        return ans;
    }
};