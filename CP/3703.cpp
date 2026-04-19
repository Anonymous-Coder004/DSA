#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
string removeSubstring(string s, int k) {
    stack<char>st;
    int c1=0,c2=0;
    char ch='-1';
    for(int i=0;i<s.size();i++){
        if(ch==s[i])
    }
}
int main(){
    string s="((()))()()()";
    cout<<removeSubstring(s,3);
}