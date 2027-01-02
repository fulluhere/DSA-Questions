class Solution {
public:
    int secondHighest(string s) {
        set<int> chk;

        for(char ch : s) {
            if(ch >= '0' && ch <= '9') {
                chk.insert(ch - '0');
            }
        }

        if(chk.size() < 2) return -1;

        auto it = chk.rbegin();
        it++;

        return *it;
    }
};