class Solution {
public:
    set<string>chk;
    vector<string>ans;

    void solve(string &s, int idx, string tmp){
        int n = s.size();
        if(idx==n){
            tmp.pop_back();
            ans.push_back(tmp);
            return;
        }

        string str = "";
        for(int i=idx; i<n; i++){
            str += s[i];
            if(chk.find(str)!=chk.end()){
                solve(s, i+1, tmp+str+" ");
            }
        }

    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {

        for(auto &w: wordDict){
            chk.insert(w);
        }
        solve(s, 0, "");
        return ans;
    }
}; 