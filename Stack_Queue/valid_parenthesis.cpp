#include<bits/stdc++.h>
using namespace std;
bool helper(string s){
    stack<char>st;
    st.push('-1');
    for(int i=0;i<s.size();i++){
        if(s[i]=='('||s[i]=='['||s[i]=='{'){
            st.push(s[i]);
        }
        else if(s[i]==']'&&st.top()=='['){
            st.pop();
        }
        else if(s[i]==')'&&st.top()=='('){
            st.pop();
        }
        else if(s[i]=='}'&&st.top()=='{'){
            st.pop();
        }
        else return false;
    }
    if(st.size()!=1)return false;
    return true;
}
int main(){
    string s="{()}";
    long x=LONG_MAX;
    int y=INT_MAX;
    if(x>y) cout<<"yes";
    bool ans=helper(s);
    cout<<ans;
}