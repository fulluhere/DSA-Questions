class Solution {
public:
    int minOperations(int n) {
        int cnt=0;
        int x = n;

        while(n){
            if(n%2 == 0){
                n /= 2;
            }else{
                cnt++;
                if(n==1){
                    break;
                }

                if(n%4 == 1){
                    n--;
                }else{
                    n++;
                }
                n /= 2;
                
            }
        }



        return cnt;
    }
};