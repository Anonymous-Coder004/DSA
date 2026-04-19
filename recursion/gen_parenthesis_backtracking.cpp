#include<bits/stdc++.h>
using namespace std;
void helper(string &s,int n,int open,int close,vector<string>&ans){
    if(close==n&&open==n){
        ans.push_back(s);
        return;
    }
    if(open<n){
        s.push_back('(');
        open++;
        helper(s,n,open,close,ans);
        s.pop_back();
        open--;
    }
    if(close<open){
        s.push_back(')');
        close++;
        helper(s,n,open,close,ans);
        s.pop_back();
        close--;
    }
}
vector<string> gen(int n){
    vector<string>ans;
    string str;
    str='(';
    helper(str,n,1,0,ans);
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<string>v=gen(n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}