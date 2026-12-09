class Solution {
public:
    int countBinarySubstrings(string s) {
        int n = s.length();
        int cnt = 0;
        int cnt0=0;
        int cnt1 = 0;
        for(int i=0; i<n; i++){
            int j = i;
            
            if(s[i]=='0'){
                while(j<n && s[j]=='0'){
                    if(cnt1>0){
                        cnt++;
                        cnt1--;
                    }
                    cnt0++;
                    j++;

                }
                cnt1=0;

            }else{
                while(j<n && s[j]=='1'){
                    if(cnt0>0){
                        cnt++;
                        cnt0--;
                    }
                    cnt1++;
                    j++;
                }
                cnt0=0;
            }
            i = j-1;
        }
        return cnt;

    }
};