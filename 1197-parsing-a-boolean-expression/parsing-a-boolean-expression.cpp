class Solution {
public:
    bool parseBoolExpr(string exp) {

        stack<char> st1;
        stack<char> st2;

        for(int i = 0; i < exp.size(); i++){

            if(exp[i] == ','){
                continue;
            }

            else if(exp[i] == '(' || exp[i] == 'f' || exp[i] == 't'){
                st1.push(exp[i]);
            }

            else if(exp[i] == '&' || exp[i] == '|' || exp[i] == '!'){
                st2.push(exp[i]);
            }

            else if(exp[i] == ')'){

                char op = st2.top();
                st2.pop();

                bool hasTrue = false;
                bool hasFalse = false;

                while(!st1.empty() && st1.top() != '('){

                    if(st1.top() == 't'){
                        hasTrue = true;
                    }
                    else{
                        hasFalse = true;
                    }

                    st1.pop();
                }

                st1.pop(); // remove '('

                bool ans;

                if(op == '&'){
                    ans = !hasFalse;
                }
                else if(op == '|'){
                    ans = hasTrue;
                }
                else{
                    ans = hasFalse;
                }

                st1.push(ans ? 't' : 'f');
            }
        }

        return st1.top() == 't';
    }
};