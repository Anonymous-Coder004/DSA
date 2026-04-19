#include<bits/stdc++.h>
using namespace std;
string postToInfix(string s) {
    int i=0;
    stack<string>st;
    while(i<s.size()){
        if((s[i]>='A'&&s[i]<='Z')||(s[i]>='a'&&s[i]<='z')||(s[i]>='0'&&s[i]<='9')){
            string str(1, s[i]);
            st.push(str);
        }
        else{
            string t1=st.top();
            st.pop();
            string t2=st.top();
            st.pop();
            string con='('+t2+s[i]+t1+')';
            st.push(con);
        }
        i++;
    }
    return st.top();
}
int main() {
    string exp = "ab*c+";
    cout << "Infix expression: " << exp << endl;
    string ans=postToInfix(exp);
    cout<<ans;
  }