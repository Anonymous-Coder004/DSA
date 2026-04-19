#include<bits/stdc++.h>
using namespace std;
bool rotate(string s, string g) {
    if(s.size()!=g.size())return false;
    string ds=s+s;
    return ds.find(g)<ds.size();
}
int main(){
    string s;
    cin>>s;
    string g;
    cin>>g;
    bool x=rotate(s,g);
    cout<<"output is"<<x;
}