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
string removeKdigits(string num, int k) {
    stack<char>st;
    string ans="";
    for(int i=0;i<num.size();i++){
        while(!st.empty()&&st.top()>num[i]&&k){
            st.pop();
            k--;
        }
        if(st.empty()&&num[i]=='0')continue;
        st.push(num[i]);
    }
    while(!st.empty()){
        ans+=st.top();
        st.pop();
        if(k){
            ans.pop_back();
            k--;
        }
    }
    if(ans=="")return "0";
    return reverse(ans);

}
int main() {
    vector < int > arr;
    string s="112";
    cout<<removeKdigits(s,1);
    return 0;
  }