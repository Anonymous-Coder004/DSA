#include<bits/stdc++.h>
using namespace std;
int roman(string s){
    int ans=0;
    map<char,int>num;
    num['M']=1000;
    num['D']=500;
    num['C']=100;
    num['L']=50;
    num['V']=5;
    num['X']=10;
    num['I']=1;
    for(int i=0;i<s.size();i++){
        if(num[s[i]]>=num[s[i+1]]||i==s.size()-1){
            ans+=num[s[i]];
        }
        else{
            ans-=num[s[i]];
        }
    }
    return ans;
}
int main(){
    string s;
    cin>>s;
    int x=roman(s);
    cout<<"output is"<<x;
}