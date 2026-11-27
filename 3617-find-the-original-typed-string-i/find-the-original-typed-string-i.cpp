class Solution {
public:
    int possibleStringCount(string word) {
        int n = word.size();
        int ans = 1;
        int i=0;
        while(i<n){
            int j = i;
            while(j+1<n && word[j]==word[j+1]){
                j++;
            }

            ans += j-i;
            i=j+1;
        }

        return ans;
    }
};