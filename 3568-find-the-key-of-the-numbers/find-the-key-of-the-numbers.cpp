class Solution {
public:
    int generateKey(int num1, int num2, int num3) {
        string ans = "";
        vector<string>tmp;
        string s1 = to_string(num1);
        if(s1.size()==1){
            s1 = "000" + s1;
        }else if(s1.size()==2){
            s1 = "00" + s1;
        }else if(s1.size()==3){
            s1 = "0" + s1;
        }
        string s2 = to_string(num2);
        if(s2.size()==1){
            s2 = "000" + s2;
        }else if(s2.size()==2){
            s2 = "00" + s2;
        }else if(s2.size() == 3){
            s2 = "0" + s2;
        }
        string s3 = to_string(num3);
        if(s3.size()==1){
            s3 = "000" + s3;
        }else if(s3.size()==2){
            s3 = "00" + s3;
        }else if(s3.size()==3){
            s3 = "0" + s3;
        }

        tmp.push_back(s1);
        tmp.push_back(s2);
        tmp.push_back(s3);
        for(int i=0; i<4; i++){
            int mini = 10;
            for(int j=0; j<3; j++){
                mini = min(mini, tmp[j][i]-'0');
            }
            ans += mini + '0';
        }
        return stoi(ans);
    }
};