class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int m = s.size();

        string tmp = "";
        for(int i=0; i<n; i++){
            if(s==tmp){
                return true;
            }
            if(tmp.size()>m){
                return false;
            }
            tmp += words[i];
        }
                if(s==tmp){
                return true;
            }
        return false;
    }
};