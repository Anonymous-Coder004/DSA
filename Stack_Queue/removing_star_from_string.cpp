#include<bits/stdc++.h>

using namespace std;
string reverse(string &s){
    int i=0;
    int j=s.size()-1;
    while(i<=j){
        swap(s[i],s[j]);
        i++;
        j--;
    }
    return s;
}
string removeStars(string s) {
    stack<char>st;
    for(int i=0;i<s.size();i++){
        if(s[i]=='*')st.pop();
        else{
            st.push(s[i]);
        }
    }
    s="";
    while(!st.empty()){
        s+=st.top();
        st.pop();
    }
    s=reverse(s);
    return s;

}
int main() {
    string s="leet**cod*e";
    cout<<removeStars(s);
    return 0;
  }