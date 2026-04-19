#include<bits/stdc++.h>
using namespace std;
string expand(int start,int end,string s){
    while(start>=0&&end<s.size()&&s[start]==s[end]){
        start--;
        end++;
    }
    return s.substr(start+1,end-start-1);
}
string longest(string s){
    string ans="";
    for(int i=0;i<s.size();i++){
        string odd=expand(i,i,s);
        if(odd.size()>ans.size()){
            ans=odd;
        }
        string even=expand(i,i+1,s);
        if(even.size()>ans.size()){
            ans=even;
        }
    }
    return ans;
}
int main(){
    string s;
    getline(cin,s);
    string x=longest(s);
    cout<<"output is"<<x;
}