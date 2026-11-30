class Solution {
public:
    string stringHash(string s, int k) {
       int n = s.length();
       int x = n/k;
        string ans = "";
       for(int i=0; i<n; i+=k){
        int sum = 0;
            for(int j=i; j<i+k; j++){
                sum += s[j]-'a';
            }
            ans += 'a'+sum%26;
       } 
       return ans;
    }
};