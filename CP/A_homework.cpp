#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        string a;
        cin>>a;
        long long m;
        cin>>m;
        string b;
        cin>>b;
        string c;
        cin>>c;
        string s="";
        for(int i=m-1;i>=0;i--){
            if(c[i]=='V')s+=b[i];
        }
        s+=a;
        for(int i=0;i<m;i++){
            if(c[i]=='D')s+=b[i];
        }
        cout<<s<<endl;
    }
}