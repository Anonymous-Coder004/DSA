#include<bits/stdc++.h>
using namespace std;
string preToInfix(string s) {
    int i=s.size()-1;
    stack<string>st;
    while(i>=0){
        if((s[i]>='A'&&s[i]<='Z')||(s[i]>='a'&&s[i]<='z')||(s[i]>='0'&&s[i]<='9')){
            string str(1, s[i]);
            st.push(str);
        }
        else{
            string t1=st.top();
            st.pop();
            string t2=st.top();
            st.pop();
            string con='('+t1+s[i]+t2+')';
            st.push(con);
        }
        i--;
    }
    return st.top();
}
int main() {
    string exp = "*-A/BC-/AKL";
    cout << "Infix expression: " << exp << endl;
    string ans=preToInfix(exp);
    cout<<ans;
  }