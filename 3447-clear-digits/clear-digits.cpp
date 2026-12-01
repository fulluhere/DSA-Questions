class Solution {
public:
    string clearDigits(string s) {
        int n = s.length();
        stack<char>st;

        for(char c: s){
            int x = c-'0';
            if(x>=0 && x<=9){
                if(!st.empty())
                    st.pop();
            }else{
                st.push(c);
            }
        }

        string tmp = "";

        while(!st.empty()){
            tmp += st.top();
            st.pop();
        }

        reverse(tmp.begin(), tmp.end());

        return tmp;

    }
};