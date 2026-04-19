#include <bits/stdc++.h>
using namespace std;
char helper_and(string temp){
    bool op = true;
    for (int i = 0; i < temp.size(); i++) {
        if (temp[i] == 'f') {
            op = false;
            break;
        }
    }
    return (op)?'t':'f';
}
char helper_or(string temp){
    bool op = false;
    for (int i = 0; i < temp.size(); i++) {
        if (temp[i] == 't') {
            op = true;
            break;
        }
    }
    return (op)?'t':'f';
}
char helper_not(string temp){
    return (temp[0]=='f')?'t':'f';
}
char helper(string temp,char ch){
    if(ch=='&')return helper_and(temp);
    else if (ch=='|')return helper_or(temp);
    return helper_not(temp);
}
bool parseBoolExpr(string s) {
    stack<char>st;
    for(int i=0;i<s.size();i++){
        if(s[i]!=')')st.push(s[i]);
        else {
            string temp;
            while(st.top()!='('){
                temp.push_back(st.top());
                st.pop();
            }
            st.pop();
            if(st.top()=='&'||st.top()=='|'||st.top()=='!'){
                char op=st.top();
                st.pop();
                st.push(helper(temp,op));
            }
        }
    }
    return st.top()=='t';
}
int main(){
    string s="!(&(f,t))";
    cout<<parseBoolExpr(s);
}