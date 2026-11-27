class Solution {
public:
    long long validSubstringCount(string word1, string word2) {
        int n1 = word1.size();
        int n2 = word2.size();
        vector<int>freq(26, 0);

        for(int i=0; i<n2; i++){
            freq[word2[i]-'a'] += 1; 
        }
        long long ans = 0;
        int left = 0;
        int missing = n2;

        for(int r = 0; r<n1; r++){
            int c = word1[r]-'a';
            if(freq[c]>0){
                missing--;
            }

            freq[c]--;

            while(missing == 0){
                ans += n1-r;
                int idx = word1[left]-'a';
                freq[idx]++;
                if(freq[idx]>0){
                    missing++;
                }
                left++;
            }
        }

        return ans;
    }
};