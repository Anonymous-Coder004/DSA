#include<bits/stdc++.h>
using namespace std;
string remove(string s){
    stack<char>st;
    int i=0;
    while(i<s.length()){
        if(st.empty()||s[i]!=st.top()){
            st.push(s[i]);
        }
        else{
            st.pop();
        }
        i++;
    }
    string x(st.size(),' ');
    for(int i=st.size()-1;i>=0;i--){
        x[i]=st.top();
        st.pop();
    }
    return x;
}
int main(){
    string s;
    cin>>s;
    string x=remove(s);
    cout<<"output is"<<x;
}