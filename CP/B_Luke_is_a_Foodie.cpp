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
        ll n,x;
        cin>>n>>x;
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        vector<pair<ll,ll>>p(n);
        loop(i,n){
            p[i]={v[i]-x,v[i]+x};
        }
        ll l=p[0].first;
        ll r=p[0].second;
        ll ans=0;
        loop1(1,n){
            l=max(l,p[i].first);
            r=min(r,p[i].second);
            if(l>r){
                ans++;
                l=p[i].first;
                r=p[i].second;
            }
        }
        cout<<ans<<endl;
    }
}