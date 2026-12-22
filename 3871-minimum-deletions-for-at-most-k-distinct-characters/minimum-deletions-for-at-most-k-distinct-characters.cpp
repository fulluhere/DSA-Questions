class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        int dis = 0;
        vector<int>vec(26);

        for(int i=0; i<n; i++){
            int x = s[i]-'a';
            if(vec[x]==0){
                dis++;
            }

            vec[x]++;
        }

        if(dis<=k){
            return 0;
        }

        sort(vec.begin(), vec.end());
        int i=0;
        while(vec[i]==0){
            i++;
        }

        int d = dis-k;
        int op = 0;
        for(int j=i; j<i+d; j++){
            op += vec[j];
        }

        return op;
    }
};