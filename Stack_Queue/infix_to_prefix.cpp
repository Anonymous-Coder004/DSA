#include<bits/stdc++.h>
using namespace std;
int priority(char s){
    if(s=='^')return 3;
    else if(s=='*'||s=='/')return 2;
    else if(s=='+'||s=='-')return 1;
    else return -1;
}
void reverse(string &s){
    int i=0;
    int j=s.size()-1;
    while(i<=j){
        swap(s[i],s[j]);
        i++;
        j--;
    }
    return;
}
string infixToPrefix(string& s) {
    int i=0;
    stack<char>st;
    string ans="";
    reverse(s);
    int j=0;
    while(j<s.size()){
        if(s[j]=='(')s[j]=')';
        else if(s[j]==')')s[j]='(';
        j++;
    }
    while(i<s.size()){
        if((s[i]>='A'&&s[i]<='Z')||(s[i]>='a'&&s[i]<='z')||(s[i]>='0'&&s[i]<='9')){
            ans+=s[i];
        }
        else if(s[i]=='('){
            st.push(s[i]);
        }
        else if(s[i]==')'){
            while(!st.empty()&&st.top()!='('){
                ans+=st.top();
                st.pop();
            }
            st.pop();
        }
        else{
            if(s[i]=='^'){
                while(!st.empty()&&priority(s[i])<=priority(st.top())){
                    ans+=st.top();
                    st.pop();
                }
            }
            else{
                while(!st.empty()&&priority(s[i])<priority(st.top())){
                    ans+=st.top();
                    st.pop();
                }
            }
            st.push(s[i]);
        }
        i++;
    }
    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    reverse(ans);
    return ans;
}
int main() {
    string exp = "a+b*(c^d-e)^(f+g*h)-i";
    cout << "Infix expression: " << exp << endl;
    string ans=infixToPrefix(exp);
    cout<<ans;
  }