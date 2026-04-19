#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(n);
        for(int i=0;i<n;i++){
            ll x;
            cin>>x;
            v[i]=x;
        }
        ll prev=0;
        ll c=0;
        for(int i=0;i<n;i++){
            if(v[i]!=0&&prev==0)c++;
            prev=v[i];
        }
        if(c>1)c=2;
        cout<<c<<endl;
    }
}