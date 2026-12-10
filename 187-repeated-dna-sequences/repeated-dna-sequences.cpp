
class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<char, int> mp = {
            {'A', 0},
            {'C', 1},
            {'G', 2},
            {'T', 3}
        };

        unordered_set<int> seen;
        unordered_set<int> repeated;

        int mask = 0;

        for(int i = 0; i < s.size(); i++) {
            mask = (mask << 2) | mp[s[i]];

            // Keep only the last 10 characters (20 bits)
            mask &= (1 << 20) - 1;

            if(i >= 9) {
                if(seen.count(mask)) {
                    repeated.insert(mask);
                }
                else {
                    seen.insert(mask);
                }
            }
        }

        vector<string> ans;

        // Convert repeated masks back to strings
        for(int x : repeated) {
            string temp = "";
            for(int i = 0; i < 10; i++) {
                int val = x & 3;

                if(val == 0) temp += 'A';
                else if(val == 1) temp += 'C';
                else if(val == 2) temp += 'G';
                else temp += 'T';

                x >>= 2;
            }

            reverse(temp.begin(), temp.end());
            ans.push_back(temp);
        }

        return ans;
    }
};
