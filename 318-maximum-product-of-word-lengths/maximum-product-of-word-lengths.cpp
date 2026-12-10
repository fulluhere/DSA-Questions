
class Solution {
public:
    int maxProduct(vector<string>& words) {
        int n = words.size();
        int ans = 0;

        for(int j = 0; j < n; j++){
            string s = words[j];
            int mask = 0;

            for(char c : s){
                int i = c - 'a';
                mask |= (1 << i);
            }

            for(int k = j + 1; k < n; k++){
                string s2 = words[k];
                int m = 0;

                for(char ch : s2){
                    int i = ch - 'a';
                    m |= (1 << i);
                }

                if((m & mask) == 0){
                    ans = max(ans, (int)s.size() * (int)s2.size());
                }
            }
        }

        return ans;
    }
};
