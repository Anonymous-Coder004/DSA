#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll w,h;
        cin>>w>>h;
        ll k1;
        cin>>k1;
        vector<ll>v1(k1);
        loop(i,k1)cin>>v1[i];
        ll k2;
        cin>>k2;
        vector<ll>v2(k2);
        loop(i,k2)cin>>v2[i];
        ll k3;
        cin>>k3;
        vector<ll>v3(k3);
        loop(i,k3)cin>>v3[i];
        ll k4;
        cin>>k4;
        vector<ll>v4(k4);
        loop(i,k4)cin>>v4[i];
        ll a1=w*(v3[k3-1]-v3[0]);
        ll a2=h*(v1[k1-1]-v1[0]);
        ll a3=w*(v4[k4-1]-v4[0]);
        ll a4=h*(v2[k2-1]-v2[0]);
        ll ans=max({a1,a2,a3,a4});
        cout<<ans<<endl;
    }
}