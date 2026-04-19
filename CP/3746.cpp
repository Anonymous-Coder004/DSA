#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int minLengthAfterRemovals(string s) {
    int a=0,b=0;
    int del=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='a'){
            a++;
            int x=min(a,b);
            del+=x*2;
            a-=x;b-=x;
        }
        else{
            b++;
            int x=min(a,b);
            del+=x*2;
            a-=x;b-=x;
        }
    }
    return s.size()-del;
}
int main(){
    string s="aaabb";
    cout<<minLengthAfterRemovals(s);
}