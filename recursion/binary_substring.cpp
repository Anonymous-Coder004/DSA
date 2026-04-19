#include<bits/stdc++.h>
using namespace std;
void helper(string &s,int k,vector<string>&ans){
    int n=s.size();
    if(k==n){
        ans.push_back(s);
        return;
    }
    s.push_back('0');
    helper(s,k,ans);
    s.pop_back();
    if(s[n-1]=='0'){
        s.push_back('1');
        helper(s,k,ans);
        s.pop_back();
    }
}
vector<string> sub(int k){
    vector<string>ans;
    string str;
    str='0';
    helper(str,k,ans);
    str='1';
    helper(str,k,ans);
    return ans;

}
int main(){
    int n;
    cin>>n;
    vector<string>v=sub(n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}